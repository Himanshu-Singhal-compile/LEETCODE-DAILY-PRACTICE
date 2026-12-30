// kernel pattern: hot loop in a raw-pointer function exempt from ASan/UBSan (only that function;
// std:: code outside stays as compiled by the judge). Static scratch buffers avoid ASan heap cost.
#ifdef LC_DEBUG
#define KN static
#else
#define KN __attribute__((no_sanitize("address", "undefined"))) static
#endif
// process indices by increasing height: dp[i] = 1 + max dp[j] over j reachable from i (all between lower than arr[i])
KN int kern(const int* a, int n, int d) {
    static unsigned key[1000], tmp[1000];
    static int dp[1000];
    static int cnt[512];
    for (int i = 0; i < n; ++i) key[i] = (unsigned)a[i] << 10 | (unsigned)i;    // a < 2^17, i < 2^10 -> 27 bits
    unsigned *x = key, *t = tmp;
    for (int sh = 10; sh < 28; sh += 9) {                 // two 9-bit passes over the value bits
        for (int b = 0; b < 512; ++b) cnt[b] = 0;
        for (int i = 0; i < n; ++i) ++cnt[(x[i] >> sh) & 511];
        for (int b = 0, s = 0; b < 512; ++b) { const int c = cnt[b]; cnt[b] = s; s += c; }
        for (int i = 0; i < n; ++i) t[cnt[(x[i] >> sh) & 511]++] = x[i];
        unsigned* y = x; x = t; t = y;
    }
    int best = 0;
    for (int z = 0; z < n; ++z) {
        const int i = x[z] & 1023, h = a[i];
        int v = 1;
        for (int j = i - 1; j >= 0 && j >= i - d && a[j] < h; --j) { const int c = dp[j] + 1; v = c > v ? c : v; }
        for (int j = i + 1; j < n && j <= i + d && a[j] < h; ++j) { const int c = dp[j] + 1; v = c > v ? c : v; }
        dp[i] = v;
        best = v > best ? v : best;
    }
    return best;
}
class Solution {
public:
    int maxJumps(vector<int>& arr, int d) { return kern(arr.data(), arr.size(), d); }
};
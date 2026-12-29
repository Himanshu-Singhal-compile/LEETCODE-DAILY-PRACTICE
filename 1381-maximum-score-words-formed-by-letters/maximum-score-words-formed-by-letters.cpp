class Solution {
public:
    int helper(int i, vector<string>& words, vector<int>& word_score,
               vector<int>& freq) {

        if (i == words.size()) return 0;

        int notpick = helper(i + 1, words, word_score, freq);
        vector<int> wf(26, 0);
        for (char c : words[i]) wf[c - 'a']++;
        bool f = false;
        for (int j = 0; j < 26; j++) {
            if (wf[j] > freq[j]) {
                f = true;
                break;
            }
        }
        int pick = 0;
        if (!f) {
            for (int j = 0; j < 26; j++)
                freq[j] -= wf[j];
            pick = word_score[i] + helper(i + 1, words, word_score, freq);
            for (int j = 0; j < 26; j++)
                freq[j] += wf[j];
        }

        return max(pick, notpick);
    }
    int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score) {
        int n = words.size();
        vector<int> word_score;

        for (string& s : words) {
            int sc = 0;

            for (char c : s) {
                sc += score[c - 'a'];
            }

            word_score.push_back(sc);
        }

        vector<int> freq(26, 0);

        for (char c : letters) freq[c - 'a']++;

        return helper(0, words, word_score, freq);
    }
};
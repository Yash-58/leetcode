class Solution {
public:
    int minDeletion(string s, int k) {
        int count[26] = {0};
        for (char c : s) {
            count[c - 'a']++;
        }

        vector<int> freqs;
        for (int f : count) {
            if (f > 0) freqs.push_back(f);
        }

        if ((int)freqs.size() <= k) {
            return 0;
        }

        sort(freqs.begin(), freqs.end());
        int deletions = 0;
        for (int i = 0; i < (int)freqs.size() - k; i++) {
            deletions += freqs[i];
        }
        return deletions;
    }
};
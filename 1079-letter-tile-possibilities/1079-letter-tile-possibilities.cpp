class Solution {
public:
    int backtrack(vector<int>& freq) {
        int total = 0;

        for (int i = 0; i < 26; i++) {
            if (freq[i] == 0) {
                continue;
            }

            freq[i]--;
            total++;

            total += backtrack(freq);

            freq[i]++;
        }

        return total;
    }

    int numTilePossibilities(string tiles) {
        vector<int> freq(26, 0);

        for (char c : tiles) {
            freq[c - 'A']++;
        }

        return backtrack(freq);
    }
};
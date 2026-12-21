class Solution {
public:
    bool isAnagram(string s, string t) {
        // unordered_map<char, int> mapS;

        // for (auto p: s) {
        //     mapS[p]++;
        // }

        // unordered_map<char, int> mapT;
        // for (auto p: t) {
        //     mapT[p]++;
        // }

        // if (mapS == mapT) {
        //     return true;
        // }

        // return false;
        if (s.size() != t.size()) {
            return false;
        }

        sort(s.begin(), s.end());
        sort(t.begin(), t.end());

        for (int i = 0; i < s.size(); i++) {
            if (s[i] != t[i]) {
                return false;
            }
        }

        return true;
    }
};
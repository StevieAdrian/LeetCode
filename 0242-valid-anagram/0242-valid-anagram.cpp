class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> mapS;

        for (auto p: s) {
            mapS[p]++;
        }

        unordered_map<char, int> mapT;
        for (auto p: t) {
            mapT[p]++;
        }

        if (mapS == mapT) {
            return true;
        }

        return false;
    }
};
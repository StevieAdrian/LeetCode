class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
  
        vector<vector<int>> res;
        res.push_back(intervals[0]);
        // for (auto p: res.back()) {
        //     cout << p << endl;
        // }

        cout << res.back()[1] << endl;
        for (int i = 1; i < intervals.size(); i++){
            if (res.back()[1] >= intervals[i][0]) {
                res.back()[1] = max(res.back()[1], intervals[i][1]); 
            } else {
                res.push_back(intervals[i]);
            }
        }

        return {res};
    }
};
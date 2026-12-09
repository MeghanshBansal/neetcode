class Solution {
   public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        if (intervals.size() <= 1) return 0;
        sort(intervals.begin(), intervals.end());
        int last_end = intervals[0][1], res = 0;
        int n = intervals.size();
        for (int i = 1; i < n; ++i) {
            int start = intervals[i][0], end = intervals[i][1];
            if (start >= last_end)
                last_end = end;
            else {
                res += 1;
                last_end = min(end, last_end);
            }
        }

        return res;
    }
};

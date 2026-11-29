
class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();

        sort(intervals.begin(), intervals.end());

        int lst = intervals[0][1];
        int cnt = 0;

        for(int i = 1; i < n; i++) {
            if(lst > intervals[i][0]) {
                cnt++;

                lst = min(lst, intervals[i][1]);
            }
            else {
                lst = intervals[i][1];
            }
        }

        return cnt;
    }
};

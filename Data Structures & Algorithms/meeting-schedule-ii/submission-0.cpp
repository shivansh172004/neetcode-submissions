/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(), intervals.end(), [](Interval &a, Interval &b) {
    return a.start < b.start;
});
        priority_queue<int, vector<int>, greater<int>>pq;
        for(int i=0; i<n; i++){
            pq.push(intervals[i].end);
            if(!pq.empty() && pq.top() <= intervals[i].start){
                pq.pop();
            }
        }
        return pq.size();
    }
};

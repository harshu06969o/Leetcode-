class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
         int rows = intervals.size();
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
        return a[0] < b[0];
    });
      
    vector<vector<int>>ans;
    int st = intervals[0][0];
    int end = intervals[0][1];
    for( int r = 1;r<rows;r++){
        if( intervals[r][0] <= end){
            st = min(st,intervals[r][0]);
            end = max( end, intervals[r][1]);
        }
        else{
            ans.push_back({st,end});
            st=intervals[r][0];
            end= intervals[r][1];

        }

        

    }
     ans.push_back({st,end});
      return ans;

        
    }
};
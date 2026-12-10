class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int,int>mpp;
       for( int i =0;i<n;i++){
           mpp[nums[i]]=i;
       }
         for( int i =0;i<operations.size();i++){
             if( mpp.find(operations[i][0])!=mpp.end()){
                nums[mpp[operations[i][0]]]=operations[i][1];
                mpp[operations[i][1]]=mpp[operations[i][0]];
                mpp.erase(operations[i][0]);
             }
         }
         return nums;
        
    }
};
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       unordered_map<int,int> indexes;
       for( int ind =0;ind<nums.size();ind++){
           int remaining_sum = target- nums[ind];
           if( indexes.find(remaining_sum)!=indexes.end()){
               int rem_idx = indexes[remaining_sum];
                return {rem_idx, ind};
           }
           indexes[nums[ind]]=ind;

       }
        return {-1,-1};
        
    }
     
};
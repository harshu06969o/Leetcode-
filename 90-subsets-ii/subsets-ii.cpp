
class Solution {
public:
    void findSubsets( vector<int>&nums,set<vector<int>>&allSub, vector<int>&temp , int ind ){
        if( ind == nums.size()){
             allSub.insert(temp);
             return;
        }
        temp.push_back(nums[ind]);
        findSubsets( nums,allSub,temp,ind+1);
        temp.pop_back();
        findSubsets( nums,allSub,temp,ind+1);


    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
     set<vector<int>>allSub;
     vector<int>temp;
     sort(nums.begin(), nums.end());
     findSubsets( nums, allSub, temp,0);
     vector<vector<int>>ans( allSub.begin(),allSub.end());
   
    return ans;


        
    }
};

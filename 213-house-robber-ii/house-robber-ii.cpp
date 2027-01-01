class Solution {
public:
 int func( vector<int>& nums, int ind,vector<int>&dp){
    if( ind >= nums.size()) return 0;
    if( dp[ind]!=-1) return dp[ind];
    int pick = nums[ind] + func( nums,ind+2,dp);
    int npick = func( nums,ind+1,dp);
    return dp[ind]=max( pick, npick);
 }
    int rob(vector<int>& nums) {
       vector<int> allExceptLast;
       vector<int> allExceptFirst;
       for( int i =0;i<nums.size();i++){
            if(i==0) {
                allExceptLast.push_back(nums[i]);
            }
            else if( i== nums.size()-1){
                allExceptFirst.push_back( nums[i]);

            }
            
            else{
                allExceptLast.push_back(nums[i]);
                allExceptFirst.push_back( nums[i]);
                
            }
       }
       vector<int>dp( nums.size()+1,-1);
        int val1 =  func(allExceptLast, 0,dp);
        fill( dp.begin(),dp.end(),-1);
        int val2= func( allExceptFirst,0,dp);
          return max( val1,val2);
        
    }
};
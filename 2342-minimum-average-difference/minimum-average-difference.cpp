class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int>preSum( n);
         vector<int>postSum(n+1,0);
         long long sumi =0;
         for( int i =0;i<n;i++){
            sumi+=nums[i];
            preSum[i]= (sumi/(i+1));

         }
          sumi =0;
          for( int i =n-1;i>=0;i--){
              sumi+=nums[i];
              postSum[i]= (sumi/(n-i));
          }
          int dingu =INT_MAX;
          int ans =0;
          for( int i =0;i<n;i++){
             if ( abs(preSum[i]-postSum[i+1]) < dingu) {
                 ans = i;
                 dingu = abs(preSum[i]-postSum[i+1]);
             }
          }
           return  ans;

        
    }
};
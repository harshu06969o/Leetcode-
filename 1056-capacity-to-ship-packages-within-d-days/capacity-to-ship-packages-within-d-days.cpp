class Solution {
    private:
    int calDays( vector<int>&weights, int& currCap){
         int countOfDays =1;
         int cap =0;
         for( int i =0;i< weights.size();i++){
            if( cap + weights[i] > currCap ){
                countOfDays++;
                cap = weights[i];
            }
            else{
                 cap += weights[i];
            }
         }
         return countOfDays;
    }
public:
    int shipWithinDays(vector<int>& weights, int days) {
       int minCapacity = *max_element(weights.begin(), weights.end());
        int maxCapacity = accumulate( weights.begin(), weights.end(),0);
        int idealCap = 0;
         while( minCapacity <= maxCapacity){
            int currCap = minCapacity + ( maxCapacity- minCapacity)/2;
            int daysReq = calDays( weights, currCap);
            if( daysReq <= days){
                idealCap = currCap;
                maxCapacity  = currCap-1;

            }
            else minCapacity = currCap+1;
         }
         return idealCap;
        
    }
};
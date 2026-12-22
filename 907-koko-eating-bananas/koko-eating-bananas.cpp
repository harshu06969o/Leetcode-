class Solution {
public:
long long check( int speed_of_eating, vector<int>&piles){
     long long  hours =0;
     for( int i =0;i<piles.size();i++){
        hours += (piles[i] + (1LL*speed_of_eating) - 1) / speed_of_eating;
     }
     return hours;
}

    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int high = *max_element( piles.begin(),piles.end());
        int low =1;
         int ans =high;
        while( low<=high){
            int speed_of_eating = low+ ( high-low)/2;
            long long  hours = check( speed_of_eating, piles);
            if( hours<=h){
                ans= speed_of_eating;
                high=speed_of_eating-1;

            }
            else low = speed_of_eating+1;
        }
        return ans;
        
    }
};
class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
         if(hand.size() % groupSize!=0) return false;
        unordered_map<int,int> handFreq;
        for( auto const& num: hand){
             handFreq[num]++;
        }
       sort( hand.rbegin(), hand.rend());
      
      for( int i =0;i< hand.size();i++){
         if( handFreq.find(hand[i]) !=  handFreq.end()){
             for( int cnt = hand[i]; cnt > hand[i]- groupSize; cnt--){
                   if( handFreq.find(cnt) == handFreq.end()){
                     return false;
                   }
                   handFreq[cnt]--;
                    if( handFreq[cnt]==0) handFreq.erase(cnt);

                 
             }
         }

         
      }
      return ( handFreq.size() ==0);

       



        
    }
};

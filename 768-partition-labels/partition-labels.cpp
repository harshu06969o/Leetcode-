class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> partitionLen;
        vector<int> lastSeen( 26, 0);
        for( int i = s.size()-1; i>=0 ; i--){
             lastSeen[ s[i]-'a'] = max( i, lastSeen[s[i]-'a']);

        }
        int maxInd = -1;
        int l =-1, r=0;
        while( r < s.size()){
            maxInd = max( maxInd , lastSeen[s[r]-'a']);
            
               if( r == maxInd) {
                  partitionLen.push_back(r-l);
                  l=r;
                  
               }
               r++;
            

        }
         return partitionLen;



        
    }
};
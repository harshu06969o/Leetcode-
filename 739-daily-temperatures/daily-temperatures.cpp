class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<int> nxtlargest;
        vector<int> days( n, 0);
         for( int i = n-1;i>=0 ;i--){
               while (!nxtlargest.empty() && temperatures[nxtlargest.top()] <= temperatures[i]) {
                nxtlargest.pop();
            }
                   if( !nxtlargest.empty()){
                     days [i]= nxtlargest.top() -i;
                   }
              
              nxtlargest.push(i);
         }
         return days;
    }
};
class Solution {
public:
    int minimumCost(vector<int>& cost) {
        sort(cost.begin(), cost.end());
        int n = cost.size()-1;
        int val = 0 ;

       while(n >= 0){
            if(n==0){
                val += cost[n];
                n--;
            }
            else{
                val += (cost[n] + cost[n-1]);
                n-=3;

            }
        }
       return val;
        
    }
};
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>m;
        vector<int> ans;

        for(int i=0; i<bulbs.size(); i++){
            if(m.count(bulbs[i])){
                m[bulbs[i]]++;
            }
            else{
               m[bulbs[i]] =1 ;
            }
        }
        for(auto el:m){
            if(el.second %2 !=0 ){
                ans.push_back(el.first);

            }
        }
        return ans;
    }
};
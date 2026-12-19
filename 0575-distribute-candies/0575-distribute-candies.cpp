class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        unordered_set<int> val;
        for(int i=0; i<candyType.size(); i++){
            val.insert(candyType[i]);

        }

        return min(candyType.size()/2 , val.size());
        
    }
};
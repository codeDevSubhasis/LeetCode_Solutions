class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        sort(capacity.begin(),capacity.end());
        reverse(capacity.begin(),capacity.end());
        int sum = 0;
        for(int i =0; i<apple.size(); i++){
            sum += apple[i];
        }
        int i =0;
        int count = 0;
        while(sum>0){
            sum = sum - capacity[i];
            count++;
            i++;
        }
        return count;
    }
};
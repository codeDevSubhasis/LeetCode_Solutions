class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        vector<vector<int>> ans;
        sort(arr.begin(), arr.end());
        int minval = INT_MAX;

        for(int i=0; i<arr.size()-1; i++) {
            int val= arr[i+1] - arr[i];
            
            minval = min(val,minval);

        }

        for(int i=0; i<arr.size()-1; i++) {
            int val= arr[i+1] - arr[i];
            if(val == minval){
                ans.push_back({arr[i], arr[i+1]});
            }

        }
        return ans;
    }
};
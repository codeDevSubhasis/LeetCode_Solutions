class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        unordered_map<float, int> m;
        sort(nums.begin(), nums.end());

        int st = 0;
        int end = nums.size() - 1;

        while(st < end){
            float val =(float)(nums[st] + nums[end])/2.0;

            if(m.count(val)){
                m[val]++;
            }
            else{
                m[val] = 1;
            }
            st++;
            end--;

        }
        return m.size();
    }
};
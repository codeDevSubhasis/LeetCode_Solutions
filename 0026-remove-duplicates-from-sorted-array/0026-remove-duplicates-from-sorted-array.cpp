class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        int n = nums.size();
        set<int>s;
        int count = 0;
        for(int i=0; i<n; i++) {
                s.insert(nums[i]);
        }
        int i=0;
        for(auto el : s){
            nums[i] = el;
            i++;

        }
       return i;

    }
};
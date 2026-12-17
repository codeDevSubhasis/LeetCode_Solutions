class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        set<int> val;
        for(auto el : nums1) {
            val.insert(el);
        }

        for(int i=0; i<nums2.size(); i++) {
            if(val.find(nums2[i]) != val.end()) {
                return nums2[i];
            }
        }
        return -1;
    }
};
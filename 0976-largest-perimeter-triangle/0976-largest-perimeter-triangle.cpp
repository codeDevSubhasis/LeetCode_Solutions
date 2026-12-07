class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        int  i=0;
        int maxsum = 0;

        while(i<n-2){
            int a = nums[i];
            int b = nums[i +1];
            int c = nums[i + 2];

            if((a+b > c) && (b+c > a) && (c+a > b)){
                int sum = a + b + c;
                maxsum = max(maxsum,sum);

            }
            i++;
        }
        return maxsum;
    }
};
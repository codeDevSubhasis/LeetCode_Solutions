class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        vector<int>ans;
        int n=num.size();
        int carry = 0;
        for(int i=n-1; i>=0; i--){
            int val = num[i];
            int lastD= k%10;
            int sum = val + lastD + carry;
            if(sum >9){
                num[i] = sum%10;
            }
            else{
                num[i] = sum;
            }
            carry = sum/10;
            k = k/10;

        }
        carry = k+carry;
        if(carry >= 1){
            while(carry>0){
                int lastD = carry%10;
                ans.insert(ans.begin(),lastD);
                carry = carry/10;

            }
            for(int i=0;i<n;i++){
                ans.push_back(num[i]);
            }
            return ans;

        }
        
        return num;
    }
};
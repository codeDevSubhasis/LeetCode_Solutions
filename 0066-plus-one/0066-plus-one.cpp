class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n  =digits.size() -1 ;
        int carry= 1;
        while(n>=0){
            int val = digits[n];
            int sum = val +carry ;
            if(sum>9){
                int val1 = sum%10;
                digits[n] = val1;
                carry = sum/10;
            }
            else{
                int val1 = sum%10;
                digits[n] = val1;
                carry = sum/10;
            }
            n--;
        }
        if(carry>=1){
            digits.insert(digits.begin(),carry);

        }
        return digits;
        
    }
};
class Solution {
public:
    string addStrings(string num1, string num2) {
        int n1 = num1.size()-1;
        int n2 = num2.size()-1;
        string ans;
        int carry=0;
        int sum;
        while(n1>=0 && n2>=0){
            int val1 = num1[n1] - '0';
            int val2 = num2[n2] - '0';
            sum = val1 + val2 + carry;
            if(sum>9){
                int val =sum%10;
                char ch = val + '0';
                ans = ch + ans;
               carry =sum/10; 
            }
            else{
                int val =sum%10;
                char ch = val + '0';
                ans = ch + ans;
                carry =sum/10; 
            }
            n1--;
            n2--;

        }
        while(n1>=0){
            int val1 = num1[n1] - '0';
            sum = val1 + carry;
            if(sum>9){
                int val =sum%10;
                char ch = val + '0';
                ans = ch + ans;
               carry =sum/10; 
            }
            else{
                int val =sum%10;
                char ch = val + '0';
                ans = ch + ans;
                carry =sum/10; 
            }
            n1--;

        }
        while(n2>=0){
            int val2 = num2[n2] - '0';
            sum = val2 + carry;
            if(sum>9){
                int val =sum%10;
                char ch = val + '0';
                ans = ch + ans;
               carry =sum/10; 
            }
            else{
                int val =sum%10;
                char ch = val + '0';
                ans = ch + ans;
                carry =sum/10; 
            }
            n2--;

        }
       if(carry == 0){
        return ans;
       }
        int val = carry %10;
        char ch = val + '0';
        return ch + ans;
    }
};
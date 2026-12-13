class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string ans;
        int i = 0;
        while(i<n){
            char ch = s[i];
            if(ch>='a' && ch <='z' ){
                ans = ans + ch;
            }
            else{
                int val = s[i] -'0';
                ch = (s[i-1] -'a' + val)%26 + 'a';
                ans = ans + ch;

            }
            i = i+1;
        }
        return ans;
        
    }
};
class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        string ans;
        for(int i=0; i<n; i++){
            char ch = s[i];
            if(isalnum(ch)){
                ans += tolower(ch);
            }
        }
        int k = ans.size();
        int st =0;
        int end = k-1;

        while(st <end){
            if(ans[st] != ans[end]) {
                return false;
            }
            st++;
            end --;
        }
        return true;
    }
};
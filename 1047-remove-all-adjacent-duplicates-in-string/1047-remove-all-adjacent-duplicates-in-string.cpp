class Solution {
public:
    string removeDuplicates(string s) {
        stack<char>sa;
        string ans;

        for(int i=0; i<s.size(); i++){
            char ch = s[i];
            if(!sa.empty() && ch == sa.top()){
                sa.pop();

            }
            else{
                sa.push(ch);
            }
        }
        while(!sa.empty()){
            char ch = sa.top();
            ans = ch + ans;
            sa.pop();

        } 

        return ans; 
    }
};
class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        string ans;
        ans.push_back(s[0]);

        for(int i=1; i<n; i++){
            char ch = s[i];
            if(ans.empty()){
                ans.push_back(ch);
            }
            else{
                int val = abs(ans.back() - ch);
                if((val ==1 || val == 25)){
                    ans.pop_back();
                }
                else{
                    ans.push_back(ch);
                }
            }
        }
        return ans;
    }
};
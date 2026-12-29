class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        int n = indices.size();
        string ans(s.size(),' ');
        for(int i=0; i<n; i++){
            int val = indices[i];
            ans[val] = s[i];
            
        }
        return ans;
        
    }
};
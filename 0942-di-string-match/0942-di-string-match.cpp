class Solution {
public:
    vector<int> diStringMatch(string s) {
        int end = s.size();
        vector<int> ans;

        int st = 0;
        int i =0;

        while(st < end) {
            if(s[i] == 'I'){
                ans.push_back(st);
                st++;

            }
            else if(s[i] == 'D'){
                ans.push_back(end);
                end --;

            }
            i++;

        }
        ans.push_back(st);
        return ans;
        
    }
};
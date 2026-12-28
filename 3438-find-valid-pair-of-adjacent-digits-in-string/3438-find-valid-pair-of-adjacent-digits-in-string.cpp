class Solution {
public:
    string findValidPair(string s) {
        unordered_map<int, int> m;
        string ans;

        for(int i=0; i<s.size(); i++){
            int val = s[i] - '0';
            if(m.count(val)){
                m[val]++;
            }
            else{
                m[val] = 1;
            }
        }

        for(int i=0; i< s.size() -1; i++) {
            int val1 = s[i] -'0';
            int val2 = s[i+1] -'0';
            if(s[i] != s[i+1] && val1 == m[val1] && val2 == m[val2] ){
                ans += s[i];
                ans += s[i+1];
                return ans;

            }
                
        }
    return ans;

    }
};
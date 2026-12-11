class Solution {
public:
    int firstUniqChar(string s) {
        int n = s.size();
        int freq[26];

        for(int i =0; i<n; i++) {
            char ch = s[i];
            int val = ch - 'a';
            freq[val]++;

        }
        for(int i=0; i<n; i++){
            char ch = s[i];
            int val = ch - 'a';
            if(freq[val] == 1){
                return i;
            }
        }
        return -1;
        
    }
};
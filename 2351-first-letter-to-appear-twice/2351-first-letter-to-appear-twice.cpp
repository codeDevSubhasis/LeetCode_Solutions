class Solution {
public:
    char repeatedCharacter(string s) {
        unordered_map<char,int> m;
        char ch;
        for(int i=0; i<s.size(); i++){
            ch = s[i];
            if(m.count(ch)){
                break;
            }
            else{
                m[ch] = 1;
            }
        }
        return ch;
        
    }
};
class Solution {
public:
    bool halvesAreAlike(string s) {
        int n = s.size();

        int vowel= 0;
        for(int i=0; i<n/2; i++){
            if(s[i] == 'a' || s[i] == 'e' ||s[i] == 'i' ||s[i] == 'o' ||s[i] == 'u' ||
            s[i] == 'A' ||s[i] == 'E' ||s[i] == 'I' ||s[i] == 'O' ||s[i] == 'U' ){
                vowel++;
            }
        }
        for(int i=n/2; i<n; i++){
            if(s[i] == 'a' || s[i] == 'e' ||s[i] == 'i' ||s[i] == 'o' ||s[i] == 'u' ||
            s[i] == 'A' ||s[i] == 'E' ||s[i] == 'I' ||s[i] == 'O' ||s[i] == 'U' ){
                vowel--;
            }
        }

        if(vowel ==0){
            return true;
        }
        return false;
        
    }
};
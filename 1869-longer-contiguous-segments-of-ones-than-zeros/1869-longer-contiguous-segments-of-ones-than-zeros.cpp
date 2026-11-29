class Solution {
public:
    bool checkZeroOnes(string s) {

        int n = s.size();
        int max1 = 0;
        int max0 = 0;
        int curr1 = 0;
        int curr0 = 0;

        for(int i=0; i<n; i++) {
            if(s[i] == '1' ){
                curr1++;
                curr0 = 0;

            }
            else{
                curr0++;
                curr1 =0;
            }
            max0 = max(curr0,max0);
            max1 = max(curr1, max1);
        }
        if(max1 > max0) {
            return true;
        }
        return false;
        
    }
};
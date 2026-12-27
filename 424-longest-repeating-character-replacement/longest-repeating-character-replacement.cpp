class Solution {
public:
    int findmax(int f[]) {
        int maxcount = 0;
        for (int i = 0; i < 256; i++) {
            if (f[i] > maxcount) {
                maxcount = f[i];
            } // f[i] will store the number of occurance or frequency og that
              // particular indexed element according to ASCCI value character
        }
        return maxcount;
    }
    int characterReplacement(string s, int k) {
        int n = s.size();
        int low = 0;
        int high = n;
        int f[256] = {0};
        int res = INT_MIN;
        // int findmax(int f[]){
        //     int maxcount=0;
        //     for(int i=0 ; i<256 ; i++){
        //         if(f[i]>maxcount){
        //             maxcount=f[i];
        //         } // f[i] will store the number of occurance or frequency og
        //         that particular indexed element according to ASCCI value
        //         character
        //     }
        //     return maxcount;
        // }
        //ye comments ese rahka ke ki ek function ke andar dura function call nahi ho sakya
        for (high = 0; high < n; high++) {
            f[s[high]]++;
            int maxch = findmax(f); // maxch will store the number of freq of
                                    // that char having highest occurance
            int len =high - low + 1; // total element in your considered window i mean present
                   // value of high and low pointers making boundary
            int diff = len - maxch;
            // galat condition walli check
            while (diff > k) { // k is the numbwe of changes we can make to make
                               // all characters same in the sunstring
                f[s[low]]--; // dusre wali condition check karne ki jarurat nahi
                             // hai
                low++;
                maxch = findmax(f);
                len = high - low + 1;
                diff = len - maxch;
            }
            len = high - low + 1;
            res = max(len, res);
        }
        return res;
    }
};
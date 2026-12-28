class Solution {
public:
    bool sahicondition(vector<int> &have , vector<int> &need){
        for(int i=0 ; i<256 ; i++){
            if(have[i]<need[i]){
                return false;
            }
            
        }
        return true;
    }
    string minWindow(string s, string t) {
        int low=0;
        int start=-1; // tradition as count =0 for o count 
        int high=0;
        int res=INT_MAX;
        int m=s.size();
        int n=t.size();
        vector<int>have(256,0);
        vector<int>need(256,0);
        for(int i=0;i<n;i++){
            need[t[i]]++;
        }
        if(n>m){
            return "";
        }
        for(high=0;high<m;high++){
            have[s[high]]++;
            while(sahicondition(have,need)){
                int len=high-low+1;
                if(res>len){
                    res=len; // res is the minimum length
                    start=low;
                }
                have[s[low]]--;
                low++;
            }
            //galat hone par kuch nahi karna hai

        }
        if(res==INT_MAX){
            return "";
        }
        return s.substr(start,res);
        
    



        }
        


    
};
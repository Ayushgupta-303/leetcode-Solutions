class Solution {
public:

    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
        int res=INT_MIN;
        int low=0;
        int high=n-1;
        int f[2]={0};
        for(high=0;high<n;high++){
            f[nums[high]]++;
            int count0=f[0]; // f[0] will store the count of 0
            int len=high-low+1;  
            while(f[0]>k){
                f[nums[low]]--;
                low++;
                len=high-low+1;
            }
            len=high-low+1;
            res=max(len,res);


        }
        return res;

        
    }
};
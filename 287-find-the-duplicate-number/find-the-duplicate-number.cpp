class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int low=0;
        int n=nums.size()+1;
        int high=low+1;
        while(low<high && high<nums.size()){
            if(nums[low]==nums[high]){
                break;
                // return nums[low];
                
            }else{
            low++;
            high++;
            }

        }
        return nums[low];

        
    }
};
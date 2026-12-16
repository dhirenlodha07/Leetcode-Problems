class Solution {
    int atmost(vector<int>nums,int k) {
        int l = 0;
        int r = 0;
        int count = 0;
        map<int,int>mpp;
        int n = nums.size()-1;

        while(r<=n) {
            mpp[nums[r]]++;
            while(mpp.size()>k) {
             mpp[nums[l]]--;
             if(mpp[nums[l]]==0) {
                mpp.erase(nums[l]);
             }
             l++;
            }
            count += r-l+1;
            r++;
        }
       return count;
    }
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
      return atmost(nums,k) - atmost(nums,k-1);  
    }
};
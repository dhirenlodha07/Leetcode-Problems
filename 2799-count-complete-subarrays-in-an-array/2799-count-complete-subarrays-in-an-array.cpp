class Solution {
    int atmost(vector<int>nums,int k) {
        int l = 0;
        int r = 0;
        int count = 0;
        int n = nums.size()-1;
        map<int,int>mpp;

        while(r<=n) {
           if(k==0)return 0;
           mpp[nums[r]]++;
           while(mpp.size()>k) {
            mpp[nums[l]]--;
            if(mpp[nums[l]]==0){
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
    int countCompleteSubarrays(vector<int>& nums) {
     map<int,int>unique;
     for(int i : nums) {
        unique[i]++;
     }
     int k = unique.size();
     return atmost(nums,k) - atmost(nums,k-1);   
    }
};
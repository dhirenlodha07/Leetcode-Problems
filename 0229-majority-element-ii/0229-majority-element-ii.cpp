class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
    map<int,int>mpp;
    vector<int>ans;
    int req = nums.size()/3 +1;
    for(int i = 0;i<nums.size();i++) {
        mpp[nums[i]]++; 
        if(mpp[nums[i]]==req) {
            ans.push_back(nums[i]);
        }
        if(ans.size()==2)break;
    } 
    return ans;  
    }
};
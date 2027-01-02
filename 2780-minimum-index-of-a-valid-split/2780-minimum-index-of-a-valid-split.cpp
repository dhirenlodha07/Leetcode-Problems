class Solution {
public:
    int minimumIndex(vector<int>& nums) {
    int total = 0;
    int dom = -1;
    map<int,int>mpp;
    for(int i : nums) {
        mpp[i]++;
        if(mpp[i]>total) {
            total = mpp[i];
            dom = i;
        }
    }

    int leftcount = 0;
    for(int i = 0;i<nums.size()-1;i++) {
        if(nums[i]==dom) {
            leftcount++;
        }
        int rightcount = total - leftcount;
        int leftlen = i+1;
        int rightlen = nums.size()-i-1;

        if(leftcount*2>leftlen && rightcount*2>rightlen)return i;
    }  
    return -1;  
    }
};
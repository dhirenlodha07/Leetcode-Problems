class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
    int mindiff = INT_MAX;
    long long left = 0;
    long long right = 0;
    long long total = 0;
    int ansIdx = 0;
    int n = nums.size();
    for(int i = 0;i<nums.size();i++){
        total+=nums[i];
    }
    long long leftavg = 0;
    long long rightavg = 0;
    for(int i = 0;i<nums.size();i++){
        left += nums[i];
        right = total - left;
        leftavg = left/(i+1);
        rightavg = right/max(n-i-1,1);
        int diff = abs(leftavg-rightavg);
        if(diff<mindiff) {
            mindiff = diff;
            ansIdx = i;
        }
    }
    return ansIdx;
    }
};
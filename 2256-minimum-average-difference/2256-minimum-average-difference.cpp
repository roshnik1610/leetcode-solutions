
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans = 0; long long leftsum = 0, rightsum = 0;
        int n = nums.size(); int  minavg = INT_MAX;
        for(int i = 0; i < n; i++)
            rightsum += nums[i];
        for(int i = 0; i < n; i++) {
            leftsum += nums[i];
            rightsum -= nums[i];
            int rightavg = (i == n-1) ? 0 : rightsum/(n-i-1);
            int avg = abs(leftsum/(i+1) - rightavg);
            if(minavg > avg) {
                minavg = avg; ans = i;
            }
        }
        return ans;
    }
};

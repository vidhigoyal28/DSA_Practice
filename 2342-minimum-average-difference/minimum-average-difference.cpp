class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;
        for(int x : nums){
            totalSum += x;

        }
        long long prefixsum = 0 ;
        long long diff = LLONG_MAX;
        int ans = 0;
        for(int i = 0 ;i<n;i++){
            prefixsum += nums[i];
            long long la = prefixsum /(i+1);
            long long ra =0;
            if(i != n-1){
                ra = (totalSum -prefixsum) / (n-i-1);
            }
            long long d = abs(la - ra);
            if(d <diff){
                diff = d;
                ans = i;
            }
        }

        return ans;
    }
};
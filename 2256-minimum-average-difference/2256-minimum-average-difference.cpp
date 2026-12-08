class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long> ps(nums.size());
        ps[0] = nums[0];
        int n = nums.size();

        for(int i = 1; i < n; i++){
            ps[i] = ps[i-1] + nums[i];
        }

        long long min_diff = LLONG_MAX;
        int idx = -1;

        for(int i = 0; i < n; i++){
            long long first_avg = ps[i]/(i+1);
            long long sec_avg = 0;
            if(i != n-1) {
                sec_avg = (ps[n-1] - ps[i]) / (n-i-1);
            }
            long long diff = abs(first_avg - sec_avg);
            if(diff < min_diff){
                min_diff = diff;
                idx = i;
            }
            
        }
        return idx;
    }
};
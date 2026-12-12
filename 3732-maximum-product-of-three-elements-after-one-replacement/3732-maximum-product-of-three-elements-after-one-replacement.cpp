class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long largest = INT_MIN;
        long long sec_largest = INT_MIN;

        for(int i =0; i< nums.size(); i++){
            long long val = abs((long long)nums[i]);

            if(val > largest) {
                sec_largest = largest;
                largest = val;
            }
            else if(val > sec_largest) {
                sec_largest = val;
            }
        }

        return largest * sec_largest * 100000LL;
    }
};
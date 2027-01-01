class Solution {
public:
    int thirdMax(vector<int>& nums) {
        // int n = nums.size();

        // long long max1 = LLONG_MIN;
        // long long max2 = LLONG_MIN;
        // long long max3 = LLONG_MIN;

        // // Find maximum
        // for(int i = 0; i < n; i++) {
        //     max1 = max(max1, (long long)nums[i]);
        // }

        // // Find second distinct maximum
        // for(int i = 0; i < n; i++) {
        //     if(nums[i] < max1) {
        //         max2 = max(max2, (long long)nums[i]);
        //     }
        // }

        // // Find third distinct maximum
        // for(int i = 0; i < n; i++) {
        //     if(nums[i] < max2) {
        //         max3 = max(max3, (long long)nums[i]);
        //     }
        // }

        // if(max3 != LLONG_MIN) {
        //     return max3;
        // }
        // else if(max2 != LLONG_MIN) {
        //     return max1;
        // }
        // else {
        //     return max1;
        // }

        long long max1 = LLONG_MIN;
        long long max2 = LLONG_MIN;
        long long max3 = LLONG_MIN;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == max1 || nums[i] == max2 || nums[i] == max3)
                continue;

            if (nums[i] > max1) {
                max3 = max2;
                max2 = max1;
                max1 = nums[i];
            }
            else if (nums[i] > max2) {
                max3 = max2;
                max2 = nums[i];
            }
            else if (nums[i] > max3) {
                max3 = nums[i];
            }
        }

        if (max3 == LLONG_MIN)
            return max1;

        return max3;
    
    }
};
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(), 
             [](int a, int b) {
                 return abs((long long)a) < abs((long long)b);
             });

        int n = nums.size();

        return 1LL * abs((long long)nums[n-1]) *
               abs((long long)nums[n-2]) * 100000;
    }
};
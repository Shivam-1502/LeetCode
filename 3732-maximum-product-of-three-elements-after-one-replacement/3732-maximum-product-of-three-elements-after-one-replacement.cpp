class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = 0, second = 0;
        for (int v : nums) {
            long long a = abs((long long)v);
            if (a > first) {
                second = first;
                first = a;
            } else if (a > second) {
                second = a;
            }
        }
        return 100000LL * first * second;
    }
};
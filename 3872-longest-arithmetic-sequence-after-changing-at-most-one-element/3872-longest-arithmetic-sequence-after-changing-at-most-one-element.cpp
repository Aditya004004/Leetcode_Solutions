
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> d(n, 0);
        for (int i = 1; i < n; i++) {
            d[i] = nums[i] - nums[i - 1];
        }

        vector<int> L(n, 2), R(n, 2);

        L[0] = 1;
        R[n - 1] = 1;

        for (int i = 2; i < n; i++) {
            if (d[i] == d[i - 1])
                L[i] = L[i - 1] + 1;
        }

        for (int i = n - 3; i >= 0; i--) {
            if (d[i + 1] == d[i + 2])
                R[i] = R[i + 1] + 1;
        }

        int ans = 3;

        for (int i = 0; i < n; i++) {

            ans = max(ans, max(L[i], R[i]));

            if (i > 0)
                ans = max(ans, L[i - 1] + 1);

            if (i + 1 < n)
                ans = max(ans, R[i + 1] + 1);

            if (i > 0 && i < n - 1) {

                int diff = nums[i + 1] - nums[i - 1];

                if (diff % 2 == 0) {
                    diff /= 2;

                    int len = 3;

                    if (i > 1 && diff == d[i - 1])
                        len += L[i - 1] - 1;

                    if (i < n - 2 && diff == d[i + 2])
                        len += R[i + 1] - 1;

                    ans = max(ans, len);
                }
            }
        }

        return ans;
    }
};

class Solution {
public:
    int longestSubarray(vector<int>& a) {
        int n = a.size();
        vector<int> L(n, 1), R(n, 1);

        for (int i = 1; i < n; i++)
            if (a[i] >= a[i - 1]) L[i] = L[i - 1] + 1;

        for (int i = n - 2; i >= 0; i--)
            if (a[i] <= a[i + 1]) R[i] = R[i + 1] + 1;

        int ans = 1;
        for (int i = 0; i < n; i++) {
            if (i > 0) ans = max(ans, L[i - 1] + 1);
            if (i < n - 1) ans = max(ans, R[i + 1] + 1);
            if (i > 0 && i < n - 1 && a[i - 1] <= a[i + 1])
                ans = max(ans, L[i - 1] + 1 + R[i + 1]);
        }
        return ans;
    }
};
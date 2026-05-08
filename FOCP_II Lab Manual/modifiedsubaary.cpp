#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int N, K;
        cin >> N >> K;

        vector<int> A(N);
        for (int i = 0; i < N; i++) cin >> A[i];

        vector<int> B(K);
        for (int i = 0; i < K; i++) cin >> B[i];

        // Step 1: Find min and max of each subarray
        vector<int> mn(K), mx(K);

        int start = 0;
        for (int i = 0; i < K; i++) {
            int end = B[i] - 1;

            mn[i] = A[start];
            mx[i] = A[start];

            for (int j = start; j <= end; j++) {
                mn[i] = min(mn[i], A[j]);
                mx[i] = max(mx[i], A[j]);
            }

            start = end + 1;
        }

        // Step 2: DP
        vector<vector<long long>> dp(K, vector<long long>(2, 0));

        for (int i = 1; i < K; i++) {
            // choose min of current
            dp[i][0] = max(
                dp[i-1][0] + abs(mn[i] - mn[i-1]),
                dp[i-1][1] + abs(mn[i] - mx[i-1])
            );

            // choose max of current
            dp[i][1] = max(
                dp[i-1][0] + abs(mx[i] - mn[i-1]),
                dp[i-1][1] + abs(mx[i] - mx[i-1])
            );
        }

        // Step 3: Answer
        cout << max(dp[K-1][0], dp[K-1][1]) << "\n";
    }

    return 0;
}
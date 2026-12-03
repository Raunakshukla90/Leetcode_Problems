class Solution {
public: 
    /* int climbStairs(int n) {
    /*    if (n <= 2) return n;
        int a = 1, b = 2, c;
        for (int i = 3; i <= n; i++) {
            c = a + b;
            a = b;
            b = c;
        }
        return b;*/
        int f(int n,vector<int>& dp){
    if(n==0){
        return 1;
    }
    if(dp[n]!=-1){
        return dp[n];
    }

    int one = f(n-1,dp);

    int two = 0;
    if(n-2>=0){
        two=f(n-2,dp);
    }
    return dp[n]=one+two;

}
    int climbStairs(int n) {
        vector<int> dp(n+1,-1);
        return f(n,dp);
     }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
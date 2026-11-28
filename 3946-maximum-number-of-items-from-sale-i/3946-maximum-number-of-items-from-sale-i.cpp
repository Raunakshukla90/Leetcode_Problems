class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
       int n=items.size();
        vector<int>factor(n),price(n);
        for(int i=0;i<n;i++){
            factor[i]=items[i][0];
            price[i]=items[i][1];
        }
        vector<int>freecnt(n,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++)
                {
                    if(i!=j && factor[j]%factor[i]==0) freecnt[i]++;
                }
        }
        vector<int>dp(budget+1,0);
        for(int i=0;i<n;i++){
            if(price[i]>budget) continue;

            vector<int>next_dp=dp;
            //first copy
            for(int b=budget;b>=price[i];b--){
                if(dp[b-price[i]]!=0 || b==price[i]){
                next_dp[b]=max(next_dp[b],dp[b-price[i]]+1 +freecnt[i]);
                }
            }
        
     
        for(int b=price[i];b<=budget;b++){
            if(next_dp[b-price[i]]!=0){
                next_dp[b]=max(next_dp[b],next_dp[b-price[i]]+1);
            }
        }
            dp=move(next_dp);
        }
        return *max_element(dp.begin(),dp.end());
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
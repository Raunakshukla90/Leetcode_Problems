class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
      long sum=0;
        for(int i=0;i<nums.size();i++)
        {
            int mx=nums[i];
            int mn=nums[i];
            for(int j=i+1;j<nums.size();j++)
            {
                mx=max(mx, nums[j]);
                mn=min(mn, nums[j]);
                sum+=mx-mn;
            }
        }
        return sum;  
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
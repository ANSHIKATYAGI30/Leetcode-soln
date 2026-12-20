class Solution { 
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0; 
        for(int i = 0; i < n;i++){
            int mins = nums[i];
            int maxs = nums[i];
            for(int j = i ; j < n;j++){
                mins = min(mins, nums[j]);
                maxs = max(maxs, nums[j]);
                ans += (long long)maxs - mins;
            } 
        }
        return ans;
    } 
};

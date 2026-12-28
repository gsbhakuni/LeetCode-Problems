class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>>ans;
        sort(nums.begin(), nums.end());
        int n = nums.size();
        for(int i = 0; i < n; i++){
            if(i > 0 && nums[i] == nums[i-1]) continue;
            for(int j = i+1; j < n;){
                int s = j+1, e = n-1;
                while(s < e){
                    long long sum = (long long)nums[i] + (long long)nums[j] + (long long)nums[s] + (long long)nums[e];
                    if(sum < target){
                        s++;
                    } else if(sum > target) {
                        e--;
                    } else {
                        ans.push_back({nums[i], nums[j], nums[s], nums[e]});
                        s++; e--;

                        while(s < e && nums[s] == nums[s-1]) s++;
                    }
                }
                j++;
                while(j < n && nums[j] == nums[j-1]) j++;
            }
        }
        return ans;
    }
};
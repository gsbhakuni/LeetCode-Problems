class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<long long>temp;
        int n = nums.size();
        for(long long i : nums){
            temp.push_back(abs(i));
        }
        sort(temp.begin(),temp.end());
        long long ans = temp[n-1] * temp[n-2] * 100000;
        return ans;
        
    }
};
class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int>small;
        vector<int>large;
        vector<int>equal;
        for(int i : nums){
            if(i < pivot){
                small.push_back(i);
            } else if(i > pivot){
                large.push_back(i);
            } else {
                equal.push_back(i);
            }
        }
        for(int i : equal){
            small.push_back(i);
        }
        for(int i : large) small.push_back(i);
        return small;
    }
};
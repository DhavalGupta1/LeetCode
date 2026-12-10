class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int> stored_index(1000001);
        for(int i=0;i<nums.size();i++){
            stored_index[nums[i]]=i;
        }
        int to_rep,with_rep;
        for(int i=0;i<operations.size();i++){
            to_rep=operations[i][0];
            with_rep=operations[i][1];
            nums[stored_index[to_rep]]=with_rep;
            stored_index[with_rep]=stored_index[to_rep];
        }
        return nums;
    }
};
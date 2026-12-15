class Solution {
public:
    int smallestRangeI(vector<int>& nums, int k) {
        int min=INT_MAX,max=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<min) min=nums[i];
            if(nums[i]>max) max=nums[i];
        }
        if(abs(max-min)-k-k<=0)return 0;
        return abs(max-min)-k-k;
    }
};
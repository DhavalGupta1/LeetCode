class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int len=nums.size();
        vector<int> updated(len);
        for(int j=0;j<k;j++){
            for(int i=0;i<len;i++){
                updated[i]=nums[i];
                if(i>0&&nums[i]>nums[i-1]) updated[i]++;
                if(i<len-1&&nums[i]<=nums[i+1]) updated[i]--;
            }
            nums=updated;
        }
        return updated;
    }
};
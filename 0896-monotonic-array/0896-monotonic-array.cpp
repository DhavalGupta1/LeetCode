class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        int check1=1,check2=1;
        for(int i=0;i<nums.size();i++) if(i>0&&nums[i]<nums[i-1]){check1=0;break;}//inc check
        for(int i=0;i<nums.size();i++) if(i>0&&nums[i]>nums[i-1]){check2=0;break;}//dec check
        return check1|check2;
    }
};
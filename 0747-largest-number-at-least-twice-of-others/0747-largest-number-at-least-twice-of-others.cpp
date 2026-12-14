class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int max1=0,max2=0;
        int in=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>=max1){
                in=i;
                max2=max1;
                max1=nums[i];
            }
            else if(nums[i]>max2){
                max2=nums[i];
            }
        }
        // cout<<max1<<" "<<max2<<endl;
        if(max2*2<=max1) return in;
        return -1;
    }
};
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int sign=1;
        long long max1=0,max2=0,in1=0,in2=0;
        for(int i=0;i<nums.size();i++){
            int temp=nums[i];
            if(max1<=abs(temp)){
                max2=max1;
                max1=abs(temp);
                in2=in1;
                in1=i;
            }
            else if(max2<=abs(temp)){
                max2=abs(temp);
                in2=i;
            }
        }
        if(nums[in1]<0) sign*=-1;
        if(nums[in2]<0) sign*=-1;
        long long res=max1*max2*100000;
        return res;
    }
};
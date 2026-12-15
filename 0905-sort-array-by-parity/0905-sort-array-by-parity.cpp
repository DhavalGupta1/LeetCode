class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int p1=0,p2=nums.size()-1;
        while(p1<nums.size()&&nums[p1]%2==0) p1++;
        while(p2>=0&&nums[p2]%2!=0)p2--;
        while(p1<p2){
            int temp=nums[p1];
            nums[p1]=nums[p2];
            nums[p2]=temp;
            p1++;
            p2--;
            while(p1<nums.size()&&nums[p1]%2==0) p1++;
            while(p2>=0&&nums[p2]%2!=0)p2--;
        }
        return nums;
    }
};
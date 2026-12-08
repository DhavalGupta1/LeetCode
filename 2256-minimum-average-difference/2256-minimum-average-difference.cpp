class Solution {
public:
    int min(int a,int b){
        if(a<=b) return a;
        return b;
    }
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0;
        int len=nums.size();
        for(int i=0;i<len;i++) sum+=nums[i];
        long long res=INT_MAX,ind=0;
        long long add=0;
        for(int i=0;i<len;i++){
            add+=nums[i];
            float avg1=add/(i+1),avg2=0;
            if((sum-add)!=0) avg2=(sum-add)/(len-i-1);
            else avg2=0;
            if(res>abs(avg1-avg2)){
                res=abs(avg1-avg2);
                ind=i;
            }
        }
        return ind;
    }
};
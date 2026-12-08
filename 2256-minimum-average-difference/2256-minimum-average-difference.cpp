class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        int f=1;
        int s=n-1;
        long long s1=0,s2=accumulate(nums.begin(),nums.end(),0LL);
        long long ret=LLONG_MAX;

        long long min_sum=LLONG_MAX;
        int min_idx=n;
        for(int i=0;i<n;i++){
            s1=s1+nums[i];
            s2=s2-nums[i];
            ret=abs((s1/f++)-(s==0?0:s2/s));
            s--;
            if(min_sum>ret){
                min_sum=ret;
                min_idx=i;
            }
        }
        return min_idx;
    }
};
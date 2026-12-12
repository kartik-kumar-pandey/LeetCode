class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ret=1;
        for(int i=0;i<nums.size();i++){
           nums[i]=abs(nums[i]);
        }
        sort(nums.begin(),nums.end(),greater<int>());
        for(int i=0;i<2;i++){
            ret*=nums[i];
        }
        ret*=100000;
        
        
        
        return ret;
    }
};
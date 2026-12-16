class Solution{
public:
    int longestSubarray(vector<int>& nums){
        int n=nums.size();
        if(n<=1){
            return n;
        }
        
        vector<int> left(n,1),right(n,1);
        for(int i=1;i<n;i++){
            if(nums[i]>=nums[i-1]){
                left[i]=left[i-1]+1;
            }else{
                left[i]=1;
            }
        }
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                right[i]=right[i+1]+1;
            }else{
                right[i]=1;
            }
        }
        vector<int> serathion=nums;
        int ret=1;
        for(int i=0;i<n;i++){
            if(left[i]>ret){
                ret=left[i];
            }
        }
        for(int i=0;i<n;i++){
            if(i==0){
                if(n>1&&right[1]+1>ret){
                    ret=right[1]+1;
                }
            }else if(i==n-1){
                if(left[n-2]+1>ret){
                    ret=left[n-2]+1;
                }
            }else{
                if(nums[i+1]>=nums[i-1]){
                    int total=left[i-1]+1+right[i+1];
                    if(total>ret){
                        ret=total;
                    }
                }else{
                    if(left[i-1]+1>ret){
                        ret=left[i-1]+1;
                    }
                    if(right[i+1]+1>ret){
                        ret=right[i+1]+1;
                    }
                }
            }
        }
        if(ret>n){
            ret=n;
        }
        return ret;
    }
};

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>check(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int u=max(0,i-lights[i]);
                int v=min(n-1,i+lights[i]);
                check[u]++;
                check[v+1]--;
            }
        }
        for(int i=1;i<n;i++){
            check[i]+=check[i-1];
        }
        int ret=0;
        for(int i=0;i<n;i++){
            if(check[i]==0){
                ret++;
                i+=2;
            }
        }
        return ret;
    }
};
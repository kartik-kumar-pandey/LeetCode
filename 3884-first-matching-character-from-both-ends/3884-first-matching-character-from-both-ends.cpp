class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        int ret=-1;
        for(int i=0;i<n;i++){
            if(s[i]==s[n-i-1]){
                ret=i;
                return ret;
            }
        }
        return -1;
    }
};
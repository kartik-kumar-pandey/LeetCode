
class Solution {
public:
    int secondHighest(string s) {
        int second=-1;
        int first=-1;

        int n=s.size();
        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                int curr=s[i]-'0';

                if(curr>first){
                    second=first;
                    first=curr;
                }else if(curr<first && curr>second){
                    second=curr;
                }
            }
        }
        return second;
    }
};

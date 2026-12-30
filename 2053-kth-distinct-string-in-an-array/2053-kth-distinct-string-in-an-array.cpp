class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(int i=0;i<arr.size();i++){
            string curr=arr[i];
            if(mp.count(curr)){
                mp[curr]+=1;
            }else{
                mp[curr]=1;
            }
        }
        for(int i=0;i<arr.size();i++){
            string curr=arr[i];
            if(mp[curr]==1){
                k--;
                if(k==0){
                    return arr[i];
                }
            }
        }
        return "";
    }
};
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        vector<pair<int,char>>v;
        for(auto it=mp.begin();it!=mp.end();it++){
            v.push_back({it->second,it->first});
        }
        sort(v.begin(),v.end());
        int v_s=v.size();
        if(v_s==k){
            return 0;
        }
        int ret=0;
        for(int i=0;i<v_s-k;i++){
            ret += v[i].first;
        }

        return ret;
        
    }
};
class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        int cnt=0;
        while(mp.size()>k){
            auto it = min_element(mp.begin(),mp.end(),[] (const auto &a,const auto & b){
                return a.second<b.second;
            });
            it->second--;
            cnt++;
            if(mp[it->first]==0){
                mp.erase(it);
            }
        }
        return cnt;
    }
};
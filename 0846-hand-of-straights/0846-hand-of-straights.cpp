class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size()%groupSize!=0) return false;
        map<int,int>mp;
        for(int i:hand) mp[i]++;

        for(auto i=mp.begin();i!=mp.end();i++){
            if(i->second==0) continue;
            int start = i->first;
            int  cnt= i->second;
            
            for(int j=0;j<groupSize;j++){
                if(mp[start+j]<cnt){
                    return false;
                }
                mp[start+j]-=cnt;
            }
        }
        return true;
    }
};
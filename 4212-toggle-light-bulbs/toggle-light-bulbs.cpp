class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> freq;
        for(int x:bulbs){
            freq[x]++;
        }
        vector<int> res;
        for(auto it:freq){
            if(it.second%2!=0){
                res.push_back(it.first);
            }
        }
        if(res.size()==0) return {};
        sort(res.begin(),res.end());
        return res;
    }
};
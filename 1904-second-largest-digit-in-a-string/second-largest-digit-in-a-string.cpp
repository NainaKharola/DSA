class Solution {
public:
    int secondHighest(string s) {
        set<int> res;
        int n=s.length();
        for(int i=0;i<n;i++){
            if(s[i]>='0' && s[i]<='9'){
                res.insert(s[i]-'0');
            }
        }
        vector<int> ans;
        for(int x:res){
            ans.push_back(x);
        }
        if(ans.size()<2) return-1;
        return ans[ans.size()-2];
    }
};
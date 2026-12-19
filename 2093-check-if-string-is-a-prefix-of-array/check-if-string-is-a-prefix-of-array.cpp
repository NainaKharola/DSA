class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        int l=s.length();
        string res="";
        for(int i=0;i<n;i++){
            res+=words[i];
            if(res==s) return true;
            if(s.length()<res.length()) return false;
        }
        return false;
    }
};
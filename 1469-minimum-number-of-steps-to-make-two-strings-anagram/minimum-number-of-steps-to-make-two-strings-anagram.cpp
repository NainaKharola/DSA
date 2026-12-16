class Solution {
public:
    int minSteps(string s, string t) {
        unordered_map<char,int> freq1;
        unordered_map<char,int> freq2;
        for(char c:s){
            freq1[c]++;
        }
        for(char c:t){
            freq2[c]++;
        }
        int count=0;
        for(auto x:freq2){
            if(x.second>freq1[x.first]){
                count+=x.second-freq1[x.first];
            }
        }
        return count;
    }
};
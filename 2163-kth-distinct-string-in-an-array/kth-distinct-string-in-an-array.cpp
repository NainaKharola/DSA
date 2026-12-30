class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;
        for(string s:arr){
            freq[s]++;
        }
        int i=0;
        for(auto &it: arr){
            if(freq[it]==1) i++;
            if(i==k) return it;
        }
        return "";
    }
};
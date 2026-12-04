class Solution {
public:
    int firstMatchingIndex(string s) {
        int l=s.length();
        int i=0,j=l-1;
        while(i<=j){
            if(s[i]==s[j]){
                return i;
            }
            i++;
            j--;
        }
        return -1;
    }
};
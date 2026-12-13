class Solution {
public:
    string replaceDigits(string s) {
        int l=s.length();
        string str="";
        str+=s[0];
        for(int i=1;i<l;i++){
            if(s[i]>='0' && s[i]<='9'){
                int x=s[i]-'0';
                char c=str[i-1]+x;
                str+=c;
            }
            else{
                str+=s[i];
            }
        }
        return str;
    }
};
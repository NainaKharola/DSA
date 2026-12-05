class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int n=arr.size();
        int sum=0;
        int k=1;
        while(k<=n){
            for(int i=0;i+k<=n;i++){
                for(int j=i;j<i+k;j++){
                    sum+=arr[j];
                }
            }
            k+=2;
        }
        return sum;
    }
};
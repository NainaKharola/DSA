class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        // int max1=abs(nums[0]);
        // int max2=abs(nums[n-1]);
        // max1=max(max1,max2);
        // max2=min(max1,max2);
        // int i=0;
        // int x=0,y=0;
        // while(i<n){
        //     while(nums[i]!=max1){
        //         x=nums[i];
        //         break;
        //     }
        //     i++;
        // }
        // i=0;
        // while(n!=i){
        //     while(nums[i]!=max2){
        //         y=nums[i];
        //         break;
        //     }
        //     n--;
        // }
        // int maxi2=max(x,y);
        // maxi2=max(maxi2,max2);
        // int val=1;
        // for(int i=0;i<5;i++){
        //     val*=10;
        // }
        // return abs(max1*maxi2*val);
        long long a=abs(1LL*nums[0]*nums[1]*100000);
        long long b=abs(1LL*nums[n-1]*nums[n-2]*100000);
        long long c=abs(1LL*nums[0]*nums[n-1]*100000);
        long long maxi=max(a,b);
        if(maxi>c){
            return maxi;
        }
        return c;
    }
};
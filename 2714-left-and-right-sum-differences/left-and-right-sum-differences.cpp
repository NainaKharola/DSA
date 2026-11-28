class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int> leftSum;
        vector<int> rightSum;
        for(int i=0;i<n;i++){
            int sum=0;
            for(int j=0;j<i;j++){
                sum+=nums[j];
            }
            leftSum.push_back(sum);
        }
        for(int i=0;i<n;i++){
            int sum=0;
            for(int j=n-1;j>i;j--){
                sum+=nums[j];
            }
            rightSum.push_back(sum);
        }
        vector<int> res;
        for(int i=0;i<n;i++){
            res.push_back(abs(leftSum[i]-rightSum[i]));
        }
        return res;
    }
};
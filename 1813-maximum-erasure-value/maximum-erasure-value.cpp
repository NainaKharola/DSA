class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        int n=nums.size();
        int maxi=-1;
        int sum=0;
        int j=0;
        unordered_set<int> s;
        for(int i=0;i<n;i++){
            while(s.count(nums[i])){
                sum-=nums[j];
                s.erase(nums[j]);
                j++;
            }
            s.insert(nums[i]);
            sum+=nums[i];
            maxi=max(maxi,sum);
        }
        return maxi;
    }
};
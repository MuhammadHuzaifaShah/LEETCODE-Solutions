class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();

        long long sum=0;

        for(int i=0;i<n;i++){
            long long currMax=nums[i];
            long long currMin=nums[i];
            for(int j=i;j<n;j++){
                currMax=max<long long>(currMax,nums[j]);
                currMin=min<long long>(currMin,nums[j]);

                sum +=(currMax-currMin);
            }
        }
        return sum;
    }
};
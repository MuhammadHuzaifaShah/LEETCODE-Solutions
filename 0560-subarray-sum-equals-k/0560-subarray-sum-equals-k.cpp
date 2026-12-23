class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();


        vector<int> preSum(n);

        preSum[0]=nums[0];

        for(int i=1;i<n;i++){
            preSum[i]=preSum[i-1]+nums[i];
        }

        unordered_map<int,int> mp;
        int count=0;

        for(int i=0;i<n;i++){
            if(preSum[i]==k){
                count++;
            }

            int val=preSum[i]-k;

            if(mp.find(val) != mp.end()){
                count +=mp[val];
            }

            if(mp.find(val) == mp.end()){
                mp[preSum[i]]==0;
            }

            mp[preSum[i]]++;
        }

        return count;
    }
};
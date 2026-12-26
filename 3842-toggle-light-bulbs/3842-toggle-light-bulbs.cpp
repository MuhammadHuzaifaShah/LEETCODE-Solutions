class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> ans;
        int n=bulbs.size();

        unordered_map<int,int> freq;

        for(int num:bulbs){
            freq[num]++;
        }

        for(int i=0;i<n;i++){
            if(freq[bulbs[i]]%2==1){
                ans.insert(bulbs[i]);
            }
        }

        vector<int> vec(ans.begin(),ans.end());
        sort(vec.begin(),vec.end());

        return vec;
    }
};
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;

        for(string s: arr){
            freq[s]++;
        }

        int count=1;
        for(int i=0;i<arr.size();i++){
            if(freq[arr[i]]==1){
                if(count==k){
                    return arr[i];
                }
                count++;
            }
        }

        return "";
    }
};
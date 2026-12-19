class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k=words.size();

        if(k==1){
            return s==words[0];
        }
        string str="";

        for(int i=0;i<k;i++){
            str +=words[i];
            if(s==str){
                return true;
            }
        }
        return s==str;
    }
};
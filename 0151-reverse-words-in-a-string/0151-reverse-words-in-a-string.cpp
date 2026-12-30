class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(), s.end());
        int n = s.length();
        string ans = "";

        for (int i = 0; i < n; i++) {
            string word = "";
            while (i < n && s[i] != ' ') {
                word += s[i];
                i++;
            }
            reverse(word.begin(), word.end());
            if (word.length() > 0) // we use this check to remove extra spaces
            {
                ans += " " + word;
            }
        }
        return ans.substr(1); // we use substr(1) to remove first(0) index space
    }
};
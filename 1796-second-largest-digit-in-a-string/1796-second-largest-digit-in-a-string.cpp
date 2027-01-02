class Solution {
public:
    int secondHighest(string s) {
        int n=s.length();
        int largest=-1;
        int sLargest=-1;

        for(char c:s){
            if(isdigit(c)){
                int num=c-'0';
                if(num>largest){
                    sLargest=largest;
                    largest=num;
                }else if(num>sLargest && num<largest){
                    sLargest=num;
                }
            }
        }

        return sLargest;
    }
};
class Solution {
public:
    int secondHighest(string s) {
        int largest=INT_MIN;
        int secondLargest=INT_MIN;
        for(char &c:s){
            if(c>='0' && c<='9'){
                int num=c-'0';
                if(num>largest){
                    secondLargest=largest;
                    largest=num;
                }else if(num!= largest && num>secondLargest){
                    secondLargest=num;
                }
            }
        }
        if(secondLargest==INT_MIN)return -1;
        return secondLargest;
    }
};
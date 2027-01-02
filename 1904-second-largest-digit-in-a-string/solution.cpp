class Solution {
public:
    int secondHighest(string s) {
        int largest=-1;
        int secondLargest=-1;
        for(auto ch:s){
            if(isdigit(ch)){
                int digit=ch-'0';
                if(digit>largest){
                    secondLargest=largest;
                    largest=digit;
                }
                else if(secondLargest<digit && digit<largest){
                    secondLargest=digit;
                }
            }   
        }
        return secondLargest;
    }
};
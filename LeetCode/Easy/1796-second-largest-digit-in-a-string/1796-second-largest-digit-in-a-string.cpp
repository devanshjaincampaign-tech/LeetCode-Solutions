class Solution {
public:
    int secondHighest(string s) {
        int largest=-1;
        int secondlargest=-1;

        for(char i:s){
            if(i>='0' && i<='9'){
                int x=i-'0';
                if(x>largest){
                    secondlargest=largest;
                    largest=x;
                }else if(x<largest && x>secondlargest){
                    secondlargest=x;
                }
            }
        }
        return secondlargest;
    }
};
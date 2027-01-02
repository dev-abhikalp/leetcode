class Solution {
public:
    int secondHighest(string s) {
        int largest = INT_MIN;
        int secondLargest = INT_MIN;
        for(char ch:s){
            
            if(isdigit(ch)){
                int num = ch - '0';
                if(num>largest){
                    secondLargest=largest;
                    largest=num;
                }
                else if(num>secondLargest&&num!=largest){
                    secondLargest=num;
                }
                
            }
            else{
                continue;
            }
        }
        if(secondLargest!= INT_MIN){
            return secondLargest;
        }
        return -1;
    }
};
class Solution {
public:
    int smallestNumber(int n, int t) {
        int i=n;
        
        while(i){
            int num=i;
            int product=1;
         while(num!=0){
            int digit=num%10;
            product*=digit;
            num/=10;
        }
        if(product%t==0){
            break;
        }
        i++;
        }
        return i;
    }
};
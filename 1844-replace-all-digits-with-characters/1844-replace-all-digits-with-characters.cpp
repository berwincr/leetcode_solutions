class Solution {
public:
    char shift(char c , char dig){
        int d = dig-'0';
        char new_char = c+d;
        return new_char;

    }
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i++){
            if(i%2==1){
                char c = shift(s[i-1], s[i]);
                s[i]=c;
            }
        }
        return s;
    }
};
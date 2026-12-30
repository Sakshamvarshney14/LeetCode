class Solution {
public:
    int lengthOfLastWord(string s) {
        int length = 0;
        int n = s.length()-1;
        for(int i=n; i>=0; i--){
            if(s[i] != ' '){
                length++;
            }else if(length>0){
                return length;
            }
        }
        return length;
    }
};
class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int a = 0;
        for(string s : sentences) {
            int count = 1;  
            for(char c : s) {
                if(c == ' ') {
                    count++;
                }
            }
            a= max(a, count);
        }
        return a;
    }
};
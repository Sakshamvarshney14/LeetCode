class Solution {
public:

    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }

    int countVowelSubstrings(string word) {
        int a=0;
        for (int i=0; i<word.size(); i++) {
            unordered_set<char> st;

            for (int j=i; j<word.size(); j++) {
                if (!isVowel(word[j])) {
                    break;  
                }
                st.insert(word[j]);
                if (st.size() == 5) {
                    a++;
                }
            }
        }
        return a;
    }
};
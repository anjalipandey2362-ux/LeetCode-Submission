
class Solution {
public:
    string reverseVowels(string s) {
        int i = 0, j = s.size() - 1;

        while(i < j) {
            char ch = tolower(s[i]);
            char t = tolower(s[j]);

            if(ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u') {
                i++;
            }
            else if(t != 'a' && t != 'e' && t != 'i' && t != 'o' && t != 'u') {
                j--;
            }
            else {
                swap(s[i], s[j]);
                i++;
                j--;
            }
        }

        return s;
    }
};

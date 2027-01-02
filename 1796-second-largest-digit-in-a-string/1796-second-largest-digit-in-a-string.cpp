
class Solution {
public:
    int secondHighest(string s) {
        int a = -1, b = -1;

        for (char ch : s) {

            if (isdigit(ch)) {

                int digit = ch - '0';

                if (digit > a) {
                    b = a;
                    a = digit;
                }
                else if (digit < a && digit > b) {
                    b = digit;
                }
            }
        }

        return b;
    }
};

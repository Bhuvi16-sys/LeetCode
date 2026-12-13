class Solution {
public:
    string replaceDigits(string s) {
        char prev = 'a';
        for (char& c : s) {
            if (isalpha(c)) {
                prev = c;
                continue;
            } else {
                c = prev + (c - '0');
            }
        }
        return s;
    }
};
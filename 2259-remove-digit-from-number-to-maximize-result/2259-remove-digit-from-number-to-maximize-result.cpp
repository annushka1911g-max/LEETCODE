
class Solution {
public:
    string removeDigit(string number, char digit) {
        int n = number.size();
        for (int i = 0; i < n; i++) {
            if (number[i] == digit) {
                if (i + 1 < n && number[i] < number[i + 1]) {
                    number.erase(i, 1);
                    return number;
                }
            }
        }
        int pos = number.find_last_of(digit);
        number.erase(pos, 1);
        return number;
    }
};

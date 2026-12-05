class Solution {
public:

    bool isConsecutive(char a, char b) {
        return abs(a - b) == 1 || abs(a - b) == 25;
    }

    string resultingString(string s) {

        string st = "";

        for (char ch : s) {

            if (!st.empty() && isConsecutive(st.back(), ch)) {
                st.pop_back();
            }
            else {
                st.push_back(ch);
            }
        }

        return st;
    }
};

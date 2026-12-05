class Solution {
public:

    bool isconsecutive(char a, char b){
        if(abs(a-b)==1 || abs(a-b)==25){
            return true;
        }
        return false;
    }

    string resultingString(string s) {
        string stk;
        for(char ch : s){
            if(!stk.empty() && isconsecutive(stk.back(), ch)){
                stk.pop_back();
            }else{
                stk.push_back(ch);
            }
        }
        return stk;
    }
};
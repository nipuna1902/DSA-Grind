class Solution {
public:
    int secondHighest(string s) {
        set<int> ints;
        for(char c:s){
            if(isdigit(c)){
                ints.insert(c-'0');
            }
        }
        if(ints.size()>=2){
            auto it=ints.rbegin();
            it++;
            return *it;
        }
        return -1;
    }
};
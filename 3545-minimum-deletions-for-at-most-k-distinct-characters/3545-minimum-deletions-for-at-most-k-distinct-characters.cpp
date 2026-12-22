
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        for(char c:s){
            freq[c]++;
        }
        vector<int> frequencies;
        for(auto it:freq){
            frequencies.push_back(it.second);
        }
        sort(frequencies.begin(),frequencies.end());
        int distinct=frequencies.size();
        int deletions=0;
        for(int i=0;i<distinct-k;i++){
            deletions+=frequencies[i];
        }
        return deletions;
    }
};
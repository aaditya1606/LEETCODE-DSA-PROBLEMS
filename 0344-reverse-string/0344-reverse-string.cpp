class Solution {
public:
    void reverseString(vector<char>& s) {
        int size=s.size();
        vector<char> output;
        for(int i=size-1;i>=0;i--){
            output.push_back(s[i]);
        }
        for(int i=0;i<output.size();i++){
            s[i]=output[i];
        }
        return;
    }
};
class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        string string1="";
        string string2="";
        for(int i=0;i<word1.size();i++){
            string1+=word1[i];
        }
        for(int j=0;j<word2.size();j++){
            string2+=word2[j];
        }
        if(string1==string2)return true;
        else{return false;}
    }
};
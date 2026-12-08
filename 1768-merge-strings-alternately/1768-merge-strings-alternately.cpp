class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string output;
        int i=0,j=0;
        while(i<word1.length() && j<word2.length()){
            output+=word1[i];
            i++;
            output+=word2[j];
            j++;
        }
        if(i>=word1.length() && j<word2.length()){
            for(int k=j;k<word2.length();k++){
                output+=word2[k];
            }
        }
        else if(j>=word2.length() && j<word1.length()){
            for(int k=i;k<word1.length();k++){
                output+=word1[k];
            }
        }
        return output;
    }
};
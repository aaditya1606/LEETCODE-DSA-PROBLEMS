class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int count=0;
        int index=0;
        for(int i=0;i<words.size();i++){
            index=0;
            if(words[i].length()>s.length())continue;
            for(int j=0;j<words[i].length();j++){
                if(words[i][j]==s[index]){
                    index++;
                }
                else{
                    break;
                }
            }
            if(index==words[i].length())count++;
        }
        return count;
    }
};
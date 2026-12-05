class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        vector<int> spaces;
        for(int i=0;i<sentences.size();i++){
            int count=0;
            for(int j=0;j<sentences[i].length();j++){
                if(sentences[i][j]==' ')count++;
            }
            spaces.push_back(count);
        }
        int output=*max_element(spaces.begin(),spaces.end());
        return output+1;
    }
};
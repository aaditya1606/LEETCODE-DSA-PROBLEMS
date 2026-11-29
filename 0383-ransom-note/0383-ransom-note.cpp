class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int ransomNote_size = ransomNote.size();
        int magazine_size = magazine.size();
        map<char, int> mpp1;
        map<char, int> mpp2;
        for (int i = 0; i < ransomNote_size; i++) {
            mpp1[ransomNote[i]]++;
        }
        for (int j = 0; j < magazine_size; j++) {
            mpp2[magazine[j]]++;
        }
        bool flag = true;
        for (char i = 'a'; i <= 'z'; i++) {
            if (mpp1[i] > mpp2[i]) {
                flag = false;
            } else {
                continue;
            }
        }
        return flag;
    }
};
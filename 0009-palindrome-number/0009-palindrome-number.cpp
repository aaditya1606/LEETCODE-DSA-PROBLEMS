class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0)
            return false;
        else {
            long int sum = 0, temp = x;
            while (temp > 0) {
                int digit = temp % 10;
                sum = sum * 10 + digit;
                temp /= 10;
            }
            if (sum == x)
                return true;
            else
                return false;
        }
    }
};
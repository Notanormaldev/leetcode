class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        int og=x;
        long long rev=0;
        while(x>0){
            int deg=x%10;
            rev=rev*10+deg;
            x/=10;
        }
        return rev==og;
    }
};

class Solution {
public:
    bool isPalindrome(int x) {
        int og=x;
        long long sum=0;
        while(x!=0){
            int ld=x%10;
            sum=sum*10+ld;
            x/=10;
        }
        if(sum<0) return false;
        if(og==sum) return true;
        else return false;
    }
};

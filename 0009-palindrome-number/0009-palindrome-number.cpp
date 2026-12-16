class Solution {
public:
    bool isPalindrome(int x) {
        int long long reverse=0;
        int duplicate=x;
        if(x==0){
            return true;
        }
        while(x>0){
            int lastDigit=x%10;
            reverse=(reverse*10)+lastDigit;
            x=x/10;
        }
        if(duplicate==reverse){
            return true;
        }else{
            return false;
        }
    }
};
class Solution {
public:
    bool isPalindrome(int x) {
        int long long rev=0;
        int dup=x;
        if(x==0){
            return true;
        }
        while(x>0){
            int id=x%10;
            rev=(rev*10)+id;
            x=x/10;
        }
        if(dup==rev){
            return true;
        }
        else{
            return false;
        }
    }
};
class Solution {
public:

    string largestOddNumber(string num) {
        /*

        Memory Limit exceeded

        string ans="";
        for(int i=0; i<num.length(); i++){
            int digit=num[i]-'0';

            if(digit%2!=0){
                //stl
                ans=num.substr(0, i+1);
            }
        }
        return ans;
        */

        for(int i=num.length()-1; i>=0; i--){
            int digit=num[i]-'0';
            if(digit%2!=0){
                return num.substr(0, i+1);
            }
        }
        return "";


    }
};
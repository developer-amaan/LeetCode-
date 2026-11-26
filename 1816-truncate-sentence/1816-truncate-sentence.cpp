class Solution {
public:
    string truncateSentence(string s, int k) {
        int m = 0;
        string ans = "";
        for(char ch:s){
            if(ch==' '){
                m++;
            }
            if(m==k){
                break;
            }
            
            ans += ch;
            
        }
        return ans;
        
    }
};
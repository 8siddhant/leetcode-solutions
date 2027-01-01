class Solution {
public:
    void function(string &s){char temp=s[0];
        
        for(int i=0;i<s.length()-1;i++){
            s[i]=s[i+1];
        }
        s[s.length()-1]=temp;
    }
    bool rotateString(string s, string goal) {
        int n=0;
        while(n<s.length()){
            if(goal==s){
                return true;
            }
            function(s);
            n++;
        }
        return false;
    }
};
class Solution {
public:
    int longestPalindrome(string s) {
    unordered_map<char,int>freq;

    for(int i=0;i<s.length();i++){
    freq[s[i]]++;
    }
    bool odd=false;
    int res=0;

    for(auto i: freq){  
        int val=i.second;
        if(val%2==0){ //even vale sare add kr lenge
            res+=val;
        }else{
            odd=true;
        }
    }
    if(odd==false){  //agr koi odd value bachi hi nhi h tab direct return 
        return res;
    }
    for(auto i: freq){
        int val=i.second;
        if(val%2==1){
            res+=val-1;  //odd vale mai se 1 kam krke baki sare bache huve add kr denge
        }
    }
    return res+1; //koi bhi character ki bachi huvi odd value add kr dnge last mai
    }
};
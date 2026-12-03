// Last updated: 12/3/2026, 3:03:11 PM
1class Solution {
2public:
3    string makeGood(string s) {
4        if(s.length()==1)return s;
5      
6      vector<char>v;
7        for(int i=0;i<s.length();i++){
8       
9           if(!v.empty() && abs(v.back()-s[i])==32){
10            v.pop_back();
11            
12           }
13       else{
14        v.push_back(s[i]);}
15        }
16
17      
18      string h ="";
19      for(int i=0;i<v.size();i++){
20        h.push_back(v[i]);
21      }
22        
23        return h  ;
24    }
25};
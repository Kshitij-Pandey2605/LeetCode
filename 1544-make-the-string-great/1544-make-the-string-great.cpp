class Solution {
public:
    string makeGood(string s) {
        if(s.length()==1)return s;
      
      vector<char>v;
        for(int i=0;i<s.length();i++){
       
           if(!v.empty() && abs(v.back()-s[i])==32){
            v.pop_back();
            
           }
       else{
        v.push_back(s[i]);}
        }

      
      string h ="";
      for(int i=0;i<v.size();i++){
        h.push_back(v[i]);
      }
        
        return h  ;
    }
};
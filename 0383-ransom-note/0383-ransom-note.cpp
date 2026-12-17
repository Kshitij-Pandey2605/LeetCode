class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
   
   



       vector<int>count(26,0);
     for(char ran : ransomNote){
        count[ran-'a']++;
     }
     for(char mag:magazine){
        count[mag-'a']--;
     }

     for(int i=0;i<count.size();i++){
        if(count[i]>0)return false;
     }

     return true;

     
    }
};
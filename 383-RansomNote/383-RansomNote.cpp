// Last updated: 12/17/2026, 7:45:28 PM
1class Solution {
2public:
3    bool canConstruct(string ransomNote, string magazine) {
4   
5   
6
7
8
9       vector<int>count(26,0);
10     for(char ran : ransomNote){
11        count[ran-'a']++;
12     }
13     for(char mag:magazine){
14        count[mag-'a']--;
15     }
16
17     for(int i=0;i<count.size();i++){
18        if(count[i]>0)return false;
19     }
20
21     return true;
22
23     
24    }
25};
// Last updated: 12/8/2026, 11:06:11 PM
1class Solution {
2public:
3    int calPoints(vector<string>& operations) {
4        stack<int>st;
5
6       for(int i=0;i<operations.size();i++){
7            if(operations[i]=="+" && st.size()>=2){
8               int top1=st.top();
9               st.pop();
10               int top2=st.top();
11               st.pop();
12               st.push(top2);
13               st.push(top1);
14               st.push(top1+top2);
15            }
16          else if(operations[i]=="C"){
17                st.pop();
18            }
19         else if(operations[i]=="D"){
20                st.push(st.top()*2);
21            }
22          else{ st.push(stoi(operations[i]));}
23        }
24        int sum=0;
25        while(!st.empty()){
26            sum+=st.top();
27            st.pop();
28        }
29        return sum ;
30    }
31};
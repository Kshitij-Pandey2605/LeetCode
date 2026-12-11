// Last updated: 12/12/2026, 5:29:44 AM
1class Solution {
2public:
3    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
4        int happyCustomers=0;
5        for(int i=0;i<customers.size();i++){
6            if(grumpy[i]==0){
7                happyCustomers+=customers[i];
8            }
9        }
10        int left =0;
11        int right=minutes;
12        int maxN = 0;
13        int windowsum=0;
14
15        while(right<=customers.size()){
16            for(int i=left;i<right;i++){
17                if(grumpy[i]==1){
18                    windowsum+=customers[i];
19                }
20
21            }
22            maxN=max(maxN,windowsum);
23             windowsum=0;
24                 left++;
25                 right++;
26        }
27
28        return maxN+happyCustomers;
29
30        
31        // int happyCustomers = 0;
32        // int currentExtra = 0;
33        // int maxExtra = 0;
34
35        // for (int i = 0; i < customers.size(); i++) {
36        //     // 1. Jo pehle se khush hain (grumpy[i] == 0)
37        //     if (grumpy[i] == 0) {
38        //         happyCustomers += customers[i];
39        //     } 
40        //     // 2. Jo grumpy hain, unhe current window mein jodo
41        //     else {
42        //         currentExtra += customers[i];
43        //     }
44
45        //     // 3. Jab window size 'minutes' se bada ho jaye, purana left element hatao
46        //     if (i >= minutes && grumpy[i - minutes] == 1) {
47        //         currentExtra -= customers[i - minutes];
48        //     }
49
50        //     // 4. Har step par maximum extra customers track karo
51        //     maxExtra = max(maxExtra, currentExtra);
52        // }
53
54        // return happyCustomers + maxExtra;
55    
56
57
58    }
59};
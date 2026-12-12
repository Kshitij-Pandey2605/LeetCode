// Last updated: 12/12/2026, 5:48:07 AM
1class Solution {
2public:
3    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
4        int happyCustomers=0;
5        for(int i=0;i<customers.size();i++){
6            if(grumpy[i]==0){
7                happyCustomers+=customers[i];
8            }
9        }
10
11        int windowsum=0;
12
13        for(int i=0;i<minutes;i++){
14            if(grumpy[i]==1){
15                windowsum+=customers[i];
16            }
17        }
18      
19        int left =0;
20        int right=minutes;
21        int maxN = windowsum;
22
23
24
25
26        while(right<customers.size()){
27            if(grumpy[right]==1){
28                windowsum+=customers[right];
29            }
30            if(grumpy[left]==1){
31                windowsum-=customers[left];
32            }
33
34            maxN=max(maxN,windowsum);
35            left++;
36            right++;
37        }
38
39        return maxN+happyCustomers;
40
41        
42        // int happyCustomers = 0;
43        // int currentExtra = 0;
44        // int maxExtra = 0;
45
46        // for (int i = 0; i < customers.size(); i++) {
47        //     // 1. Jo pehle se khush hain (grumpy[i] == 0)
48        //     if (grumpy[i] == 0) {
49        //         happyCustomers += customers[i];
50        //     } 
51        //     // 2. Jo grumpy hain, unhe current window mein jodo
52        //     else {
53        //         currentExtra += customers[i];
54        //     }
55
56        //     // 3. Jab window size 'minutes' se bada ho jaye, purana left element hatao
57        //     if (i >= minutes && grumpy[i - minutes] == 1) {
58        //         currentExtra -= customers[i - minutes];
59        //     }
60
61        //     // 4. Har step par maximum extra customers track karo
62        //     maxExtra = max(maxExtra, currentExtra);
63        // }
64
65        // return happyCustomers + maxExtra;
66    
67
68
69    }
70};
//problem statement
// a company is organizing a conference in two cities city a ans city b 
//there are n employess ans exactly n employes must be assigne to each city
//for each employee i:

// 1. the cost of sending the employee directly to  city A is A[i]
// 2.to travel to city b the employrr must first stop at a transit hub 
//the total cost to city b
// min(A[I],B[i])+B[i]
/*where :
a[i] is the cost of traveling directly to city a
b[i]is the cost of traveling from the transit hub to city B

Determine the minimum total travel cost while ensuring that
exactly N employees are assigned to each city


input formate:
1. the firat line contain an integer N
2.the second line contain 2N space-separated integers representing array A
3.the third line contain 2N space-separated integers representing array B

output formate:


sample input : 
10,30,50,20
20,10,40,30

sample output:
120

explanation
the travel cost to city b for each emoloyee is calculated as
employee city a cost city b cost =min(A[i],B[i])+B[i]
1 10 min(10,20)+20=30
2 30 min(30,10)+10=20   
3 50 min(50,40)+40=80
4 20 min(20,30)+30=50

city A city B total cost
1,2  3,4 10+30+80+50=170
1,3  2,4 10+80+20+50=160
1,4  2,3 10+50+20+80=160
2,3  1,4 30+80+10+50=170
2,4  1,3 30+50+10+80=170
3,4  1,2 50+30+10+20=110
the minimum total cost is 110

*/


#include <bits/stdc++.h>
using namespace std;

int main(){

    return 0;
}

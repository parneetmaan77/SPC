/*Online Coding Contest Qualification
A college is selecting students for the next round of a coding contest. Write a C program that reads:

Problems solved: an integer from 0 to 5.
Total completion time: a positive integer in minutes.
Penalty count: a non-negative integer.
Apply the following rules:

Problems solved

Additional conditions

Result

5

Time ≤ 90 minutes and penalties = 0

Direct finalist

5

Any other valid time or penalty count

Qualified

4

Time ≤ 120 minutes and penalties ≤ 2

Qualified

4

Either condition fails

Waitlisted

3

Penalties = 0

Waitlisted

3

Penalties > 0

Not qualified

0–2

Any valid time and penalties

Not qualified

Print Invalid input if any value is outside its permitted range.

Sample input

Problems solved: 4

Completion time: 115

Penalties: 2

Expected output

Qualified

Boundary cases: Exactly 90 minutes, exactly 120 minutes, and exactly 2 penalties.c*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n,mins,count;
 scanf("%d",&n);
 scanf("%d",&mins);
 scanf("%d",&count);
 if(n<0 || n>5 || mins<0 || count<0){
     printf("Invalid input");
 }
 else if(n==5){
     if(mins<=90 && count==0){
         printf("Direct finalist");
     }
     else{
         printf("Qualified");
     }
 }
 else if(n==4){
     if(mins<=120 && count<=2){
         printf("Qualified");
     }
     else{
         printf("Waitlisted");
     }
 }
 else if(n==3){
     if(count==0){
         printf("Waitlisted");
     }
     else{
         printf("Not qualified");
     }
 }
 else{
     printf("Not qualified");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

/*
#include <iostream>   // cin    ==> scan  , cout ==> print 
using namespace std;
int main()
{
    int  a; 
    cout<<"hello\n";
    cin>>a;
    cout<<a; 
    return 0; 
}   
*/

/*
loops  : 

3 type  : 
1. for loop  :  entry control 
2. while     : entry control 
3. do while  :  exit  control

for(start; con ;  inc/dec) 

while(con)
{
    cout<<
    inc /dec 
}
*/

// prime  perfect amg twin  reverse pelindrome strong  
// amg : 
/*

153 : 3 digit 
each digit : 1**3  5**3  3**3  1  125 27 
sum = 1+125+27 =153 

370 : 3 digit 
each digit :  3**3  7**3  0**3  =27 +343 +0 =370 amg 

1634 : 4 digit 
1**1   6**4  3**4  4**4   1   1296    81   256  
sum = 1+1296 +81+256 =1634 
*/
/*
#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int  num,count =0 ,sum,temp ; 
    cout<<"enter a number";
    cin>>num;  //1634 

    temp =num ;  // temp =1634 

    while(temp >0) // 0 > 0 
    {
        temp = temp /10;  // temp =0 
        count++;  // 4
    }
    temp =num; // temp =1634 
    sum =0 ; 
    while(temp > 0)  // 0 >0 
    {
        int  r= temp %10 ;  // r =1 %10 =1  
        sum =sum + pow(r,count); // sum = 1634
        temp =  temp /10 ; // temp   =1 /10 =0 
    }

    if(sum ==num)
    {
        cout<<"amg\n";
    }

    return 0; 
}
*/ 

// strong  number  : 
/*
145 : 
each digit factorial : 1! =1 4! =24 5! =120 
sum = 1+24+120 =145
*/
/*
#include <iostream>
using namespace std;
int main()
{
    int num, fact,sum=0,temp; 
    cout<<"enter a number";
    cin>>num; // 145 

    temp = num ; // temp =145 

    while(temp > 0 ) // 0 >0 
    {
        int  r= temp %10 ; // r =1 %10 =1 
        fact =1;
        for(int i=1; i<=r; i++)
        {
            fact =fact *i;  // fact =1   
        }
        sum =sum +fact; // sum = 145 
        temp =  temp /10; // temp =1 /10 =0  

    }
    if (num ==sum)
    {
        cout<<"strong\n";
    }
    return 0; 
}
*/ 

// twin  : 
/*
123 : 

each digit  sum = 1+2+3 =6 
each digit  mul =1*2*3 =6 

if sum==mul  ==> twin 
*/
// diasarium  : 
/*
175 :  

1 *1 =1   7*7 =49  5*5*5 =125 
sum = 1+49 +125 =175 

first digit =num/100  =175 /100  =1 
second digit= (num /10) %10     =7  
last digit = num %10 =175 %10 =5  

sum = pow(first digit,1) + pow(second digit,2 ) + pow(last digit,3)

1234 : 

first = num /1000 =1 
sec = (num /100) %10 = 2   
third =(num /10) %10 =3    1234 /10 = 123 %10 =3   
fourth = num %10 =4
*/

/*
harshard number  : 

18 : 
each digit sum = 1+8 =9 

num % sum ==0  harshard number
18 % 9 ==0 

*/

// nested loop  : 

// twin  : 
/*
#include <iostream>
using namespace std;
int  main()
{
    int start,end ,i,j,sum,mul;
    cout<<"enter start :";
    cin>>start;
    cout<<"enter end :";
    cin>>end;

    for(i=start; i<=end; i++) // 124  1000
    {
        int temp = i; // temp '=123
        sum =0; 
        mul=1 ;  
        while (temp > 0) // 123 > 0 
        {
            int  r= temp %10 ; // r=3 
            sum =sum +r;
            mul = mul *r; 
            temp   = temp /10 ;     
        }
        if (sum ==mul)
        {
            cout<<i<<endl; 
        }
    }
    return 0; 
}
*/

/*

1.         2.           3. 
*           * * * * *   1 2 3 4 5
* *         * * * *     2 3 4 5
* * *       * * *       3 4 5
* * * *     * *         4 5
* * * * *   *           5 
*/
// 1: 

// #include <iostream>
// using namespace std;
// int main()
// {
//     int i,j; 
//     for(i=0; i<=5; i++)
//     {
//         for(j=0; j<=i; j++)
//         {
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
//     return 0; 
// }

//2 :
/* 
#include <iostream>
using namespace std;
int main()
{
    int i,j; 
    for(i=0; i<=5; i++)
    {
        for(j=5; j>=i; j--)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0; 
}
*/ 
/*
4.          5.           6.         7. 
* * * * *   * * * * *          *        * 
  * * * *    * * * *         * *       * * 
    * * *     * * *        * * *      * * *
      * *      * *       * * * *     * * * * 
        *       *      * * * * *    * * * * * 
*/

//4 ,5  : 
/*
#include <iostream>
using namespace std;
int main()
{
    int i,j,k; 
    for(i=1; i<=5; i++) // 1 1 <5 
    {
        for(k=1; k<i; k++) // 1 1 <1 
        {
            cout<<" "; 
        }
        for(j=5; j>=i; j--)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0; 
}
*/

// 5,6 : 
#include <iostream>
using namespace std;
int main()
{
    int i,j; 
    for(i=1; i<=5; i++)
    {
        for(int k=5; k>i; k--)
        {
            cout<<" ";
        }
        for(j=1; j<=i; j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0; 
}
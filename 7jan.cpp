/*
array  : 
1d  
2d array  ==> matrix 

int  a[5] ={1,    2,    3,   4}; 
==>         a[0] a[1] a[2] a[3] a[4]

==> index : start  ==>0 
*/

// update  : 
/*

int  a[5] ={1,45,67,89,34}

user  =2 index 
new value = 90 

update  : {1,45,90,89,34}
*/
/*
#include <iostream>
using namespace std;
int main()
{
    int a[50],num,index,value,i; 
    cout<<"enter array size";
    cin>>num; 
    cout<<"enter the array element";
    for(i=0; i<num; i++)
    {
        cin>>a[i];
    }
    cout<<"before update array element is  : \n";
    for(i=0; i<num; i++)
    {
        cout<<a[i]<<" "; // a[5] ={1,343,567,89,600}
    }
    cout<<"enter the index";
    cin>>index; //2 
    cout<<"enter the new value";
    cin>>value; //99

    a[index] =value;  // a[2] = 99  

    cout<<"after update array element is  : \n";
    for(i=0; i<num; i++)
    {
        cout<<a[i]<<" "; 
    }
    return 0;    
}
*/

// insert : 
/*

int  a[5] = {12,56,23,89,90}

user = 2 index 
value =34 

a[6] = {12,56,34,23,89,90}
*/
/*
#include <iostream>
using namespace std;
int main()
{
    int a[50],num,index,ins,i; 
    cout<<"enter array size";
    cin>>num; 
    cout<<"enter the array element";
    for(i=0; i<num; i++)
    {
        cin>>a[i];
    }
    cout<<"before insert array element is  : \n";
    for(i=0; i<num; i++)
    {                   //        0   1   2  3   4   5
        cout<<a[i]<<" "<<endl; // a[5] ={1,343, 99 567,89, 600}
    }
    cout<<"enter the index";
    cin>>index;  //2 
    cout<<"enter the new value";
    cin>>ins; //99
    
    for(i=num; i>index; i--)  // i=2 2 >2 
    {
        a[i] =a[i-1]; //a[3]  =a[2]
    }
    a[index] =ins;  // a[2]= 99 
    num++;
    cout<<"after insert array element is  : \n";
    for(i=0; i<num; i++)
    {
        cout<<a[i]<<" ";
    }  
    return 0;  
}
*/
// delete : 
/*

int a[5] ={12,45,67,89,34}

user  = 2 index 
after delete : 

after delete  : {12,45,89,34}

*/

// search  : 

/*
int  a[5] = {12,45,67,89,34}
user  =45   ==> index 1  
*/

// sorting  : 
/*
bubble sort : 
asc to desc   
desc to asc 
*/
/*
#include <iostream>
using namespace std;
int main()
{
    int a[50],num,i,j,temp; 
    cout<<"enter array size";
    cin>>num; 
    cout<<"enter the array element";
    for(i=0; i<num; i++)
    {
        cin>>a[i]; 
    }
    cout<<"before sorting array element is  : \n";
    for(i=0; i<num; i++)
    {                     //       0 1 2 3 4  
        cout<<a[i]<<" "; // a[5] ={1,2,8,6,3}
    }
    cout<<"bubble sort :\n"; 
    for(i=0; i<num; i++) // 1  1 <5 
    {
        for(j=i+1; j<num; j++)// j=2  2 <5   
        {
            if(a[i]<a[j]) // a[1]>a[2]   // 8 > 2 
            {
                temp =a[i]; // temp =8
                a[i] =a[j];// a[1] =2
                a[j] =temp; //  a[2] =8
            }
        }
    }
    cout<<"after sorting array element is  : \n";
    for(i=0; i<num; i++)
    {
        cout<<a[i]<<" ";
    }
    return 0; 
}
*/

// selection  sort  : 

/*
1. finding min element in array  
*/
/*
#include <iostream>
using namespace std;
int main()
{
    int a[50],num,i,j,temp; 
    cout<<"enter array size";
    cin>>num; 
    cout<<"enter the array element";
    for(i=0; i<num; i++)
    {
        cin>>a[i]; 
    }
    cout<<"before sorting array element is  : \n";
    for(i=0; i<num; i++)
    {                     //       0 1 2 3 4  
        cout<<a[i]<<" "; // a[5] ={1,2,8,6,3}
    }
    cout<<"selection sort :\n";

    for(i=0; i<num; i++) // 1  1  <5 
    {
        int minindex =i;  //  min index =1 
        for(j=i+1; j<num; j++) // j=4  4 < 5
        {
            if(a[j] < a[minindex]) // a[4] < a[1]    3 < 2  
            {
                minindex =j;  // minindex =1
            }
        }
        temp =a[i]; // temp = 1 
        a[i]=a[minindex]; // a[0] =a[0]
        a[minindex]=temp; //a[0] =1
    }
    cout<<"after sorting array element is  : \n";
    for(i=0; i<num; i++)
    {
        cout<<a[i]<<" ";
    }
    return 0; 
}
 */

// insertion sort : 
/*
it look like sorting playing cards 
take one element at a time. 
insert into its correct position in the sorted part of the array. 
*/


#include <iostream>
using namespace std;
int main()
{
    int a[50],num,i,j,temp; 
    cout<<"enter array size";
    cin>>num; 
    cout<<"enter the array element";
    for(i=0; i<num; i++)
    {
        cin>>a[i]; 
    }
    cout<<"before sorting array element is  : \n";
    for(i=0; i<num; i++)
    {                     //       0 1 2 3 4  
        cout<<a[i]<<" "; // a[5] ={1,2,8,6,3}
    }

    for(i=1; i<num; i++) // 3  3  <5 
    {
        int  key =a[i];  // key =  6 
        int  j=i-1;  // j = 2 

        while(j >=0 && a[j] >key)  // 1 >=0  && a[1] 2 > 6 
        {
            a[j+1] =a[j];  //  a[3] =a[2]        // {1,2, 6,8,3} 
            j--; // 1
        }
        a[j +1] =key;  //   a[2]=6
    }
    return 0; 
}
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
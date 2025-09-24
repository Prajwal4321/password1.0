#include<iostream>
#include <math.h>
using namespace std;

int main(){
    string correctpassword;
    string userpassword;

    cout<<"create the password :";
    cin>>correctpassword;

    while(true){
     cout<<"enter the password :";
     cin>>userpassword;

     if(userpassword == correctpassword){
        cout<<"ACCESS GRANTED ."<<endl;
        break;
     }else{
        cout<<"ACCESS DENIED !"<<endl;

     }
    }
    
return 0;
 } 
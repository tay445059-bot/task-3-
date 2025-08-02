#include <iostream>

using namespace std;

int main()
{
int number;
cout<<"enter number :\n";
cin>>number;
if(number%2==0)
{
    cout<<number<<"is even number\n";
}
else{

    cout<<number<<"is odd number\n";
}
int M;
cout<<"enter M :\n";
cin>>M;
switch(M){
case 1:
    cout<<"January"<<endl;
break;
case 2:
cout<<"February"<<endl;
break;
case 3:
cout<<"march"<<endl;
break;
case 4:
    cout<<"April"<<endl;
    break;
case 5 :
    cout<<"May"<<endl;
    break;
case 6:
    cout<<"June"<<endl;
    break;
case 7 :
    cout<<"July"<<endl;
    break;
case 8:
    cout<<"August"<<endl;
    break;
case 9 :
    cout<<"September"<<endl;
    break;
case 10:
    cout<<"October"<<endl;
    break;
case 11:
    cout<<"November"<<endl;
    break;
case 12:
    cout<<"December"<<endl;
    break;}
    int mark;
    cout<<"enter mark :\n";
    cin>>mark;
    if(mark>90)
        cout<<"A\n";
    else if(mark<90&&mark>80)
        cout<<"B\n";
        else if(mark>70&&mark<80)
        cout<<"C\n";
    else if(mark>60&&mark<70)
    {
        cout<<"D\n";
    }
    else{
    cout<<"F\n";
    }




    return 0;
}

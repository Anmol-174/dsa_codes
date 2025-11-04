 #include <iostream>
 using namespace std;
 int main (){
    int  n ,a,sum=0;
    cout<<"Enter the Number : ";
    cin>>n;
   
    while(n>0){
        a= n%10;
        sum= sum+a;
        n=n/10;

    }
    cout<<"The sum of digits : "<<sum;
    return 0;
 }
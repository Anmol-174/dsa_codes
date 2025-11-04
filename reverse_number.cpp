 #include <iostream>
 using namespace std;
 int main(){
    int rev=0,n,a;
    cout<<"Enter the Number : ";
    cin>>n;
    while(n>0){
        a = n%10;
        rev = rev*10 + a;
        n = n/10;

    }
    cout<<"The reverse number is : "<<rev;
    return 0;
 }
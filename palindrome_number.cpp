 #include <iostream>
 using namespace std ;
 int main(){
    int a,n,m,rev=0;
    cout<<"Enter the number : ";
    
     
    cin>>n;
     
      m=n;
   
    while(n>0){
        a = n%10;
        rev = rev*10 + a;
        n = n/10;
    }
    if(rev == m)
    cout<<"Pelindrome number";
    else
    cout<<"Not a pelindrome";
    return 0;
 }
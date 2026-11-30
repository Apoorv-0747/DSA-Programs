#include <bits/stdc++.h>
using namespace std;

int main() {
    int a,b,c,n, m,sum;
    cout<<"enter numbers"<<endl;
   cin>>n;
    m=n;
    a=a%10;
    n=n/10;
    b=n%10;
    n=n/10;
    c=n%10;
    n=n/10;
   sum=pow(a,4)+pow(b,4)+pow(c,4)+pow(n,4);
   (m==sum)? cout<<"armstrong":cout<<"not armstrong";
 return 0;
}

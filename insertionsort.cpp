
#include <iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int a[n];
	for (int i=0; i<n; i++) {
		cin>>a[i];
	}
	for (int m=1; m<=n-1; m++) {
		int j=m;
		while(j>0 && a[j-1]> a[j]) {
			int temp = a[j];
			a[j]=a[j-1];
			a[j-1]=temp;
			j--;
		}
	}
	cout<< "Sorted array is"<<endl;
	for(int k=0; k<n; k++) {
		cout<<a[k]<<" ";
	}
	return 0;
}
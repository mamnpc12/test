#include<iostream>
using namespace std;
int main()
	{
		int a,b,c;
		cin>>a>>b>>c;
		if(a+b>c || a+c>b || b+c>a || a-b<c || a-c<b || b-c<a || b-a<c || c-a<b || c-b<a)
			cout<<"day la mot tam giac";
		else
			cout<<"ko la tam giac";
		return 0;
	}

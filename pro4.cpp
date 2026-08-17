#include <iostream>
using namespace std;

int main(){
	int a,b,c;
	
	cout<<"enter no of a:";
	cin>> a;
	
	cout<<"enter no of b:";
	cin>> b;	
	
	c=a;
	a=b;
	b=c;
	
	cout<<"after swap:"<<endl;
	cout<<"enter no of a is:"<<a<<endl;
	cout<<"enter no of b is:"<<b<<endl;
	return 0;
	
}

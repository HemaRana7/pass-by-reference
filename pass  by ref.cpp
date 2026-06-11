//pass by reference
#include<iostream>
using namespace std;
int pass(int &x){
x=	(x*x);
return x;
}




int main(){
	int a=10;
	pass (a);
	cout<<a;
}
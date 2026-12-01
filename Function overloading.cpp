#include <iostream>
using namespace std;

int sum(int a,int b){
	cout<<"matche the 2Arguments"<<endl;
	return a+b;
}
int sum(int a,int b,int c){
	cout<<"matche the 3Arguments"<<endl;
	return a+b+c;
}

int main() {
    cout<<"The sum of 3 and 7"<<sum(3,7)<<endl;
     cout<<"The sum of 3,5 and 7"<<sum(3,5,7)<<endl;
}

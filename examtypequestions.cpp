#include <iostream>
using namespace std;

int main(){
	int num;
	cout << "Enter the number";
	cin >> num;
	
	int a = 0;
	int b = 1;
	int c;
	
	if (num < 0){
		cout << "Invalid Input ";
		return 0;
	}
	cout << a << " ";
	
	if (num > 1){
		cout << b << " ";
	}
	for(int i =3; i<=num; i++){
		c = a+b;
		cout << c << " ";
		a =b;
		b=c;	
	}
	return 0;
}

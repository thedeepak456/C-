//Take a number from the user.
//Print whether it is positive, negative, or zero.

#include <iostream>
using namespace std;

int main (){
	double num;
	
	cout << "This Program will check Your Given Number is positive, negative, or zero.";
	
	cout << "\nEnter The Number : ";
	cin >> num;
	
	if (num>0){
		cout << "\nThe Number is Positive.";
	}
	else if(num<0){
		cout << "\nThe Number is Negative.";
	}else{
		cout << "\nNumber is Zero.";
	}
}

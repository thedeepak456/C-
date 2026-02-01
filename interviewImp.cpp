#include <iostream>
using namespace std;

int main(){
	int num;
	cout << "Enter the number if you want factorial of it : ";
	cin >> num;
	cout << endl;
	int result = 1;
	for (int n =1; n<=num; n++){
		result = result * n;
	}
	cout << "Factorial is " << result << endl;
	return 0;
}

//#include <iostream>
//using namespace std;
//
//int main(){
//	int user;
//	cout << "Enter the number";
//	cin >> user;
//	cout << endl;
//	
//	if(user%2 == 0){
//		cout << "Divisible by 2";
//	}
//	else{
//		cout << "Not divisible by 2";
//		return 0;
//	}
//}

#include <iostream>
using namespace std;

int main(){
	int user;
	cout << "Enter the Number : ";
	cin >> user;
	cout << endl;
	
	int count = 0;
	
	for(int i=1; i<=user; i++){
		if(user%i==0){
			count += 1;
		}
	}
	
//	cout << "Divisor count = " << count << endl;
	if(count == 2){
		cout << "Prime Number";
	}
	else{
		cout << "Not a Prime Number";
	}
	return 0;
}

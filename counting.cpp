//#include <iostream>
//using namespace std;
//
//int main() {
//    int user;
//    cout << "Enter the number and you will see counting: ";
//    cin >> user;
//    cout << endl;
//
//    if (user < 1) {
//        cout << "Enter a value higher than 0!" << endl;
//    } else {
//    	int result = 0;
//        for (int n = 1; n <= user; n++) {
//        	
//        	result = result + n;
//            cout << n << endl;
//        }
//        cout << "sum of numbers is " << result << endl;
//    }
//
//    return 0;
//}

//Even Numbers in a given number

//#include <iostream>
//using namespace std;
//
//int main(){
//	int user;
//	cout << "Enter the number to see inside even numbers.";
//	cin >> user;
//	cout  << endl;
//	if(user<1){
//		cout << "Number is less than 0 try again";
//	}
//	else{
//		for(int n = 0; n<user; n++){
//			if(n%2==0){
//				cout << n << endl;
//			}
//		}
//	}
//	return 0;
//}



//print tables according to user using for loop

#include <iostream>
using namespace std;
int main(){
	cout << "Enter Which Table You Want : ";
	int user;
	cin >> user;
	cout << endl;
	
	for(int n = 1; n<=10; n++){
		cout << user << " x " << n << " = " << user*n << endl;
	}
	return 0;
}

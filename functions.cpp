//#include <iostream>
//using namespace std;
//
//void hello(){
//	cout << "Hello from Function" << endl;
//
//}
//
//int main(){
//	hello();
//	return 0;
//}

//#include <iostream>
//using namespace std;
//
//void printSquare(int n) {
//    cout << "Square is " << n * n << endl;
//}
//
//int main() {
//    int user;
//    cout << "Enter the number to check square of it: ";
//    cin >> user;
//
//    printSquare(user);  // pass value to function
//
//    return 0;
//}


//function to check sum of two numbers

//#include <iostream>
//using namespace std;
//
//void add(int num1 , int num2){
//	cout << "Sum of Number is " << num1 + num2 << endl;
//}
//int main(){
//	int num1,num2;
//	cout << "Enter the first number : ";
//	cin >> num1; 
//	cout << endl;
//	
//	cout << "Enter the Second number : ";
//	cin >> num2;
//	cout << endl;
//	
//	add(num1,num2);
//	return 0;
//}


//function it takes input and gives results in true and false

#include <iostream>
using namespace std;

bool isEven(int n) {
    if (n % 2 == 0)
        return true;
    else
        return false;
}
int main() {
    int user;
    cout << "Enter the number to check odd or even: ";
    cin >> user;

    if (isEven(user)) {
        cout << "Even number" << endl;
    } else {
        cout << "Odd number" << endl;
    }

    return 0;
}

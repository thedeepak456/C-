#include <iostream>
using namespace std;

class Student{
	protected:
	string name;
	int rollNo;
	
	public:
		Student(string n, int r){
		
			name = n;
			rollNo = r;
	}
		
		void display(){
			cout << "Name : " << name << endl;
			cout << "rollNo : " << rollNo << endl;
		}
};
class workingStudent : public Student{
	string jobTitle;
	int salary;
	
	public:
		workingStudent(string n, int r, string j, int s) : Student(n, r){
			jobTitle = j;
			salary = s;
		}
		void display(){ // override
			Student::display(); // call parent display
			cout << "Job Title : " << jobTitle << endl;
			cout << "Salary : " << salary << endl;
		}
};

int main(){
	workingStudent s("Deepak",3434,"IT",36000);
	workingStudent b("Deepak",3434,"IT",96000);
	b.display();
	return 0;
}

#include <iostream>
#include <string>
using namespace std;

class Student {
public:
	string name;
};
class UndergraduateStudent : virtual public Student
{
public:
	void warn() {
		cout << "학사경고\n";
	}
};
class DormitoryStudent : virtual public Student
{
public:
	void warn() {
		cout << "벌점부여\n";
	}
};
class UndergraduateDormitoryStudent 
	: public UndergraduateStudent, public DormitoryStudent // multiple inheritance
{
public:
};
int main()
{	
	UndergraduateDormitoryStudent uds;
	//uds.warn();  // Ambiguous
	//uds.DormitoryStudent::warn();
	uds.name = "Kim Inha";  // ok
	cout << uds.name << '\n';
	uds.UndergraduateStudent::warn();
	
	return 0;
}
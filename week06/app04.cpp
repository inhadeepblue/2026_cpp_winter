#include <iostream>
#include <string>
using namespace std;

class UndergraduateStudent
{
public:
	void warn() {
		cout << "학사경고\n";
	}
};
class DormitoryStudent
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
	uds.UndergraduateStudent::warn();
	return 0;
}
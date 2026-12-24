#include <iostream>
#include <cassert>
using namespace std;
class Date
{
private:
    int year;
    int month;
    int day;
public:
    Date(int year, int day, int month);
    ~Date();
    void print() const;
};
Date::Date(int year, int month, int day)
    : year(year), month(month), day(day)
{
    if ((month < 1) || (month > 12))
    {
        cout << "월의 범위를 벗어났습니다\n";
        assert(false);
    }
    int daysInMonths[13] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30 ,31 };
    if ((day < 1) || (day > daysInMonths[month]))
    {
        cout << "날짜 범위를 벗어났습니다\n";
        assert(false);
    }
}
Date::~Date()
{
}
void Date::print() const
{
    cout << year << "년 " << month << "월 " << day << "일" << endl;
}
class Person
{
private:
    string id;
    Date birthDate;  // has-a
public:
    Person(string id, Date birthDate); // aggregation
    ~Person();
    void print() const;
};
Person::Person(string id, Date birthDate) : id(id), birthDate(birthDate)
{
}
Person::~Person()
{
}
void Person::print() const
{
    cout << "주민등록번호: " << id << endl;
    cout << "생년월일: ";
    birthDate.print();
    cout << endl << endl;
}
int main()
{
  Date date1(2026, 12, 24);
  Person person1("261224-31234567", date1);  // aggregation
  Date  date2(2004, 04, 28);
  Person person2("040428-37654321", date2);
  
  person1.print();
  person2.print();
  return 0;
}
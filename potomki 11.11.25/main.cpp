#include <iostream>
#include <string>
using namespace std;


class Human   // class parent
{
protected:
	string name;
	int age;
public:
	Human() { age = 0;}
	Human(string n, int a)
	{
		name = n;
		age = a;
	}
	void Print()
	{
		cout << "Name: " << name << "\tAge: " << age << endl;
	}
};


//create new classes like class Human

class Student : public Human
{
	int year;
	double Average;
public:
	Student() {}
	Student(string n, int a, int y, double Av)
	{
		name = n;
		age = a;
		year = y;
		Average = Av;
	}
	void Print()
	{
		Human::Print();
		cout << "Year: " << year << "\tAverage: " << Average << endl;
	}

};




class Teacher : public Human
{
	string school;
	int subject;
	double experience;
public:
	Teacher() { experience = 0; }
	Teacher(string n, int a, string sc, int sb, double ex)
	{
		name = n;
		age = a;
		school = sc;
		subject = sb;
		experience = ex;
	}
	void Print()
	{
		Human::Print();
		cout << "SchoolName: " << school << "\tSubjectName: " << subject << "\tExperience: " << experience << endl;
	}
};




int main()
{
	Student obj1("Ivan", 18, 2, 5.6);
	obj1.Print(); // Print Student


	Teacher obj2("Petro", 35, "Shag", "Math", 10.5);
	obj2.Print();
}
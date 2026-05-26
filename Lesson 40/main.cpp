#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Lesson
{
public:
	string name;

 
	Lesson() { name = ""; }

	Lesson(string n)
	{
		name = n;
	}
};

class Exam
{
public:
	Lesson lesson;
	int point;

	Exam(Lesson l, int p) : lesson(l)
	{
		point = p;
	}
};

class BankCard
{
public:
	string long_code;
	string password;
	double balance;
	int expired_month;
	int expired_year;

	BankCard(string code, string pass, double balanse, int month, int year)
	{
		long_code = code;
		password = pass;
		balance = balanse;
		expired_month = month;
		expired_year = year;
	}

	void showBalance()
	{
		cout << "Balance: " << balance << endl;  
	}
};

class Bank
{
public:
	vector<BankCard> bankcards;

	void addBankCard(BankCard card)
	{
		bankcards.push_back(card);
	}
};

class Student
{
public:
	string name;
	string surname;
	string speciality;
	int score;
	double money;
	BankCard* banlcard;
	vector<Exam> Exams;

	Student(string n, string sur, string s, int sc, double m, BankCard* card)
	{
		name = n;
		surname = sur;
		speciality = s;  
		score = sc;
		money = m;
		banlcard = card;
	}

	void showBalance() {
		cout << name << " nin balansi -> ";
		banlcard->showBalance();
	}

	double getPayment()
	{
		return money;
	}
};

class Tecahcers
{
public:
	string name;
	string surname;
	int age;
	string department;
	double salary;
	BankCard* bankcard;
	vector<string> Groups;
	vector<string> Lessons;

	Tecahcers(string n, string s, int a, string dep, double sal, BankCard* card)
	{
		name = n;
		surname = s;
		age = a;
		department = dep;
		salary = sal;
		bankcard = card;
	}

	double getPayments()
	{
		return salary;
	}

	void showBalance()
	{
		cout << name << " nin balansi -> ";
		bankcard->showBalance();
	}
};

class Group
{
public:
	string name;
	vector<Student> Students;
	vector<Lesson> Lessons;

	Group(string n)
	{
		name = n;
	}

	void addStudent(Student s)
	{
		Students.push_back(s);
	}

	void addLesson(Lesson l)
	{
		Lessons.push_back(l);
	}
};

class University
{
public:
	string name;
	vector<Tecahcers> TeacherList;
	vector<Student> StudentList;
	vector<Group> GroupList;

	University(string n)
	{
		name = n;
	}

	void addTeacher(Tecahcers teacher)
	{
		TeacherList.push_back(teacher);
	}
	void addStudent(Student s)
	{
		StudentList.push_back(s);
	}
	void addGroup(Group g)
	{
		GroupList.push_back(g);
	}

	int getUniversityScore()
	{
		int total = 0;
		for (size_t i = 0; i < StudentList.size(); i++)
		{
			total += StudentList[i].score;
		}
		if (StudentList.size() > 0)
		{
			return total / StudentList.size();
		}
		return 0;
	}

	void showAllStudents()
	{
		cout << "\n=== " << name << " Butun Telebeler ===" << endl;
		for (size_t i = 0; i < StudentList.size(); i++)
		{
			cout << i + 1 << ". " << StudentList[i].name << " " << StudentList[i].surname << endl;
		}
	}

	double getPayment()
	{
		double total = 0;
 
		for (size_t i = 0; i < StudentList.size(); i++)
		{
			total += StudentList[i].getPayment();
		}
		for (size_t i = 0; i < TeacherList.size(); i++)
		{
			total += TeacherList[i].getPayments();
		}

		return total;
	}
};

 
int main()
{ 
	University uni("BMU");

 
	BankCard card1("4169XXXX", "1234", 500.50, 12, 2028);
	BankCard card2("4169YYYY", "5678", 1500.00, 10, 2027);

 
	Student stu1("Ali", "Aliyev", "Computer Engineering", 85, 250.0, &card1);
	Student stu2("Ayan", "Mammadova", "Information Technology", 95, 300.0, &card1);

 
	Tecahcers prof("Asif", "Hasanov", 45, "IT Department", 1200.0, &card2);

 
	uni.addStudent(stu1);
	uni.addStudent(stu2);
	uni.addTeacher(prof);
 
	uni.showAllStudents();

	cout << "\n--- Universitet Statistikalari ---" << endl;
	cout << "Universitetin ortalama bali: " << uni.getUniversityScore() << endl;
	cout << "Universitetin umumi dovriyyəsi (Odenis + Maas): " << uni.getPayment() << " AZN" << endl;

	cout << "\n--- Balans Yoxlanisi ---" << endl;
	stu1.showBalance();
	prof.showBalance();

	return 0;
}
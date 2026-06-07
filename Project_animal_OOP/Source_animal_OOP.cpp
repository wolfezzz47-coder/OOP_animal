#include<iostream>
#include<Windows.h>
#include<cstring>

using namespace std;

class animal
{
private:
	char name[100];
	char breed[100];
	int age;
	double weight;
public:
	animal()
	{
		strcpy_s(name, "animal_name");
		strcpy_s(breed, "animal_breed");
		age = 0;
		weight = 0;
	}
	animal(const char *name, const char *breed, 
		int age, double weight)
	{
		strcpy_s(this->name, name);
		strcpy_s(this->breed, breed);
		this->age = age;
		this->weight = weight;
	}
	void print()
	{
		cout << "-------------------------------\n";
		cout << "Input name: " << name << "\n";
		cout << "Input breed: " << breed << "\n";
		cout << "Input age: " << age << "\n";
		cout << "Input weight: " << weight << "\n";
		cout << "--------------------------------\n";
	}
};

int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	cout << "===== SIMPLE OOP (Робота із об'єктами) =====\n";

	animal barsyk;
	barsyk.print();

	animal minipigValera("Valera", "minipig", 4, 80);
	minipigValera.print();

	return 0;
}

#include <iostream>
using namespace std;

class Abonent {
private:
	// Змінні-члени класу
	string name;
	string homePhone;
	string workPhone;
	string mobilePhone;
	string info;
	static int totalAbonents; // Статична змінна

public:
	// Статична функція для отримання кількості контактів
	int static getTotalAbonents()
	{
		return totalAbonents;
	}
	Abonent() : name("no name"), homePhone("no home phone"), workPhone("no work phone"), mobilePhone("no mobile phone"), info("no imf")
	{
		totalAbonents++;
	}
	Abonent(string name) : Abonent()
	{
		this->name = name;
	}
	Abonent(string name, string homePhone) : Abonent(name)
	{
		this->mobilePhone = homePhone;
	}
	Abonent(string name, string homePhone, string workPhone) : Abonent(name, homePhone)
	{
		this->workPhone = workPhone;
	}
	Abonent(string name, string homePhone, string workPhone, string mobilePhone) : Abonent(name, homePhone, workPhone)
	{
		this->mobilePhone = mobilePhone;
	}
	Abonent(string name, string homePhone, string workPhone, string mobilePhone, string info) : Abonent(name, homePhone, workPhone, mobilePhone)
	{
		this->info = info;
	}
	~Abonent()
	{
		totalAbonents--;
	}
	void printInfo() const
	{
		cout << "========================================" << endl;
		cout << "Name: " << name << endl;
		cout << "Home Phone: " << homePhone << endl;
		cout << "Work Phone: " << workPhone << endl;
		cout << "Mobile Phone: " << mobilePhone << endl;
		cout << "Additional Info: " << info << endl;
		cout << "========================================" << endl;
	}

	// Геттери (для отримання значень)
	string getName() const { return name; }
	string getHomePhone() const { return homePhone; }
	string getWorkPhone() const { return workPhone; }
	string getMobilePhone() const { return mobilePhone; }
	string getInfo() const { return info; }

	// Сеттери (для зміни значень)
	void setName(string name) { this->name = name; }
	void setHomePhone(string homePhone) { this->homePhone = homePhone; }
	void setWorkPhone(string workPhone) { this->workPhone = workPhone; }
	void setMobilePhone(string mobilePhone) { this->mobilePhone = mobilePhone; }
	void setInfo(string info) { this->info = info; }
};
int Abonent::totalAbonents = 0;
int main()
{
	cout << "Initial number of contacts: " << Abonent::getTotalAbonents() << endl << endl;

	Abonent contact1; 
	Abonent contact2("John Doe", "+123456789");

	Abonent contact3("Alice Smith", "+987654321", "+111222333", "+444555666", "Work colleague");

	// Printing information
	cout << "Contact List:" << endl;
	contact1.printInfo();
	contact2.printInfo();
	contact3.printInfo();

	// Modifying data using setters
	cout << "Updating data for the first contact..." << endl;
	contact1.setName("Bob Marley");
	contact1.setMobilePhone("+555555555");
	contact1.printInfo();

	// Final count
	cout << "Total contacts in the book: " << Abonent::getTotalAbonents() << endl;

	return 0;
}
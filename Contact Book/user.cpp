#include "user.h"
#include <ctime>
#include "Email.h"
#include "Phone.h"
#include "Address.h"
#include <iostream>
#include <string>
using namespace std;

user::user()
{
	m_phone_size = 5;
	m_address_size = 5;
	m_email_size = 5;

	m_phone = new  Phone [m_phone_size];
	m_address = new Address[m_address_size];
	m_email = new Email[m_email_size];

	m_phone_count   = 0;
	m_address_count = 0;
	m_email_count   = 0;

	m_added = time(0);

	m_gender = 0;
	m_age = 0;


}



user::~user()
{
	delete [] m_phone;
	delete [] m_address;
	delete[] m_email;

}

void user::print() const
{
	cout << "__________________________________________________________\n";
	cout << "ID: " << m_id << "\t NAME" << m_fname << "  " << m_lname << "\t";
	if (m_age > 0)
		cout << "AGE:  " << m_age << "\t";
	cout << (m_gender == 0 ? "MALE" : "FEMALE");
	cout << endl;

	if (m_phone_count > 0) {
		cout << "\t PHONE LIST:\n";
		for (int i = 0; i < m_phone_count; ++i) {
			cout << "\t" << i + 1 << " _ ";
			m_phone[i].print();
		}
	}




	if (m_email_count > 0) {
		cout << "\t EMAIL LIST:\n";
		for (int i = 0; i < m_email_count; ++i) {
			cout << "\t" << i + 1 << " _ ";
			m_email[i].print();
		}
	}



	if (m_address_count > 0) {
		cout << "\t PHONE LIST:\n";
		for (int i = 0; i < m_address_count; ++i) {
			cout << "\t" << i + 1 << " _ ";
			m_address[i].print();
		}
	}
	cout << endl;

}

void user::readInput()
{
	string c="ddd";
	cout << "Enter User Informauion: \n ";
	cout << "First name;  ";
	cin.ignore();
	getline(cin, m_fname);

	cout << "last Name: ";
	cin.ignore();
	getline(cin, m_lname);

	cout << "Age: ";
	cin >> m_age;

	cout << "Gender  (0-male,1-Female): ";
	cin >> m_gender;

	int n = 0;
	cout << "How many phone (0-" << m_phone_size << ")?";
	cin >> n;
	cin.ignore();

	for (int i = 0; i < n; ++i) {
		cout << "--------------------------------" << endl;
		string data, type, desc;
		cout << "PHONE NUMBER(" << i + 1 << ") ; ";
		cin>> data;

		cout << "Type :";
		cin>> type;

		cout << "Description : ";
		cin>> desc;



        Phone* new_phone = new Phone(data,type,desc);
        m_phone[m_phone_count++] = *new_phone;


	}
	   n = 0;
	cout << "How many Address (0-" << m_address_size << ")?";
	cin >> n;
	cin.ignore();

	for (int i = 0; i < n; ++i) {
		cout << "--------------------------------" << endl;
		string data, type, desc;
		cout << "ADDRESS (" << i + 1 << ") ; ";
		getline(cin, type);

		cout << "Type :";
		getline(cin, desc);

		Address* new_address = new Address(data, type, desc);
		m_address[m_address_count++] = *new_address;

	}
	int k = 0;
	 cout << "How many eamil (0-" << m_email_size << ")?";
	 cin >> k;
	 cin.ignore();

	for (int i = 0; i < k; ++i) {
		cout << "--------------------------------" << endl;
		string data, type, desc;
		cout << "EMAIL (" << i + 1 << ") ; ";
		getline(cin, type);

		cout << "Type :";
		getline(cin, desc);

		Email* new_email = new Email(data, type, desc);
		m_email[m_email_count++] = *new_email;

	}
}

void user::setFirstname(string firstname )
{
	m_fname = firstname;
}

void user::setLastnName(string lastname)
{
	m_lname = lastname;
}

void user::setAge(int age)
{
	m_age = age;
}



	void user::setGender(int gender)
	 {
		m_gender = gender;

	}

	void user::setUserID(int id)
{
	m_id = id;
}

int user::getUserId() const
{
	return m_id;
}

bool user::findAny(string key) const
{
	if (m_fname.compare(key) == 0 || m_lname.compare(key) == 0) {
		return true;
	}
	if (m_phone_count > 0) {

		for (int i = 0; m_phone_count; ++i) {
			if (m_phone [i].isMatched(key))
				return true;
		}
	}



	if (m_email_count > 0) {

		for (int i = 0; m_email_count; ++i) {
			if (m_email[i].isMatched(key))
				return true;
		}
	}


	if (m_address_count > 0) {

		for (int i = 0; m_address_count; ++i) {
			if (m_address[i].isMatched(key))
				return true;
		}
	}

	return false;
}

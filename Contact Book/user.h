#pragma once
#include <iostream>
#include <string>
#include "Email.h"
#include "Phone.h"
#include "Address.h"

using namespace std;
class user
{
public:
	user();
	virtual ~user();
	void print()const;
	void readInput();
	void setFirstname(string);
	void setLastnName(string);
	void setAge(int);
	void setGender(int);
	void setUserID(int );
	void setUserID();
	int getUserId() const;
	bool findAny(string)const;
private:
	int  m_id;
	string m_fname;
	string m_lname;
	int m_age;
	int m_gender;
	time_t m_added;
	Phone * m_phone;
	Address* m_address;
	Email* m_email;
	int m_phone_size;
	int m_address_size;
	int m_email_size;
	int m_phone_count;
	int m_address_count;
	int m_email_count;

};


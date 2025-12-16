#pragma once
#include <iostream>
#include <string>
using namespace std;

class Address
{
public :
	Address();
	Address(string, string, string);

	virtual ~Address();
	void setAddress(string);
	void setType(string);
	void setDescription(string);
	bool isMatched(string) const;
	void print()const;

 private :
	string m_address;
	string m_type;
	string m_description;

};


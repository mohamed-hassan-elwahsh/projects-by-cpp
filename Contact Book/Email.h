#pragma once

#include <iostream>
#include <string>
using namespace std;

class Email
{
public:
	Email();
	Email(string, string, string);
	virtual ~Email();

	void setEmail(string);
	void setType(string);
	void setDescription(string);
	bool isMatched(string) const;
	void print() const;
private:
	string m_email;
	string m_type;
	string m_description;

};


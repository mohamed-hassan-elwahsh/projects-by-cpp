#pragma once
#include <iostream>
#include <string>
using namespace std;

class Phone
{
public:
	Phone();
    Phone(string,string,string );
	virtual ~Phone();

		void setphone(string);
		void setType(string);
		void setDescription(string);

		bool isMatched(string) const;

		void print()const;

private :
	string m_phone;
	string m_type;
	string m_description;

};


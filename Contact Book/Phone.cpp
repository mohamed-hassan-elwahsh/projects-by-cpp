#include "Phone.h"
#include <string>
#include <iostream>
using namespace std;



 Phone::Phone()
{

}


Phone::~Phone()
{
}
Phone::Phone(string phone_number ,string phone_type ,string phone_description )
{
    setphone(phone_number);
    setType(phone_type);
    setDescription(phone_description);
}

void Phone::setphone(string phone_number) {


	m_phone = phone_number;
}
void Phone::setType(string phone_type) {

	m_type = phone_type;
}
void Phone::setDescription(string phone_description) {
	m_description = phone_description;
}

bool Phone::isMatched(string key) const {
	return (m_phone.compare(key) == 0);{
		return true;
}
	return false;

}

void Phone::print()const {
	cout << "phone: " << m_phone << "\t " << m_type <<
		"\t " << m_description << endl;
}


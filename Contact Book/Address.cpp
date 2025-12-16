#include "Address.h"

Address::Address()
{
}

Address::Address(string add_it, string add_type, string add_description)
{
	setAddress(add_it);
    setType(add_type);
	setDescription(add_description);


}

Address::~Address()
{
}

void Address::setAddress(string add_it)
{
	this->m_address = add_it;
}

void Address::setType(string add_type)
{
	this->m_type = add_type;
}

void Address::setDescription(string add_description)
{
	this->m_description = add_description;
}

bool Address::isMatched(string key) const
{
	return (m_address.compare(key) == 0);
}

void Address::print() const
{
	cout << "Address:  " << m_address << "\t " << m_type << "\t"
		<< m_description << endl;
}

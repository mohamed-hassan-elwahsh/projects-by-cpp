#include "Email.h"

Email::Email() {

}


 Email::Email(string email_it, string email_type, string email_description)
{
	setEmail(email_it);
	setType(email_type);
	setDescription(email_description);

}


Email::~Email()
{

}

void Email::setEmail(string email_it)
{
	this->m_email = email_it;

}
void Email::setType(string email_description )
{
	this->m_description = email_description;
}
void Email::setDescription(string email_type)

{
	this->m_type = email_type;
}
bool Email::isMatched(string key ) const
{
	return(m_email.compare(key) == 0);
}
void Email::print() const
{
	cout << "Email:  " << m_email << "\t " << m_type << "\t " << m_description << endl;
}
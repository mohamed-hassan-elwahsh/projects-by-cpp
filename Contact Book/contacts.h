#pragma once
#include "user.h"

using namespace std;

class contacts
{
public:

	contacts(int);
	virtual ~contacts();

	void addanewUser();
	void detUser(int);
	void editUser(int);
	void print()const;
	void findAll(string)const;

private:
	int m_count;
	int m_size;
	user* m_user;

};


#include "contacts.h"
#include "user.h"
#include <iostream>
using namespace std;

contacts::contacts(int contact_size)
{
	m_size = contact_size;
	m_user = new user[m_size];
	m_count = 0;
}

contacts::~contacts()
{
	delete[] m_user;
}

void contacts::addanewUser()
{
	user* new_user = new user();
	new_user->setUserID(m_count + 1);
	new_user->readInput();
	m_user[m_count++] = *new_user;
}

void contacts::detUser(int user_id)
{
	if (m_count == 0) {
		cout << "NO USER EXIT!\n";
		return;
	}
	bool deleted = false;
	for (int i = 0; i < m_count; ++i) {
		if (m_user[i].getUserId() == user_id) {
			if (i == m_count - 1) {
				m_count--;
			}
			else {
				m_user[i] = m_user[m_count - 1];
				m_count--;
			}
			deleted = true;
			break;
		}
	}
	if (deleted) {
		cout << "USER DELETED SUCESSFULLY!\n";
	}
	else {
		cout << "NO USER EXIT!\n";

	}
}

void contacts::editUser(int user_id)
{
	if (m_count == 0) {
		cout << "NO USER EXIT!\n";
		return;
	}
	bool edited = false;
	for (int i = 0; i < m_count; ++i) {
		if (m_user[i].getUserId() == user_id) {
			m_user[i].readInput();
			edited= true;
			break;
		}
	}
	if (edited) {
		cout << "USER EDITE SUCESSFULLY!\n";
	}
	else {
		cout << "NO USER EXIT!\n";

	}
}

void contacts::print() const
{
	if (m_count == 0) {
		cout << " NO USER FOUND!\n";
		return;
	}
	for (int i = 0; i < m_count; ++i) {
		m_user[i].print();
	}
}

void contacts::findAll(string key) const 
{
	int found_counter = 0;
	for (int i = 0; i < m_count; ++i) {
		if (m_user[i].findAny(key) ){
			m_user[i].print();
				found_counter++;

		}
	}
	if (found_counter == 0) {
		cout << "NO USER FOUNDED!\n";
	}
	 else
	 {
		cout << found_counter << "FOUNDED!";
	 }
	

}



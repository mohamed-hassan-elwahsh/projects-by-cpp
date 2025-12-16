#include <iostream>
#include "contacts.h"
#include <string>
#include "Address.h"
#include "Phone.h"
#include "Email.h"
using namespace std;
int main ()
{
	int c = -1;
	contacts contact(100); //100 user

	while (c!=1)
	{
		cout << "1. Print All User \n"
			<< "2. Add New User \n"
			<< "3. search \n"
			<< "4. Edit Existing User \n"
			<< "5. Delete Existing User\n"
			<< "0. Quit\n";
			cin >> c;
		cout << "____________________________________________________\n";
		switch (c)
		{
		case 1:
			//Print All User
			contact.print();
			break;
		case 2:
			//Add New User
			contact.addanewUser();
			break;
		case 3:
			//search
		  {string key;
		  cout << "ENTER YOUR KERWORD TO FIND;  ";
		  cin.ignore();
		  contact.findAll(key);
		  }
			break;
		case 4:
			//Edit Existing User
		{
			int edit_id = 0;
			cout << "Enter user id to edite; ";
			cin >> edit_id;
			contact.editUser(edit_id);
		}
			break;
		case 5:
			//Delete Existing User
		{
			int del_id = 0;
			cout << "Enter user Id to delete;  ";
			contact.detUser(del_id);
		}
			break;
		case 0:
			// Quit
			break;





		default:
			break;
		}

	}
	cout << "Thanks!" << endl;
	return 0;

}
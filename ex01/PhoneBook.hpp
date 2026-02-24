#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"

class PhoneBook {
public:
	PhoneBook();
	~PhoneBook();

	void addNewContact(Contact contact);
	void showContacts();
	void showOne(int index);
	int getCount();

private:
	Contact contacts[8];
	int count;
	int index;
};

#endif

#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

PhoneBook::PhoneBook() {
	count = 0;
	index = 0;
}

PhoneBook::~PhoneBook() {}

void PhoneBook::addNewContact(Contact contact) {
	contacts[index] = contact;
	index = (index + 1) % 8;
	if (count < 8)
		count++;
	std::cout << "Saved new contact" << std::endl;
}

int PhoneBook::getCount() { return count; }

void PhoneBook::showContacts() {
	std::cout << std::setw(10) << "Index" << "|" << std::setw(10) << "First" << "|" << std::setw(10) << "Last" << "|" << std::setw(10) << "Nick" << std::endl;
	for (int i = 0; i < count; i++) {
		std::string f = contacts[i].getfirst_Name();
		std::string l = contacts[i].getlast_Name();
		std::string n = contacts[i].getnickName();
		if (f.size() > 10) f = f.substr(0, 9) + ".";
		if (l.size() > 10) l = l.substr(0, 9) + ".";
		if (n.size() > 10) n = n.substr(0, 9) + ".";
		std::cout << std::setw(10) << i << "|" << std::setw(10) << f << "|" << std::setw(10) << l << "|" << std::setw(10) << n << std::endl;
	}
}

void PhoneBook::showOne(int i) {
	if (i < 0 || i >= count) {
		std::cout << "No one on that index" << std::endl;
		return;
	}
	Contact c = contacts[i];
	std::cout << "First name: " << c.getfirst_Name() << std::endl;
	std::cout << "Last name: " << c.getlast_Name() << std::endl;
	std::cout << "nickName: " << c.getnickName() << std::endl;
	std::cout << "Phone: " << c.getPhone() << std::endl;
	std::cout << "Darkest secret: " << c.getSecret() << std::endl;
}

#include <iostream>
#include <string>
#include <cstdlib>
#include "PhoneBook.hpp"

int main() {
	PhoneBook book;
	std::string cmd;

	while (1) {
		std::cout << "Enter a command (ADD, SEARCH or EXIT): ";
		if (!std::getline(std::cin, cmd))
			return 0;

		if (cmd == "ADD") {
			Contact c;
			std::string str;

			std::cout << "First name: ";
			std::getline(std::cin, str);
			c.setfirst_Name(str);

			std::cout << "Last name: ";
			std::getline(std::cin, str);
			c.setlast_Name(str);

			std::cout << "nickName: ";
			std::getline(std::cin, str);
			c.setnickName(str);

			std::cout << "Phone number: ";
			std::getline(std::cin, str);
			c.setPhone(str);

			std::cout << "Darkest secret: ";
			std::getline(std::cin, str);
			c.setSecret(str);

			book.addNewContact(c);
		}
		else if (cmd == "SEARCH") {
			if (book.getCount() == 0) {
				std::cout << "No contacts yet!" << std::endl;
				continue;
			}
			book.showContacts();
			std::cout << "Choose index: ";
			std::string idx;
			std::getline(std::cin, idx);
			int i = std::atoi(idx.c_str());
			book.showOne(i);
		}
		else if (cmd == "EXIT") {
			std::cout << "exited!" << std::endl;
			break;
		}
	}
	return 0;
}

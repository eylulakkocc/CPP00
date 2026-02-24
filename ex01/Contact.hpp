#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact {
    private:
        std::string first_Name;
        std::string last_Name;
        std::string nick_Name;
        std::string phone_Number;
        std::string secret;
        
public:
	Contact();
	~Contact();

	void setfirst_Name(std::string str);
	void setlast_Name(std::string str);
	void setnickName(std::string str);
	void setPhone(std::string str);
	void setSecret(std::string str);

	std::string getfirst_Name();
	std::string getlast_Name();
	std::string getnickName();
	std::string getPhone();
	std::string getSecret();

};

#endif
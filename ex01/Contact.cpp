#include "Contact.hpp"

Contact::Contact() {}
Contact::~Contact() {}

void Contact::setfirst_Name(std::string str) {
    first_Name = str; }
void Contact::setlast_Name(std::string str) {
    last_Name = str; }
void Contact::setnickName(std::string str) {
    nick_Name = str; }
void Contact::setPhone(std::string str) {
    phone_Number = str; }
void Contact::setSecret(std::string str) {
    secret = str; }

std::string Contact::getfirst_Name() {
    return first_Name; }
std::string Contact::getlast_Name() {
    return last_Name; }
std::string Contact::getnickName() {
    return nick_Name; }
std::string Contact::getPhone() {
    return phone_Number; }
std::string Contact::getSecret() {
    return secret; }

#include "common.h"
#ifndef AUTH_H
#define AUTH_H
extern struct user u;
void signup();
int login(char username[]);
void inputpassword(char password[]);
#endif
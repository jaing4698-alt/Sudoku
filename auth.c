
#include <stdio.h>
#include <string.h>
#include <conio.h>
#include "common.h"
#include "auth.h"
struct user u;
void inputPassword(char password[])
{
    int i=0;
    char ch;
    while(1)
    {
        ch=getch();
        if(ch==13)
           break;
        else if(ch==8 && i>0)
        {
            i--;
            printf("\b \b");

        }
        else if(i<19)
        {
            password[i++]=ch;
            printf("*");
        }
    }
    password[i] ='\0';
}

void signup()
{
    struct user u;
    FILE *fp;
    printf("\n--- Signup ---\n");
    printf("Enter Username  : ");
    scanf("%s",u.username);
    printf("Create Password : ");
    inputPassword(u.password);
    fp=fopen("users.txt","ab");
    if(fp==NULL)
    {
        printf("Error Opening File ! \n");
        return;

    }
    fwrite(&u,sizeof(u),1,fp);
    fclose(fp);
    printf("\nSignup Succesful ! \n");
}
int login(char loggedUser[])
{
    struct user u;
    char uname[20],pass[20];
    FILE *fp;
    int found=0;
    printf("\n ---Login--- \n");
    printf("Enter Username : ");
    scanf("%s",uname);
    printf("Enter Password : ");
    inputPassword(pass);
    fp=fopen("users.txt","rb");
    if(fp==NULL)
    {
        printf("\nNo users found ! Please signup first ! \n");
        return 0;
    }

    while(fread(&u,sizeof(u),1,fp))
    {
        if(strcmp(u.username,uname)== 0)
        {
            found=1;
        
        if(strcmp(u.password,pass)==0)
        {
        
            
            strcpy(loggedUser,uname);
            fclose(fp);
            printf("\nLogin Succesful !\n");
            return 1;
        }
         else
         {
            fclose(fp);
            printf("\nWrong Password !\n");
            return 0;
         }
    }
}
fclose(fp);
    if(!found)
    {
        printf("\nUser not found! Please signup first\n");
        return 0;
    }
}
    
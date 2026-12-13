#ifndef STRING_HEAD
#define STRING_HEAD

#include<iostream>
#include<stdlib.h>
using namespace std;

class String
{
    char *str;
    public:
    //constructors
       String();                  //default
       String(const char *);      //parameterized
       String(const String &);      //copy 

    //destructor
        ~String();

    //assignment operator
    String& operator =(const String &);

    //addition operator
    String operator +(const String &);

    //subscript operator
    char& operator [](int );

    //stream operators
    friend ostream& operator <<(ostream &,const String &);
    friend istream& operator >>(istream&, String &);
    
    //comparison operators
    int compare (const String &);
    bool operator >(const String &);
    bool operator <(const String &);
    bool operator >=(const String &);
    bool operator <=(const String &);
    bool operator !=(const String &);
    bool operator ==(const String &);

    //string friend functions
    friend void strcpy(String & , const String &);
    friend void strncpy(String & , const String &,int);

    friend int strcmp(const String & ,const String &);
    friend int strncmp(const String & ,const String &,int);

    friend void strcat(String &,const String &);
    friend void strncat(String & ,const String &,int);

    friend void strrev(String &);
    friend void strupr(String &);
    friend void strlwr(String &);

    friend char* strchr(String &,char);
    friend char* strrchr(String &,char);

    friend char* strstr(String &,const char *);
    friend int strlen(const String &);

};
#endif
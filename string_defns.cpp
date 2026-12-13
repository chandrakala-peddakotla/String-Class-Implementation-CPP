#include "header.h"
int my_strlen(const char *p)
{
    int len;
    for(len=0; p[len] ; len++ );
    return len;
} 


//default constructor 
String::String()
{
    str=new char[1];
    str[0]='\0';
}

//parameterized constructor
String::String(const char *p)
{
    int len;
    for(len=0; p[len] ; len++);
    str=new char[len+1];
    
    for(int i=0;i<=len; i++)
        str[i]=p[i];
}

//copy constructor
String::String(const String& t)
{
    int len=my_strlen(t.str);
    str=new char[len+1];
    int i;
    for(i=0;t.str[i];i++)
        str[i]=t.str[i];
    str[i]='\0';
}

//destructor
String::~String()
{
    delete []str;
}

//assignment operator
String& String::operator =(const String &t)
{
    if(this==&t)
        return *this;
    
    int len=my_strlen(t.str);
    char *temp=new char[len+1];

    for(int i=0; i<=len ; i++ )
        temp[i]=t.str[i];
    delete []str;

    str=temp;
    return *this;
}

 //addition operator
String String::operator +(const String &s)
{
    int len1=my_strlen(str);
    int len2=my_strlen(s.str);
    char *temp=new char[len1+len2+1];
    int i,j;
    for(i=0;str[i];i++)
        temp[i]=str[i];
    for(j=0;s.str[j];j++,i++)
        temp[i]=s.str[j];
    temp[i]='\0';
    
    String resobj(temp);
    delete []temp;
    return resobj;
}

//subscript operator
char& String::operator [](int i)
{
    int len=my_strlen(str);
    if(i<0 || i>=len)
    {
        cout<< "index out of bounds" <<endl;
        exit(1);
    }
    return str[i];
}

//insertion  operator
ostream& operator <<(ostream& out,const String &s)
{
    out<<s.str;
    return out;
}
//extraction operator
istream& operator >>(istream& in,String &s)
{
    char temp[1000];
    if(!(in>>temp))
        return in;
    delete []s.str;
    s.str=new char[my_strlen(temp)+1];
    int i;
    for(i=0;temp[i];i++)
        s.str[i]=temp[i];
    s.str[i]='\0';

    return in;
}

//comparison operators
int String::compare(const String &s)
{
    int i=0;
    while(str[i] || s.str[i])
    {
        if(str[i]!=s.str[i])
            return str[i]-s.str[i];
        i++;
    }
    return 0;
}

bool String::operator ==(const String &s)
{
    return compare(s)==0;
}
bool String::operator !=(const String &s)
{
    return compare(s)!=0;
}
bool String::operator >(const String& s)
{
    return compare(s)>0;
}
bool String::operator <(const String& s)
{
    return compare(s)<0;
}
bool String::operator>=(const String& s)
{
    return compare(s)>=0;
}
bool String::operator <= (const String& s)
{
    return compare(s) <= 0;
}


/*---------- Friend String Functions --------- */
void strcpy(String &s1,const String &s2)
{
    int len=0;
    for(len=0; s2.str[len];len++);
    char *temp=new char[len+1];
    for(int i=0;i<=len;i++)
        temp[i]=s2.str[i];
    delete []s1.str;
    s1.str=temp;
}

void strncpy(String &s1,const String &s2,int n)
{
    if(n<=0)
        return;
    char *temp=new char[n+1];
    int i;
    for(i=0; i<n && s2.str[i] ;i++)
        temp[i]=s2.str[i];
    for(;i<n;i++)
        temp[i]='\0';
    temp[n]='\0';

    delete []s1.str;
    s1.str=temp;
}

int strcmp(const String &s1,const String &s2)
{
    int i=0;
    while(s1.str[i] || s2.str[i])
    {
        if(s1.str[i]!=s2.str[i])
            return s1.str[i]-s2.str[i];
        i++;
    }
    return 0;
}

int strncmp(const String &s1,const String &s2,int n)
{
    int i=0;
    for(i=0;i<n;i++)
    {
        if(s1.str[i]!=s2.str[i])
            return s1.str[i]-s2.str[i];
        if(s1.str[i]=='\0')
            return 0;
    }
    return 0;
}

void strcat(String & s1, const String &s2)
{
    int len1,len2;
    for(len1=0; s1.str[len1]; len1++);
    for(len2=0; s2.str[len2]; len2++);
    char *temp=new char[len1+len2+1];

    int i,j;
    for(i=0;s1.str[i];i++)
        temp[i]=s1.str[i];
    for(j=0;s2.str[j];j++,i++)
        temp[i]=s2.str[j];
    temp[len1+len2]='\0';
    delete []s1.str;
    s1.str=temp;
}

void strncat(String &s1 ,const String& s2,int n)
{
    if(n<=0)
        return;
    int len1=0,len2=0;
    for(len1=0; s1.str[len1]; len1++);
    for(len2=0; len2<n && s2.str[len2]; len2++);
    char *temp=new char[len1+len2+1];

    int i,j;
    for(i=0;s1.str[i];i++)
        temp[i]=s1.str[i];
    for(j=0;j<len2;j++,i++)
        temp[i]=s2.str[j];
    temp[len1+len2]='\0';
    delete []s1.str;
    s1.str=temp;
}

void strrev(String &s)
{
    int len;
    for(len=0; s.str[len]; len++);

    int i,j;
    char temp;
    for(i=0,j=len-1; i<j ; i++,j--)
    {
        temp=s.str[i];
        s.str[i]=s.str[j];
        s.str[j]=temp;
    }
}

void strupr(String &s)
{
    for(int i=0; s.str[i] ;i++)
    {
        if(s.str[i]>='a' && s.str[i]<='z')
            s.str[i]=s.str[i]-32;
    }
}

void strlwr(String &s)
{
    for(int i=0;s.str[i];i++)
    {
        if(s.str[i]>='A' && s.str[i]<='Z')
            s.str[i]=s.str[i]+32;
    }
}

char* strchr(String &s,char ch)
{
    for(int i=0;  ; i++)
    {
        if(s.str[i]==ch)
            return &s.str[i];
        if(s.str[i]=='\0')
            break;
    }
    return NULL;
}

char* strrchr(String &s,char ch)
{
    int len;
    for(len=0;s.str[len];len++);
    
    for(int i=len; i>=0 ;i--)
    {
        if(s.str[i]==ch)
            return &s.str[i];
    }
    return NULL;
}

char* strstr(String &s,const char *sub)
{
    int i,j;
    for(i=0;s.str[i]; i++)
    {
        for(j=0;sub[j];j++)
        {
            if(s.str[i+j]!=sub[j])
                break;
        }
        if(sub[j]=='\0')
            return &s.str[i];
    }
    return NULL;
}

int strlen(const String &s)
{
    int len;
    for(len=0; s.str[len]; len++);
    return len;
}
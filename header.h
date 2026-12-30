#include<iostream>
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define BOLD    "\033[1m"
using namespace std;
class String
{
char *s;
public:
String()
{
s=new char[1];
s[0]='\0';
}
String(const char *p)
{
int len=0;
while(p[len]!='\0')
len++;
s=new char[len+1];
for(int i=0;p[i];i++)
s[i]=p[i];
s[len]='\0';
}
~String()
{
delete [] s;
}
String(const String& st)
{
int len=0;
while(st.s[len]!='\0')
len++;
s=new char[len+1];
for(int i=0;st.s[i];i++)
s[i]=st.s[i];
}
String* operator=(String str)
{
for(int i=0;str.s[i];i++)
s[i]=str.s[i];
return this;
}
String operator+(String str)
{
int i=0,j=0;
String temp;
while(s[i])
i++;
while(str.s[j])
j++;
temp.s=new char[i+j+1];
for(i=0;s[i];i++)
temp.s[i]=s[i];
for(j=0;str.s[j];j++)
temp.s[i++]=str.s[j];
temp.s[i]='\0';
return temp;
}
char& operator[](int i)
{
return s[i];
}
bool operator>(String str)
{
int i=0,j=0;
while(s[i])
i++;
while(str.s[j])
j++;
if(i>j)
return 1;
else if(j>i)
return 0;
else
{
for(i=0;s[i];i++)
{
if(s[i]>str.s[i])
return 1;
}
return 0;
}
}
bool operator<(String str)
{
int i=0,j=0;
while(s[i])
i++;
while(str.s[j])
j++;
if(i<j)
return 1;
else if(j>i)
return 0;
else
{
for(i=0;s[i];i++)
{
if(s[i]<str.s[i])
return 1;
}
return 0;
}
}
bool operator==(String str)
{
int i=0,j=0;
while(s[i])
i++;
while(str.s[j])
j++;
if(i!=j)
return 0;
else
{
for(i=0;s[i];i++)
{
if(s[i]!=str.s[i])
return 0;
}
return 1;
}
}
bool operator>=(String str)
{
int i=0,j=0;
while(s[i])
i++;
while(str.s[j])
j++;
if(i<j)
return 0;
else if(i>j)
return 1;
else
{
for(i=0;s[i];i++)
{
if(s[i]<str.s[i])
return 0;
}
return 1;
}
}
bool operator<=(String str)
{
int i=0,j=0;
while(s[i])
i++;
while(str.s[j])
j++;
if(i>j)
return 0;
else if(i<j)
return 1;
else
{
for(i=0;s[i];i++)
{
if(s[i]>str.s[i])
return 0;
}
return 1;
}
}
bool operator!=(String str)
{
int i=0,j=0;
while(s[i])
i++;
while(str.s[j])
j++;
if(i!=j)
return 1;
else
{
for(i=0;s[i];i++)
{
if(s[i]==str.s[i])
return 0;
}
return 1;
}
}

friend istream& operator>>(istream&,String&);
friend ostream& operator<<(ostream&,String&);
friend int strlen(const String&);
friend void strcpy(String&,const String&);
friend void strncpy(String&,const String&,int);
friend int strcmp(const String&,const String&);
friend int strncmp(const String&,const String&,int);
friend void strcat(String&,const String&);
friend void strncat(String&,const String&,int);
friend void strrev(String&);
friend void strupr(String&);
friend void strlwr(String&);
friend char* strchr(const String&,char);
friend char* strrchr(const String&,char);
friend char* strstr(const String&,const char*);
};
istream& operator>>(istream& in,String& str)
{
in>>str.s;
return in;
}
ostream& operator<<(ostream& out,String& str)
{
out<<str.s<<endl;
return out;
}
int strlen(const String& str)
{
int len;
for(len=0;str.s[len];len++);
return len;
}
void strcpy(String& des,const String& src)
{
for(int i=0;src.s[i];i++)
des.s[i]=src.s[i];
}
void strncpy(String& des,const String& src,int n)
{
for(int i=0;i<n;i++)
des.s[i]=src.s[i];
}
int strcmp(const String& des,const String& src)
{
int i=0;
while(des.s[i] && src.s[i])
{
if(des.s[i]!=src.s[i])
return des.s[i] - src.s[i];
i++;
}
return des.s[i] - src.s[i];
}
int strncmp(const String& des,const String& src,int n)
{
int i=0;
while(des.s[i] && src.s[i] && i<n)
{
if(des.s[i]!=src.s[i])
return des.s[i]-src.s[i];
i++;
}
if(i==n)
return 0;
return des.s[i]-src.s[i];
}
void strcat(String& des,const String& src)
{
int len=strlen(des);
for(int i=0;src.s[i];i++)
des.s[len+i]=src.s[i];
}
void strncat(String& des,const String& src,int n)
{
int len=strlen(des);
for(int i=0;i<n;i++)
des.s[len+i]=src.s[i];
}
void strrev(String& str)
{
int i,j;
for(i=0,j=strlen(str)-1;i<j;i++,j--)
{
char temp=str.s[i];
str.s[i]=str.s[j];
str.s[j]=temp;
}
}
void strupr(String& str)
{
for(int i=0;str.s[i];i++)
{
if(str.s[i]>='a' && str.s[i]<='z')
str.s[i]-=32;
}
}
void strlwr(String& str)
{
for(int i=0;str.s[i];i++)
{
if(str.s[i]>='A' && str.s[i]<='Z')
str.s[i]+=32;
}
}
char* strchr(const String& str,char ch)
{
for(int i=0;str.s[i];i++)
{
if(str.s[i]==ch)
return &str.s[i];
}
}
char* strrchr(const String& str,char ch)
{
for(int i=strlen(str)-1;i>=0;i--)
{
if(str.s[i]==ch)
return &str.s[i];
}
}
char* strstr(const String& str,const char* p)
{
if(p[0]=='\0')
return str.s;
int len1=strlen(str);
int len2,i,j;
for(len2=0;p[len2];len2++);
if(len1<len2)
return 0;
else
{
for(i=0;str.s[i];i++)
{
if(str.s[i]==p[0])
{
for(j=1;p[j];j++)
{
if(str.s[i+j]!=p[j])
break;
}
if(j==len2)
return &str.s[i];
}
}
return 0;
}
}















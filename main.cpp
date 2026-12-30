
#include<iostream>
#include "header.h"
int main()
{
    String s1("Hello");
    String s2("World");
    String s3;

    // 1. Input and Output operators
    cout << CYAN << BOLD << "\n----- 1. INPUT AND OUTPUT -----" << RESET << endl;

    cout << YELLOW << "Before: s3 = Empty" << RESET << endl;
    cout << YELLOW << "Enter a string: " << RESET;
    cin >> s3;

    cout << GREEN << "After: s3 = " << BLUE << s3 << RESET << endl;

    // 2. Assignment operator
    cout << CYAN << BOLD << "\n----- 2. ASSIGNMENT OPERATOR -----" << RESET << endl;

    cout << YELLOW << "Before: s3 = " << BLUE << s3 << RESET << endl;

    s3 = s1;

    cout << GREEN << "After: s3 = " << BLUE << s3 << RESET << endl;

    // 3. Concatenation operator
    cout << CYAN << BOLD << "\n----- 3. CONCATENATION OPERATOR -----" << RESET << endl;

    cout << YELLOW << "Before: s1 = " << BLUE << s1 << RESET << endl;
    cout << YELLOW << "Before: s2 = " << BLUE << s2 << RESET << endl;
    cout << YELLOW << "Before: s3 = " << BLUE << s3 << RESET << endl;

    s3 = s1 + s2;

    cout << GREEN << "After: s3 = " << BLUE << s3 << RESET << endl;

    // 4. Subscript operator
    cout << CYAN << BOLD << "\n----- 4. SUBSCRIPT OPERATOR -----" << RESET << endl;

    cout << YELLOW << "Before: s1 = " << BLUE << s1 << RESET << endl;

    cout << GREEN << "s1[0]: " << BLUE << s1[0] << RESET << endl;
    cout << GREEN << "s1[1]: " << BLUE << s1[1] << RESET << endl;

    s1[0] = 'J';

    cout << GREEN << "After: s1 = " << BLUE << s1 << RESET << endl;

    // 5. Relational operators
    cout << CYAN << BOLD << "\n----- 5. RELATIONAL OPERATORS -----" << RESET << endl;

    String a("Apple");
    String b("Banana");
    String c("Apple");

    cout << YELLOW << "a = " << BLUE << a << RESET << endl;
    cout << YELLOW << "b = " << BLUE << b << RESET << endl;
    cout << YELLOW << "c = " << BLUE << c << RESET << endl;

    cout << GREEN << "a > b  : " << YELLOW << (a > b) << RESET << endl;
    cout << GREEN << "a < b  : " << YELLOW << (a < b) << RESET << endl;
    cout << GREEN << "a == c : " << YELLOW << (a == c) << RESET << endl;
    cout << GREEN << "a >= c : " << YELLOW << (a >= c) << RESET << endl;
    cout << GREEN << "a <= b : " << YELLOW << (a <= b) << RESET << endl;
    cout << GREEN << "a != b : " << YELLOW << (a != b) << RESET << endl;

    // 6. strlen
    cout << CYAN << BOLD << "\n----- 6. STRLEN -----" << RESET << endl;

    cout << YELLOW << "Before: a = " << BLUE << a << RESET << endl;
    cout << GREEN << "After: Length of a = " << YELLOW << strlen(a) << RESET << endl;

    // 7. strcpy
    cout << CYAN << BOLD << "\n----- 7. STRCPY -----" << RESET << endl;

    cout << YELLOW << "Before: s3 = " << BLUE << s3 << RESET << endl;
    cout << YELLOW << "Source: b = " << BLUE << b << RESET << endl;

    strcpy(s3, b);

    cout << GREEN << "After: s3 = " << BLUE << s3 << RESET << endl;

    // 8. strncpy
    cout << CYAN << BOLD << "\n----- 8. STRNCPY -----" << RESET << endl;

    cout << YELLOW << "Before: s3 = " << BLUE << s3 << RESET << endl;
    cout << YELLOW << "Source: a = " << BLUE << a << RESET << endl;

    strncpy(s3, a, 3);

    cout << GREEN << "After: s3 = " << BLUE << s3 << RESET << endl;

    // 9. strcmp
    cout << CYAN << BOLD << "\n----- 9. STRCMP -----" << RESET << endl;

    cout << YELLOW << "a = " << BLUE << a << RESET << endl;
    cout << YELLOW << "b = " << BLUE << b << RESET << endl;
    cout << YELLOW << "c = " << BLUE << c << RESET << endl;

    cout << GREEN << "strcmp(a,b): " << YELLOW << strcmp(a,b) << RESET << endl;
    cout << GREEN << "strcmp(a,c): " << YELLOW << strcmp(a,c) << RESET << endl;

    // 10. strncmp
    cout << CYAN << BOLD << "\n----- 10. STRNCMP -----" << RESET << endl;

    cout << YELLOW << "a = " << BLUE << a << RESET << endl;
    cout << YELLOW << "b = " << BLUE << b << RESET << endl;
    cout << YELLOW << "c = " << BLUE << c << RESET << endl;

    cout << GREEN << "strncmp(a,b,2): " << YELLOW << strncmp(a,b,2) << RESET << endl;
    cout << GREEN << "strncmp(a,c,3): " << YELLOW << strncmp(a,c,3) << RESET << endl;

    // 11. strcat
    cout << CYAN << BOLD << "\n----- 11. STRCAT -----" << RESET << endl;

    String d("Hello");
    String e("World");

    cout << YELLOW << "Before: d = " << BLUE << d << RESET << endl;
    cout << YELLOW << "Before: e = " << BLUE << e << RESET << endl;

    strcat(d,e);

    cout << GREEN << "After: d = " << BLUE << d << RESET << endl;

    // 12. strncat
    cout << CYAN << BOLD << "\n----- 12. STRNCAT -----" << RESET << endl;

    String f("Good");
    String g("Morning");

    cout << YELLOW << "Before: f = " << BLUE << f << RESET << endl;
    cout << YELLOW << "Before: g = " << BLUE << g << RESET << endl;

    strncat(f,g,3);

    cout << GREEN << "After: f = " << BLUE << f << RESET << endl;

    // 13. strrev
    cout << CYAN << BOLD << "\n----- 13. STRREV -----" << RESET << endl;

    String h("HELLO");

    cout << YELLOW << "Before: h = " << BLUE << h << RESET << endl;

    strrev(h);

    cout << GREEN << "After: h = " << BLUE << h << RESET << endl;

    // 14. strupr
    cout << CYAN << BOLD << "\n----- 14. STRUPR -----" << RESET << endl;

    String i("hello world");

    cout << YELLOW << "Before: i = " << BLUE << i << RESET << endl;

    strupr(i);

    cout << GREEN << "After: i = " << BLUE << i << RESET << endl;

    // 15. strlwr
    cout << CYAN << BOLD << "\n----- 15. STRLWR -----" << RESET << endl;

    String j("HELLO WORLD");

    cout << YELLOW << "Before: j = " << BLUE << j << RESET << endl;

    strlwr(j);

    cout << GREEN << "After: j = " << BLUE << j << RESET << endl;

    // 16. strchr
    cout << CYAN << BOLD << "\n----- 16. STRCHR -----" << RESET << endl;

    String k("Programming");

    cout << YELLOW << "Before: k = " << BLUE << k << RESET << endl;

    char *p = strchr(k,'g');

    if(p)
        cout << GREEN << "First occurrence: " << BLUE << p << RESET << endl;
    else
        cout << RED << "Character not found" << RESET << endl;

    // 17. strrchr
    cout << CYAN << BOLD << "\n----- 17. STRRCHR -----" << RESET << endl;

    cout << YELLOW << "Before: k = " << BLUE << k << RESET << endl;

    p = strrchr(k,'g');

    if(p)
        cout << GREEN << "Last occurrence: " << BLUE << p << RESET << endl;
    else
        cout << RED << "Character not found" << RESET << endl;

    // 18. strstr
    cout << CYAN << BOLD << "\n----- 18. STRSTR -----" << RESET << endl;

    cout << YELLOW << "Before: k = " << BLUE << k << RESET << endl;

    p = strstr(k,"gram");

    if(p)
        cout << GREEN << "Substring found: " << BLUE << p << RESET << endl;
    else
        cout << RED << "Substring not found" << RESET << endl;

    cout << MAGENTA << BOLD;
    cout << "\n========================================" << endl;
    cout << "          PROGRAM COMPLETED             " << endl;
    cout << "========================================" << RESET << endl;

    return 0;
}


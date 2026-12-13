//IMPLEMENTED MY OWN STRING CLASS C++

#include "header.h"
int main()
{
    cout << "\n---------- CONSTRUCTORS ----------\n";
   //default constructor
   String s1;
    cout<<"default string : "<<s1<<endl;

    //parameterized constructor
    String s2("vector");
    cout<<"parameterized string : "<<s2<<endl;

    //copy constructor
    String s3(s2);
    cout<<"copy string: "<<s3<<endl;

    //Assignment operator
    String s4;
    s4=s2;

    cout << "original string: " << s2 << endl;
    cout << "Assigned string: " << s4 << endl;

   // Self-assignment
    s4 = s4;
    cout << "After self assignment: " << s4 << endl;


   cout << "\n---------- STREAM OPERATORS ----------\n";
    String s5;
    cout<<"enter string "<<endl;
    cin>>s5; 
    cout << "entered string: " << s5 << endl;

     // Addition operator
    cout << "\n---------- ADDITION OPERATOR ----------\n";
    String a("Hello ");
    String b("World");

    String c = a + b;
    cout << "First string: " << a << endl;
    cout << "Second string: " << b << endl;
    cout << "Concatenated string: " << c << endl;

      // Subscript operator
    cout << "\n---------- SUBSCRIPT OPERATOR ----------\n";

    String s6("VECTOR");
    cout << "Original string: " << s6<< endl;
    cout << "Character at index 0: " << s6[0] << endl;
    cout << "Character at index 3: " << s6[3] << endl;

    s6[0] = 'S';
    cout << "After modification: " << s6 << endl;

    // Comparison operators
    cout << "\n---------- COMPARISON OPERATORS ----------\n";

    String x("hyderabad");
    String y("banglore");
    String z("hyderabad");

    cout << "x = " << x << endl;
    cout << "y = " << y << endl;
    cout << "z = " << z << endl;

    cout << "x == z : " << (x == z) << endl;
    cout << "x != y : " << (x != y) << endl;
    cout << "x > y  : " << (x > y) << endl;
    cout << "x < y  : " << (x < y) << endl;
    cout << "x >= z : " << (x >= z) << endl;
    cout << "x <= z : " << (x <= z) << endl;
    cout << "Compare x and y: " << x.compare(y) << endl;

    cout << "\n---------- STRING FRIEND FUNCTIONS ----------\n";
   // strcpy
    cout << "\n----------- strcpy -----------\n";
    String p("Embedded");
    String q("Systems");
    cout << "Source string : " << q << endl;
    strcpy(p, q);
    cout << "Copied string : " << p << endl;


   // strncpy
    cout << "\n----------- strncpy -----------\n";
    String r("Microcontroller");
    String t("ARM");
    cout << "Source string : " << t << endl;
    strncpy(r, t, 2);
    cout << "Copied string : " << r << endl;

     // strcmp
   cout << "\n----------- strcmp -----------\n";
    String u("Hello");
    String v("Hello");
    cout << "First string  : " << u << endl;
    cout << "Second string : " << v << endl;
    cout << "Compare result: " << strcmp(u, v) << endl;

       // strncmp
    cout << "\n----------- strncmp -----------\n";   
    String w("Vector");
    String k("Vectra");
   cout << "First string  : " << w << endl;
    cout << "Second string : " << k << endl;
    cout << "Compare result: " << strncmp(w, k, 3) << endl;

     // strcat
   cout << "\n----------- strcat -----------\n";
    String m("Hello ");
    String n("World");
    cout << "First string  : " << m << endl;
    cout << "Second string : " << n << endl;
    strcat(m, n);
    cout << "Result string : " << m << endl;

   // strncat
    cout << "\n----------- strncat -----------\n";
    String o("Embedded ");
    String d("Systems");
    cout << "First string  : " << o << endl;
    cout << "Second string : " << d << endl;
    strncat(o, d, 3);
    cout << "Result string : " << o << endl;

    // strrev
   cout << "\n----------- strrev -----------\n";
    String re("VECTOR");
   cout << "Original string : " << re << endl;
    strrev(re);
    cout << "Reversed string : " << re << endl;

     // strupr
    cout << "\n----------- strupr -----------\n";
    String s7("embedded systems");
    cout << "Original string : " << s7 << endl;
    strupr(s7);
    cout << "Uppercase string: " << s7 << endl;

    // strlwr
    cout << "\n----------- strlwr -----------\n";
    String s8("EMBEDDED SYSTEMS");
    cout << "Original string : " << s8 << endl;
    strlwr(s8);
    cout << "Lowercase string: " << s8 << endl;

     // strchr
     cout << "\n----------- strchr -----------\n";
    String s9("VECTOR");
    cout << "Original string : " << s9 << endl;
    char *ptr1 = strchr(s9, 'T');
    if(ptr1)
        cout << "Found character: " << ptr1  << endl;
    else
        cout << "Character not found\n";


   // strrchr
   cout << "\n----------- strrchr -----------\n";
    String s10("PROGRAMMING");
    cout << "Original string : " << s10 << endl;
    char *ptr2 = strrchr(s10, 'M');
    if(ptr2)
        cout << "Last occurence: " << ptr2 << endl;
    else
        cout << "Character not found\n";


   // strstr
   cout << "\n----------- strstr -----------\n";

    String s11("Embedded Systems");
    cout << "Original string : " << s11 << endl;
    char *ptr3 = strstr(s11, "Systems");
    if(ptr3)
        cout << "found substring : " << ptr3 << endl;
    else
        cout << "Substring not found\n";


   // strlen
   cout << "\n----------- strlen -----------\n";
    String s12("Vector India");
    cout << "Given string  : " << s12 << endl;
    cout << "String length : " << strlen(s12) << endl<<endl;

    return 0;

}
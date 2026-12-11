#include <iostream>
#include <cstring>
using namespace std;
int main()
{
char key[]="apple";
char buffer[80];

do{
cout<<"Guess my favorite fruit?";
cin>>buffer;
cout<<endl;
}

while(strcmp(key,buffer) !=0);
cout<<"Correct answer"<<endl;
return 0;
}
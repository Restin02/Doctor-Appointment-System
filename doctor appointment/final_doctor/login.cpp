#include<iostream>
#include<fstream>
using namespace std;


int main()
{
int op,a,n;
    char name[40];
    int slno;
fstream p,pp,ppp;
do
{
cout<<"\n1-create login list\n2-add new loginid\n3-create department\n4-add new department\n5-create doctor\n6-add new doctor\n7-exit";
cout<<"\nenter option: ";
cin>>op;
switch(op)
{
case 1:
p.open("loginidlist.txt",ios::out);
a=1001;
do
{
fflush(stdin);
slno=a;
cout<<"Enter Name: ";
cin.get(name,40);
p<<slno<<"\t"<<name<<endl;
a++;
cin>>n;
}while(n==1);
p.close();

    break;
case 2:

p.open("loginidlist.txt",ios::in);

 while(p>>slno>>name)
 {
     a=slno;
 }
 p.close();
p.open("loginidlist.txt",ios::app);
a++;
do
{
fflush(stdin);
slno=a;
cout<<"Enter Name: ";
cin.get(name,40);
p<<slno<<"\t"<<name<<endl;
a++;
cin>>n;
}while(n==1);
p.close();
    break;

case 3:
pp.open("deplist.txt",ios::out);
a=1;
do
{
fflush(stdin);
slno=a;
cout<<"Enter Department: ";
cin.get(name,40);
pp<<slno<<"\t"<<name<<endl;
a++;
cin>>n;
}while(n==1);
pp.close();
    break;

case 4:
    p.open("deplist.txt",ios::in);

 while(p>>slno>>name)
 {
     a=slno;
 }
 p.close();
p.open("deplist.txt",ios::app);
a++;
do
{
fflush(stdin);
slno=a;
cout<<"Enter Department: ";
cin.get(name,40);
p<<slno<<"\t"<<name<<endl;
a++;
cin>>n;
}while(n==1);
p.close();
    break;

case 5:
ppp.open("doctlist.txt",ios::out);
a=1;
do
{
fflush(stdin);
slno=a;
ppp<<slno;
cout<<" Department "<<a;
for(int i=1;i<=3;i++)
{
    fflush(stdin);
cout<<"\nEnter Doctor: ";
cin.get(name,40);
ppp<<"\t"<<name;
}
ppp<<endl;
a++;
cin>>n;
}while(n==1);
ppp.close();
    break;
case 6:
    p.open("doctlist.txt",ios::in);

 while(p>>slno>>name)
 {
     a=slno;
 }
 p.close();
p.open("doctlist.txt",ios::app);
a++;
do
{
fflush(stdin);
slno=a;
ppp<<slno;
cout<<" Department "<<a;
for(int i=1;i<=3;i++)
{
cout<<"\nEnter Doctor: ";
cin.get(name,40);
ppp<<"\t"<<name;
}
pp<<endl;
a++;
cin>>n;
}while(n==1);
p.close();

    break;
case 7:
    exit(0);
    break;
default:
    cout<<"\nYou entered invalid option....... Press enter key to continue!";
    cin.get();
    break;
}
cin.get();

}while(true);


return (0);

}

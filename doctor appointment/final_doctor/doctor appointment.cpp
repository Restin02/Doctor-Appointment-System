#include<iostream>
#include<fstream>
#include<stdlib.h>
#include<conio.h>
#include<string.h>
using namespace std;

class appointment
{
    int op,n,c,d,sl,co,t,y1,l=0,i=1,h=0,k=0,tn=20,j=0,y=145754;
    int slno,a,a1,age,exp;
    static int b,lo,q[5],u[5][5];
    char name[30],gen[8],address[30],place[20];
    long long phno;
    char depname[30],dname1[30],dname2[30],dinfo[50];
    fstream p1,p2,p3,p4,p5;
public:
    void day();
    void doct();
    void dep();
    void display();
    void login();
    void signup();
    void ma_system();
    void cancel();
    void doctstatus();

}A;

void appointment::day()
    {
     y++;
        do
    {
        system("cls");
    cout<<"\n\t\t\t\tCALENDAR";
    cout<<"\n\tFEBRUARY\t\t\t\t\t2023";
    cout<<"\n\tSUN\tMON\tTUE\tWED\tTHU\tFRI\t SAT";
    cout<<"\n\n\t19\t20\t21\t22\t23\t24\t 25";
    cout<<"\n\n\n\tChoose Date: ";
    cin>>op;
    cout<<"\n\n";
    sl=3;
    tn++;
    switch(op)
    {
    case 19:
        cout<<"\n\t HOLIDAY";
        cout<<"\n\t No Slot Available";
        cout<<"\n\n\n\tChoose Another Date Enter No.1\n\n\tEnter: ";

        break;
    case 20:
            co=u[b][20];
            if(u[b][20]<=sl&&u[b][20]>=0)
            {
                co++;
                u[b][20]=co;
            }
            if(u[b][20]<=2)
            {
                cout<<"\n\t"<<sl-u[b][20]<<" - Slot Available";
                t=20;
                p5.open("appointment.txt",ios::app);
                p5<<y<<"\t"<<lo<<"\t"<<b<<"\t"<<t<<"\t"<<tn<<endl;
                p5.close();
                cout<<"\n\n\n\tConfirm the Date Enter No. 2\n\n\tEnter: ";
            }
            if(u[b][20]>=3)
            {
                cout<<"\n\t No Slot Available";
                cout<<"\n\n\n\tChoose Another Date Enter No.1\n\n\tEnter: ";
            }

        break;
    case 21:

        co=u[b][21];
            if(u[b][21]<=sl&&u[b][21]>=0)
            {
                co++;
                u[b][21]=co;
            }
            if(u[b][21]<=2)
            {
                cout<<"\n\t"<<sl-u[b][21]<<" - Slot Available";
                t=21;
                p5.open("appointment.txt",ios::app);
                p5<<y<<"\t"<<lo<<"\t"<<b<<"\t"<<t<<"\t"<<tn<<endl;
                p5.close();
                cout<<"\n\n\n\tConfirm the Date Enter No. 2\n\n\tEnter: ";
            }
            if(u[b][21]>=3)
            {
                cout<<"\n\t No Slot Available";
                cout<<"\n\n\n\tChoose Another Date Enter No.1\n\n\tEnter: ";
            }

        break;
    case 22:
        co=u[b][22];
            if(u[b][22]<=sl&&u[b][22]>=0)
            {
                co++;
                u[b][22]=co;
            }
            if(u[b][2]<=2)
            {
                cout<<"\n\t"<<sl-u[b][22]<<" - Slot Available";
                t=22;
                p5.open("appointment.txt",ios::app);
                p5<<y<<"\t"<<lo<<"\t"<<b<<"\t"<<t<<"\t"<<tn<<endl;
                p5.close();
                cout<<"\n\n\n\tConfirm the Date Enter No. 2\n\n\tEnter: ";
            }
            if(u[b][22]>=3)
            {
                cout<<"\n\t No Slot Available";
                cout<<"\n\n\n\tChoose Another Date Enter No.1\n\n\tEnter: ";
            }

        break;
    case 23:
        cout<<"\n\t HOLIDAY";
        cout<<"\n\t No Slot Available";
        cout<<"\n\n\n\tChoose Another Date Enter No.1\n\n\tEnter: ";

        break;
    case 24:
        co=u[b][24];
            if(u[b][24]<=sl&&u[b][24]>=0)
            {
                co++;
                u[b][24]=co;
            }
            if(u[b][24]<=2)
            {
                cout<<"\n\t"<<sl-u[b][24]<<" - Slot Available";
                t=24;
                p5.open("appointment.txt",ios::app);
                p5<<y<<"\t"<<lo<<"\t"<<b<<"\t"<<t<<"\t"<<tn<<endl;
                p5.close();
                cout<<"\n\n\n\tConfirm the Date Enter No. 2\n\n\tEnter: ";
            }
            if(u[b][24]>=3)
            {
                cout<<"\n\t No Slot Available";
                cout<<"\n\n\n\tChoose Another Date Enter No.1\n\n\tEnter: ";
            }

        break;
    case 25:
        co=u[b][25];
            if(u[b][25]<=sl&&u[b][25]>=0)
            {
                co++;
                u[b][25]=co;
            }
            if(u[b][25]<=2)
            {
                cout<<"\n\t"<<sl-u[b][25]<<" - Slot Available";
                t=25;
                p5.open("appointment.txt",ios::app);
                p5<<y<<"\t"<<lo<<"\t"<<b<<"\t"<<t<<"\t"<<tn<<endl;
                p5.close();
                cout<<"\n\n\n\tConfirm the Date Enter No. 2\n\n\tEnter: ";
            }
            if(u[b][25]>=3)
            {
                cout<<"\n\t No Slot Available";
                cout<<"\n\n\n\tChoose Another Date Enter No.1\n\tEnter: ";
            }

        break;
    default:
        cout<<"\n\tYou Select Invalid Date....!!!!\n";
        cout<<"\n\n\n\tChoose Another Date Enter No.1\n\n\tEnter: ";
    }
    cin>>n;
    }while(n==1);
    j=1;
    system("cls");
    }

void appointment::doct()
    {
        int flag=0;
        while(flag==0)
        {
        system("cls");
        p3.open("doctlist.txt",ios::in);
        cout<<"\n\n\t\t DOCTORS\n\n";
        while(p3>>slno>>dname1>>dname2)
        {
            if (slno==b)
            {
               cout<<"\t"<<i<<" - "<<dname1<<endl;
               cout<<"\t"<<i+1<<" - "<<dname2<<endl;

               break;
            }
        }
        p3.close();
        cout<<"\n\n\tSelect Slno: ";
        cin>>d;
        p3.open("doctlist.txt",ios::in);
        while(p3>>slno>>dname1>>dname2)
        {
            if(slno==d)
            {
            b=b*10+d;
            q[k+1]=b;
            k++;
            system("cls");
            p4.open("dep&doctlist.txt",ios::in);
            while(p4>>op>>depname>>dname1>>exp>>dinfo)
            {
            if(b==op)
            {
                cout<<"\n\t\t\t\tDoctor Information";
                cout<<"\n\n\n\tName: "<<dname1<<"\t\t\tDepartment: "<<depname;
                cout<<"\n\n\tExperience: "<<exp<<" years\t\t\tDegree - "<<dinfo;
            }
            }
            p4.close();
            cout<<"\n\n\n\nChoose Appointment Date...... Press Enter Key!!!";
            cin.get();
            cin.get();
            A.day();
            flag=1;
            }
        }
        p3.close();
        if(flag==0)
        {
           cout<<"\n\tError! No such Sl no: "<<d<<" Exist.";
           cin.get();
           cin.get();
        }
        }

        }

void appointment::dep()
    {
        int flag=0;
        b=0;
        while(flag==0)
        {
        p2.open("deplist.txt",ios::in);
        system("cls");
       cout<<"\n\n\t   ALL DEPARTMENTS\n\n";
        while(p2>>slno>>depname)
        {
        cout<<"\t"<<slno<<" - "<<depname<<endl;
        }
        p2.close();
        cout<<"\n\n\tSelect Slno: ";
        cin>>c;
        p2.open("deplist.txt",ios::in);
        while(p2>>slno>>depname)
        {
            if(c==slno)
            {
               b=b+c;
               A.doct();
               flag=1;
            }

        }
        p2.close();
        if(flag==0)
        {
           cout<<"\n\tError! No such Sl no: "<<c<<" Exist.";
           cin.get();
           cin.get();
        }
        }


    }
void appointment::display()
    {
        cout<<"\n";
        p5.open("appointment.txt",ios::in);
             while(p5>>y1>>op>>b>>t>>tn)
             {
              if(lo==op)
              {
             p4.open("dep&doctlist.txt",ios::in);
             while(p4>>slno>>depname>>dname1>>exp>>dinfo)
               {
                   if(b==slno)
                   {
              cout<<"\n\n\tAppointment_No:"<<y1<<"\t  Date :"<<t<<"/02/2023"<<"    Department: "<<depname<<"    Doctor: "<<dname1;
              cout<<"\n\tToken: "<<tn;
                }
               }
                p4.close();
               }
             }
             cout<<"\n\n\n";
              p5.close();
    }

void appointment::cancel()
{
   int flag=0,ap;
   p1.open("temp.txt",ios::out);
   p1.close();
   p2.open("appointment.txt",ios::in);
   p1.open("temp.txt",ios::app);
   cout<<"\n\n\tEnter Appointment_No for Cancel: ";
   cin>>ap;
    while(p2>>y1>>op>>b>>t>>tn)
     {
      if(ap!=y1)
      {
      p1<<y1<<"\t"<<op<<"\t"<<b<<"\t"<<t<<"\t"<<tn<<endl;
      }
      else
      {
       flag++;
       cin.get();
       system("cls");
       cout<<"\n\n\t\tAppointment successfully Canceled";
      }
     }
    p1.close();
    p2.close();
    p1.open("appointment.txt",ios::out);
    p1.close();
    p1.open("appointment.txt",ios::app);
    p2.open("temp.txt",ios::in);
    while(p2>>y1>>op>>b>>t>>tn)
    {
        p1<<y1<<"\t"<<op<<"\t"<<b<<"\t"<<t<<"\t"<<tn<<endl;
    }
    if(flag==0)
    {
      cout<<"\n\n\tAppointment_No: "<<ap<<" Not matched!!!! ";
    }
    p1.close();
    p2.close();
}

void appointment::doctstatus()
{
             int o,flag=0;
             while(flag==0)
             {
             system("cls");
             cout<<"\n\t\tDoctor Name\t\tDepartment Name\n\n";
             p4.open("dep&doctlist.txt",ios::in);
             while(p4>>slno>>depname>>dname1>>exp>>dinfo)
             {
               cout<<"\t"<<slno<<" - "<<dname1<<"\t\t"<<depname<<endl;
             }
              p4.close();
              cout<<"\n\n\tSelect Slno: ";
              cin>>o;
              p5.open("appointment.txt",ios::in);
              p4.open("dep&doctlist.txt",ios::in);
              while(p4>>slno>>depname>>dname1>>exp>>dinfo)
                     {
                     if(o==slno)
                     {
                        system("cls");
                        cout<<"\n\n\t\t\t  Doctor Appointment Status";
                        cout<<"\n\n\tDoctor: "<<dname1<<"\t\tDepartment: "<<depname;
                     }
                     }
              p1.open("loginidlist.txt",ios::in);
              while(p5>>y1>>op>>b>>t>>tn)
              {
                  if(o==b)
                  {
                      flag=1;
                        //while(p1>>a>>name>>age>>gen>>address>>place>>phno)
                        //{
                           //if(op==a)
                            //{
                                cout<<"\n\n\tAppointment_No:"<<y1<<"\t  Date :"<<t<<"/02/2023"<<"    Patient Name: "<<name;
                                cout<<"\n\tToken: "<<tn;
                            //}
                        //}
                     }

                     }
              p4.close();
              p5.close();
              p1.close();
              if(flag==0)
              {
              system("cls");
              cout<<"\n\n\t Appointment Status not Available";
              flag=1;
              cin.get();
              cin.get();
              }
                  }



}

void appointment::login()
    {

        system("cls");
        p1.open("loginidlist.txt",ios::in);
        cout<<"\n\n\tEnter Your Login Id: ";
        cin>>lo;

        while(p1>>slno>>name>>age>>gen>>address>>place>>phno)
        {

        if(lo==slno)
        {
          do
          {
          system("cls");
          cout<<"\n\n\tWELCOME "<<name;
          cout<<"\n\n\t1-Book Appointment\n\t2-Appointment Status\n\t3-Cancel Appointment\n\t4-Doctor Appointment Status\n\n\tEnter Option: ";
          cin>>op;
           switch(op)
          {
         case 1:
            A.dep();
            cout<<"\n\n\t\t\tAppointment Booked Successfully Completed!!!!\n\n";
            break;
         case 2:
             system("cls");
             if(j==1)
             {
              cout<<"\n\t\t\t\t\t   Your Appointment";
             cout<<"\n\n\t\t\t\t\t   Emirates Hospital";
             cout<<"\n\n\n\tName    : "<<name<<"\t\t\t\t\t\t\tGender : "<<gen;
             cout<<"\n\tAge     : "<<age<<"\n\tAddress : "<<address<<"\n\tPh_No   : "<<phno;
              A.display();
             }
             if(j==0)
             {
             cout<<"\n\n\t Appointment Status not Available";
             }
             p5.close();
             break;
         case 3:
             system("cls");
             if(j==1)
             {
              cout<<"\n\t\t\t\t\t   Your Appointment";
             cout<<"\n\n\t\t\t\t\t   Emirates Hospital";
             cout<<"\n\n\n\tName    : "<<name<<"\t\t\t\t\t\t\tGender : "<<gen;
             cout<<"\n\tAge     : "<<age<<"\n\tAddress : "<<address<<"\n\tPh_No   : "<<phno;
              A.display();
              A.cancel();
             }
             if(j==0)
             {
             cout<<"\n\n\t Appointment Status not Available";
             }
             p5.close();
            break;
         case 4:
             system("cls");
             p1.close();
             A.doctstatus();
             break;
          default:
            system("cls");
             cout<<"\n\tInvalid Options.......";
             break;
          }

          cout<<"\n\n\n\tTake another Appointment -- Enter No.1\n\tView Appointment Status -- Enter No.1";
          cout<<"\n\tCancel Appointment -- Enter No.1\n\tExit & Go to Login page -- Enter No.2\n\n\tEnter: ";
          cin>>n;
           }while(n==1);

           l=1;
           break;
        }
        }
        p1.close();
        if (l!=1)
        {
                cout<<"\n\tInvalid login Id....... Press Enter Key to Continue!";
                cin.get();
                l=0;
        }


    }


void appointment::signup()
 {
system("cls");
p1.open("loginidlist.txt",ios::in);
while(p1>>slno>>name>>age>>gen>>address>>place>>phno)
{
a=slno;
}
p1.close();
p1.open("loginidlist.txt",ios::app);
a++;
system("cls");
fflush(stdin);
slno=a;
cout<<"\tEnter Name: ";
cin.get(name,30);
cout<<"\tEnter Age: ";
cin>>age;
fflush(stdin);
cout<<"\tEnter Gender : ";
cin.get(gen,8);
fflush(stdin);
cout<<"\tEnter Address: ";
cin.get(address,30);
fflush(stdin);
cout<<"\tEnter Place: ";
cin.get(place,20);
fflush(stdin);
cout<<"\tEnter Phone_No: ";
cin>>phno;
cout<<"\n\n\tYour Login ID: "<<a;
p1<<slno<<"\t"<<name<<"\t"<<age<<"\t"<<gen<<"\t"<<address<<"\t"<<place<<"\t"<<phno<<endl;
a++;
p1.close();
cin.get();
    }



void appointment::ma_system()
{
system("cls");
cout<<"\n\tEditing Hospital Management System !!!!\n\n\tAre you sure??\n\t1-Yes\t2-No\n\tEnter: ";
cin>>op;
if(op==1)
{
do
{
system("cls");
cout<<"\n\t\t\t\tHospital Management System";
cout<<"\n\t1-Login id system\n\t2-Department & Doctor system";
cout<<"\n\tEnter Option: ";
cin>>op;
switch(op)
{
case 1:
system("cls");
cout<<"\n\tTake new Login Id Enter No. 1\n\tClear all Login ID Data Enter No. 2\n\tEnter: ";
cin>>op;
if(op==2)
{
p1.open("loginidlist.txt",ios::out);
p1.close();
a=1000;
}
p1.open("loginidlist.txt",ios::in);
while(p1>>slno>>name>>age>>gen>>address>>place>>phno)
{
a=slno;
}
p1.close();
p1.open("loginidlist.txt",ios::app);
a++;
system("cls");
fflush(stdin);
slno=a;
cout<<"\tEnter Name: ";
cin.get(name,30);
cout<<"\tEnter Age: ";
cin>>age;
fflush(stdin);
cout<<"\tEnter Gender : ";
cin.get(gen,8);
fflush(stdin);
cout<<"\tEnter Address: ";
cin.get(address,30);
fflush(stdin);
cout<<"Enter Place: ";
cin.get(place,20);
fflush(stdin);
cout<<"\tEnter Phone_No: ";
cin>>phno;
fflush(stdin);
cout<<"\n\n\tYour Login ID: "<<a;
p1<<slno<<"\t"<<name<<"\t"<<age<<"\t"<<gen<<"\t"<<address<<"\t"<<place<<"\t"<<phno<<endl;
a++;
p1.close();
break;

case 2:
system("cls");
cout<<"\n\tAdd New Department & Doctor Enter No. 1\n\tClear all Departments & Doctors Data Enter No. 2\n\tEnter: ";
cin>>op;
if(op==2)
{
p2.open("deplist.txt",ios::out);
p2.close();
p3.open("doctlist.txt",ios::out);
p3.close();
p4.open("dep&doctlist.txt",ios::out);
p4.close();
a=0;
}
p2.open("deplist.txt",ios::in);
while(p2>>slno>>depname)
{
a=slno;
}
p2.close();
p2.open("deplist.txt",ios::app);
a++;
system("cls");
fflush(stdin);
slno=a;
cout<<"\tEnter Department Name: ";
cin.get(depname,30);
fflush(stdin);
p2<<slno<<"\t"<<depname<<endl;

p3.open("doctlist.txt",ios::in);
while(p3>>slno>>dname1>>dname2)
{
;
}
p3.close();
p3.open("doctlist.txt",ios::app);
fflush(stdin);
slno=a;
p3<<slno;
system("cls");
cout<<"\tDepartment "<<a<<" : "<<depname;
a1=1;
fflush(stdin);
cout<<"\n\tEnter Doctor1: ";
cin.get(dname1,30);
p3<<"\t"<<dname1;
cout<<"\n\tEnter Doctor1 Experiences Years: ";
cin>>exp;
fflush(stdin);
cout<<"\n\tEnter Doctor1 Info: ";
cin.get(dinfo,50);
slno=a*10+a1;
p4.open("dep&doctlist.txt",ios::app);
fflush(stdin);
p4<<slno<<"\t"<<depname<<"\t"<<dname1<<"\t"<<exp<<"\t"<<dinfo<<endl;
p4.close();
a1++;
fflush(stdin);
cout<<"\n\tEnter Doctor2: ";
cin.get(dname2,30);
p3<<"\t"<<dname2<<endl;
p3.close();
cout<<"\n\tEnter Doctor2 Experiences Years: ";
cin>>exp;
fflush(stdin);
cout<<"\n\tEnter Doctor2 Info: ";
cin.get(dinfo,50);
slno=a*10+a1;
p4.open("dep&doctlist.txt",ios::app);
fflush(stdin);
p4<<slno<<"\t"<<depname<<"\t"<<dname2<<"\t"<<exp<<"\t"<<dinfo<<endl;
p4.close();
a1++;
p2.close();
break;

default:
system("cls");
cout<<"\n\tInvalid Option.......";
break;
}
cout<<"\n\n\tGo to Hospital Management System Enter No.1\n\tExit from Hospital Management system Enter No.2\n\tEnter: ";
cin>>n;
}while(n==1);
}
}

int appointment::b;
int appointment::lo;
int appointment::q[5];
int appointment::u[5][5];


void quit()
    {
    system("cls");
    cout<<"\n\n\n\t\t THANK YOU!!!\n\n\n\n ";
    }


void project()
{
    int op;
    fstream p;
    p.open("appointment.txt",ios::out);
    p.close();
    p.open("temp.txt",ios::out);
    p.close();
    do
    {
    system("cls");
    cout<<"\n\t\t\t\tEmirates Hospital";
    cout<<"\n\n\n\t1-Log in\n\t2-Sign up\n\t3-Edit Hospital Management System\n\t4-Exit";
    cout<<"\n\n\tEnter option: ";
    cin>>op;
    switch(op)
    {
        case 1:
            A.login();
            break;
        case 2:
            A.signup();
            break;
        case 3:
            A.ma_system();
            break;
        case 4:
            quit();
            exit(0);
            break;
        default:
            cout<<"\n\tYou Entered Invalid Option....... Press Enter key to Continue!";
            cin.get();
            break;
    }
    cin.get();
    }while(true);
}


int main()
  {
    do
    {
    char username[20];
	char password[20];
	system("cls");
	cout<<"\n\tPlease Enter the Username: ";
	cin>>username;
	cout<<"\tPlease Enter the password: ";
	cin>>password;
	if(strcmp(username,"restin")==0)
	{
		if(strcmp(password,"12345")==0)
		{
		    system("cls");
			cout<<"\n\n\n\n\n\n\n\n\n\t\t\t************ WELCOME EMIRATES HOSPITAL **********";
			cin.get();
			cin.get();
			project();
			system("cls");
		}
		else
		{
			cout<<"\n\tInvalid password";
			cin.get();
			cin.get();

		}
	}
	else
	{
		cout<<"\n\tUsername is Invalid";
		cin.get();
		cin.get();
	}
    }while(true);
	return(0);
  }

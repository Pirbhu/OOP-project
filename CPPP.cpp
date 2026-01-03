#include <iostream>
#include <conio.h>
#include <stdlib.h>
#include <string.h>
#include <fstream>
using namespace std;
class login
{
    char ch;
    string name;
	char pass[100];
	int a;
    public:
    	struct details
		{
    		string UserName,contact;
    		char *Password;
		}details[100];
		
        login()
        {
        	
        }
        void create_account(int i)
        {
        	char psd[20];
            int j,k=0;
            cout<<"\n\t\tEnter your Name: ";
            cin>>details[i].UserName;
            cout<<"\n\t\tEnter your password: ";
            for(j=i;j<=i;j++)
            {
            	ch = _getch();
   				while(ch != 13){//character 13 is enter
      			psd[k]=ch;
      			cout << '*';
      			ch = _getch();
      			k++;
   				}
            }
            details[i].Password = psd;
            cout<<"\n\t\tEnter the Contact Number: ";
            cin>>details[i].contact;
            ofstream out("accounts.txt",ios::app|ios::binary);
//            out.write((char*)&details[i],sizeof(details[i]));
			out<<details[i].UserName;
			out<<endl;
			out<<details[i].Password;
			out<<endl;
			out.close();
        }
        int signin()
		{
			int i=0,j=0,k=0,l=0,a,o;
			string name,psd;
			char pass[100],c;
			cout<<"Enter the username: ";
			cin>>name;
			cout<<"Enter the password: ";
			ch = _getch();
   			while(ch != 13)
			{//character 13 is enter
      			pass[k]=ch;
      			cout << '*';
      			ch = _getch();
      			k++;
   			}
   			cout<<endl;
   			ifstream in("accounts.txt",ios::out| ios::app | ios::binary);
   			for(l=0;l<100;l++)
			{	
			   		
				getline(in,details[l].UserName);
				getline(in,psd);

			
				if(name==details[l].UserName)
				{
					if(pass==psd)
					{
						cout<<"\nLogin Successful";
						cout<<"\nPress any key to move forward!";
						ch = _getch();
						return 1;
						break;
					}
					else
					{
						cout<<"\nIncorrect Password!";
						return 0;
						break;
					}
				}
			}
				cout<<"Username doesn't exist"<<endl;
				return 0;
				in.close();
		}
		void choice()
		{
			cout<<"\n\n\n\n\n\n\n\n\t\t\t\t\t       CAR RENTAL SYSTEM \n\n";
   			cout<<"\t\t\t\t\t------------------------------";
   			cout<<"\n\t\t\t\t\t    1.Create an Account \n";		
   			cout<<"\n\t\t\t\t\t    2.Login \n";
   			cout<<"\n\t\t\t\t\t    3.Back \n";
   			cout<<"\t\t\t\t\t------------------------------";
			cout<<"\n\t\t\t\t\t-> : ";
			cin>>a;
		}
		int geta()
		{
			return a;
		}
//		virtual void Bill()=0;
};
class Suv
{
	protected:
		string Car_name[100];
		string Car_plate_number[100]; 
		string Car_colour[100];
		int car_model[100]; 
		int no_car;
	public:
		void setcar_name()
		{
			Car_name[0] = "Fortuner";
			Car_name[1] = "V8";
			Car_name[2] = "TX";
			Car_name[3] = "TZ";
			Car_name[4] = "Prado";
			Car_name[5] = "Vego";
			Car_name[6] = "Sportage";
			Car_name[7] = "Tucson";
			no_car = 8;	
		}
		void setcar_platenumber()
		{
			Car_plate_number[0] = "BC-123";
			Car_plate_number[1] = "XY-786";
			Car_plate_number[2] = "AB-321";
			Car_plate_number[3] = "TI-145";
			Car_plate_number[4] = "PA-897";
			Car_plate_number[5] = "SP-721";
			Car_plate_number[6] = "SA-764";
			Car_plate_number[7] = "TC-799";
		}
		void setCar_colour()
		{
			Car_colour[0] = "Red";
			Car_colour[1] = "Black";
			Car_colour[2] = "Yellow";
			Car_colour[3] = "Green";
			Car_colour[4] = "Red";
			Car_colour[5] = "Pink";
			Car_colour[6] = "Mate Black";
			Car_colour[7] = "Gray";
		}
		void setcar_model()
		{
			car_model[0] = 2013;
			car_model[1] = 2015;
			car_model[2] = 2016;
			car_model[3] = 2000;
			car_model[4] = 2002;
			car_model[5] = 2004;
			car_model[6] = 2020;
			car_model[7] = 2019;
		}
		void setfilling()
		{
			ofstream fout;
			fout.open("Suvdetails.txt");
			for(int i=0;i<no_car;i++)
			{
				fout<<Car_name[i]<<endl<<Car_plate_number[i]<<endl<<Car_colour[i]<<endl<<car_model[i]<<endl;
			}
			fout.close();
		}
		string findplatenumber(string s)
		{
			string str;
			ifstream fin;
			fin.open("Suvdetails.txt",ios::in);
			for(int i=1;!fin.eof();i++)
			{
				getline(fin,str);
				if(s==str)
				{
					getline(fin,str);
					return str;
					break;
				}
			}
			fin.close();
		}
		void deletinginfo(int a)
		{
			string str;
			ifstream fin1;
			fin1.open("Suvdetails.txt",ios::in);
			ofstream fin2;
			fin2.open("Suvduplicate.txt",ios::out);
			for(int i=1;!fin1.eof();i++)
			{
				if(i==a)
				{
					i+=4;
					getline(fin1,str);
					getline(fin1,str);
					getline(fin1,str);
					getline(fin1,str);
					continue;
				}
				else if(i!=a)
				{
					getline(fin1,str);
					fin2<<str<<endl;
				}
			}
			fin1.close();
			fin2.close();
			ifstream fin3;
			fin3.open("Suvduplicate.txt",ios::in);
			ofstream fin4;
			fin4.open("Suvdetails.txt",ios::out);
			for(int i=1;!fin3.eof();i++)
			{
				getline(fin3,str);
				fin4<<str<<endl;
			}
			fin3.close();
			fin4.close();
		}
		void addcar(string a,string b,string c,int d)
		{
			ofstream fout;
			fout.open("Suvdetails.txt",ios::app);
			fout<<a<<endl<<b<<endl<<c<<endl<<d<<endl;
			fout.close();
		}
		void display()
		{
			ifstream fin;
			string str;
			int j=0;
			fin.open("Suvdetails.txt",ios::in);
			for(int i=1;!fin.eof();i++)
			{
				getline(fin,str);
				if(i%(1+j)==0)
				{
					cout<<str<<endl;
					j+=4;
				}
				else
				{
					continue;
				}
			}
			fin.close();
		}
};

class Sedan
{
	protected:
		string Car_name[100];
		string Car_plate_number[100]; 
		string Car_colour[100];
		int car_model[100]; 
		int no_car;
	public:
		void setcar_name()
		{
			Car_name[0] = "Gli";
			Car_name[1] = "Grande";
			Car_name[2] = "Altis";
			Car_name[3] = "Alsvin";
			Car_name[4] = "City";
			Car_name[5] = "Sonata";
			Car_name[6] = "Elentra";
			Car_name[7] = "Ciaz";
			no_car = 8;
		}
		void setcar_platenumber()
		{
			Car_plate_number[0] = "BCS-123";
			Car_plate_number[1] = "XYZ-786";
			Car_plate_number[2] = "ABC-321";
			Car_plate_number[3] = "TIT-145";
			Car_plate_number[4] = "PAA-897";
			Car_plate_number[5] = "SSP-721";
			Car_plate_number[6] = "ASA-764";
			Car_plate_number[7] = "TCS-799";
		}
		void setCar_colour()
		{
			Car_colour[0] = "Red";
			Car_colour[1] = "Black";
			Car_colour[2] = "Yellow";
			Car_colour[3] = "Green";
			Car_colour[4] = "Red";
			Car_colour[5] = "Pink";
			Car_colour[6] = "Mate Black";
			Car_colour[7] = "Gray";
		}
		void setcar_model()
		{
			car_model[0] = 2003;
			car_model[1] = 2014;
			car_model[2] = 2018;
			car_model[3] = 2000;
			car_model[4] = 2001;
			car_model[5] = 2004;
			car_model[6] = 2022;
			car_model[7] = 2018;
		}
		void setfilling()
		{
			ofstream fout;
			fout.open("Sedandetails.txt");
			for(int i=0;i<no_car;i++)
			{
				fout<<Car_name[i]<<endl<<Car_plate_number[i]<<endl<<Car_colour[i]<<endl<<car_model[i]<<endl;
			}
			fout.close();
		}
		string findplatenumber(string s)
		{
			string str;
			ifstream fin;
			fin.open("Sedandetails.txt",ios::in);
			for(int i=1;!fin.eof();i++)
			{
				getline(fin,str);
				if(s==str)
				{
					getline(fin,str);
					return str;
					break;
				}
			}
			fin.close();
		}
		void deletinginfo(int a)
		{
			string str;
			ifstream fin1;
			fin1.open("Sedandetails.txt",ios::in);
			ofstream fin2;
			fin2.open("Sedanduplicate.txt",ios::out);
			for(int i=1;!fin1.eof();i++)
			{
				if(i==a)
				{
					i+=4;
					getline(fin1,str);
					getline(fin1,str);
					getline(fin1,str);
					getline(fin1,str);
					continue;
				}
				else if(i!=a)
				{
					getline(fin1,str);
					fin2<<str<<endl;
				}
			}
			fin1.close();
			fin2.close();
			ifstream fin3;
			fin3.open("Sedanduplicate.txt",ios::in);
			ofstream fin4;
			fin4.open("Sedandetails.txt",ios::out);
			for(int i=1;!fin3.eof();i++)
			{
				getline(fin3,str);
				fin4<<str<<endl;
			}
			fin3.close();
			fin4.close();
		}
		void addcar(string a,string b,string c,int d)
		{
			ofstream fout;
			fout.open("Sedandetails.txt",ios::app);
			fout<<a<<endl<<b<<endl<<c<<endl<<d<<endl;
			fout.close();
		}
		void display()
		{
			ifstream fin;
			string str;
			int j=0;
			fin.open("Sedandetails.txt",ios::in);
			for(int i=1;!fin.eof();i++)
			{
				getline(fin,str);
				if(i%(1+j)==0)
				{
					cout<<str<<endl;
					j+=4;
				}
				else
				{
					continue;
				}
			}
			fin.close();
		}
};

class Hatchback
{
	protected:
		string Car_name[100];
		string Car_plate_number[100]; 
		string Car_colour[100];
		int car_model[100]; 
		int no_car;
	public:
		void setcar_name()
		{
			Car_name[0] = "Cultus";
			Car_name[1] = "Coure";
			Car_name[2] = "Mehran";
			Car_name[3] = "Vitz";
			Car_name[4] = "Alto";
			Car_name[5] = "Passo";
			Car_name[6] = "Swift";
			Car_name[7] = "Wagnor";
			no_car = 8;
		}
		void setcar_platenumber()
		{
			Car_plate_number[0] = "BCCS-123";
			Car_plate_number[1] = "XYZA-786";
			Car_plate_number[2] = "ABCD-321";
			Car_plate_number[3] = "TITT-145";
			Car_plate_number[4] = "PABA-897";
			Car_plate_number[5] = "SSOP-721";
			Car_plate_number[6] = "SAOE-764";
			Car_plate_number[7] = "TCCS-799";
		}
		void setCar_colour()
		{
			Car_colour[0] = "Red";
			Car_colour[1] = "Black";
			Car_colour[2] = "Yellow";
			Car_colour[3] = "Green";
			Car_colour[4] = "Red";
			Car_colour[5] = "Pink";
			Car_colour[6] = "Mate Black";
			Car_colour[7] = "Gray";
		}
		void setcar_model()
		{
			car_model[0] = 2013;
			car_model[1] = 2015;
			car_model[2] = 2016;
			car_model[3] = 2000;
			car_model[4] = 2002;
			car_model[5] = 2004;
			car_model[6] = 2020;
			car_model[7] = 2019;
		}
		void setfilling()
		{
			ofstream fout;
			fout.open("Hatchbackdetails.txt");
			for(int i=0;i<no_car;i++)
			{
				fout<<Car_name[i]<<endl<<Car_plate_number[i]<<endl<<Car_colour[i]<<endl<<car_model[i]<<endl;
			}
			fout.close();
		}
		string findplatenumber(string s)
		{
			string str;
			ifstream fin;
			fin.open("Hatchbackdetails.txt",ios::in);
			for(int i=1;!fin.eof();i++)
			{
				getline(fin,str);
				if(s==str)
				{
					getline(fin,str);
					return str;
					break;
				}
			}
			fin.close();
		}
		void deletinginfo(int a)
		{
			string str;
			ifstream fin1;
			fin1.open("Hatchbackdetails.txt",ios::in);
			ofstream fin2;
			fin2.open("Hatchbackduplicate.txt",ios::out);
			for(int i=1;!fin1.eof();i++)
			{
				if(i==a)
				{
					i+=4;
					getline(fin1,str);
					getline(fin1,str);
					getline(fin1,str);
					getline(fin1,str);
					continue;
				}
				else if(i!=a)
				{
					getline(fin1,str);
					fin2<<str<<endl;
				}
			}
			fin1.close();
			fin2.close();
			ifstream fin3;
			fin3.open("Hatchbackduplicate.txt",ios::in);
			ofstream fin4;
			fin4.open("Hatchbackdetails.txt",ios::out);
			for(int i=1;!fin3.eof();i++)
			{
				getline(fin3,str);
				fin4<<str<<endl;
			}
			fin3.close();
			fin4.close();
		}
		void addcar(string a,string b,string c,int d)
		{
			ofstream fout;
			fout.open("Hatchbackdetails.txt",ios::app);
			fout<<a<<endl<<b<<endl<<c<<endl<<d<<endl;
			fout.close();
		}
		void display()
		{
			ifstream fin;
			string str;
			int j=0;
			fin.open("Hatchbackdetails.txt",ios::in);
			for(int i=1;!fin.eof();i++)
			{
				getline(fin,str);
				if(i%(1+j)==0)
				{
					cout<<str<<endl;
					j+=4;
				}
				else
				{
					continue;
				}
			}
			fin.close();
		}
};

class Rent:public Suv,public Sedan,public Hatchback,public login
{
	protected:
		string Carname,Car_plateno,Cartype,PName;
		string Cname,name;
		int days,type;
		double bill;
		int x;
	public:
		Rent()
		{
			x = 0;
		}
		void taking_car()
		{
			cout<<"\t1. Suv"<<endl<<"\t2. Sedan"<<endl<<"\t3. Hatchback"<<endl;
			cout<<"Enter the car type: ";
			cin>>type;
			if(type==1)
			{
				setsuv();
			}
			else if(type==2)
			{
				setsedan();
			}
			else if(type==3)
			{
				sethatchback();
			}
			else
			{
				
			}
		}
		void setsuv()
		{
			Suv::display();
			cout<<"Enter the name of car: ";
			cin>>Cname;
			string str;
			ifstream fins;
			fins.open("Suvdetails.txt");
			int x=0;
			int y=0;
			int z=0;
			for(int i=1;!fins.eof();i++)
			{
				getline(fins,str);
				if(Cname==str&&i%(1+z)==0)
				{
					y = 1;
					z+=4;
					x = i;
					break;
				}
				else
				{
					y=0;
				}
			}
			fins.close();
			if(y==1)
			{
				Cartype = "Suv";
				Carname = Cname;
				Car_plateno = Suv::findplatenumber(Cname);
				Suv::deletinginfo(x);
				cout<<"For how many days do you want: ";
				cin>>days;
				Bill();
				ofstream fout1;
				fout1.open("SuvRent.txt",ios::app);
				fout1<<Cname<<endl<<Car_plateno<<endl<<name<<endl;
				fout1.close();
			}
			else
			{
				cout<<"The car which you are searching is not available yet."<<endl;
			}
		}
		void setsedan()
		{
			Sedan::display();
			cout<<"Enter the name of car: ";
			cin>>Cname;
			string str;
			ifstream fins;
			fins.open("Sedandetails.txt");
			int x = 0;
			int y=0;
			int z=0;
			for(int i=1;!fins.eof();i++)
			{
				getline(fins,str);
				if(Cname==str&&i%(1+z)==0)
				{
					y = 1;
					z+=4;
					x = i;
					break;
				}
				else
				{
					y=0;
				}
			}
			fins.close();
			if(y==1)
			{
				Cartype = "Sedan";
				Carname = Cname;
				Car_plateno = Sedan::findplatenumber(Cname);
				Sedan::deletinginfo(x);
				cout<<"For how many days do you want: ";
				cin>>days;
				Bill();
				ofstream fout1;
				fout1.open("SedanRent.txt",ios::app);
				fout1<<Cname<<endl<<Car_plateno<<endl<<name<<endl;
				fout1.close();
			}
			else
			{
				cout<<"The car which you are searching is not available yet."<<endl;
			}
		}
		void sethatchback()
		{
			Hatchback::display();
			cout<<"Enter the name of car: ";
			cin>>Cname;
			string str;
			ifstream fins;
			fins.open("Hatchbackdetails.txt");
			int x = 0;
			int y=0;
			int z=0;
			for(int i=1;!fins.eof();i++)
			{
				getline(fins,str);
				if(Cname==str&&i%(1+z)==0)
				{
					y = 1;
					z+=4;
					x = i;
					break;
				}
				else
				{
					y=0;
				}
			}
			fins.close();
			if(y==1)
			{
				Cartype = "Hatchback";
				Carname = Cname;
				Car_plateno = Hatchback::findplatenumber(Cname);
				Hatchback::deletinginfo(x);
				cout<<"For how many days do you want: ";
				cin>>days;
				Bill();
				ofstream fout1;
				fout1.open("HatchbackRent.txt",ios::app);
				fout1<<Cname<<endl<<Car_plateno<<endl<<name<<endl;
				fout1.close();
			}
			else
			{
				cout<<"The car which you are searching is not available yet."<<endl;
			}
		}
		void Bill()
		{
			if(Cartype=="Suv")
			{
				bill = days*500;
			}
			if(Cartype=="Sedan")
			{
				bill = days*400;
			}
			if(Cartype=="HatchBack")
			{
				bill = days*300;
			}
			
			cout<<"Enter the name for the payment process: ";
			cin>>name;
			PName = name;
			cout << "\n\t\t                       Car Rental - Customer Invoice                  "<<endl;
		    cout << "\t\t	///////////////////////////////////////////////////////////"<<endl;
		    cout << "\t\t	| Customer Name:"<<"-----------------|"<<name<<endl;
		    cout << "\t\t	| Car:"<<"---------------------------|"<<Carname<<endl;
		    cout << "\t\t	| Car type :"<<"---------------------|"<<Cartype<<endl;
		    cout << "\t\t	| Car No. :"<<"----------------------|"<<Car_plateno<<endl;
		    cout << "\t\t	| Your Rental Amount is :"<<"--------|"<<bill<<endl;
		    cout << "\t\t	| Caution Money :"<<"----------------|"<<"0"<<endl;
		    cout << "\t\t	| Advanced :"<<"---------------------|"<<"0"<<endl;
		    cout << "\t\t	 ________________________________________________________"<<endl;
		    cout <<"\n";
		    cout << "\t\t	| Total Rental Amount is :"<<"-------|"<<bill<<endl;
		    cout << "\t\t	 ________________________________________________________"<<endl;
		    cout << "\t\t	 # This is a computer generated invoce and it does not"<<endl;
		    cout << "\t\t	 require an authorised signture #"<<endl;
		    cout <<" "<<endl;
		    cout << "\t\t	///////////////////////////////////////////////////////////"<<endl;
		    cout << "\t\t	You are advised to pay up the amount before due date."<<endl;
		    
		    cout << "\t\t	///////////////////////////////////////////////////////////"<<endl;
		}
};

class Register:public Suv,public Sedan,public Hatchback,public login
{
	protected:
		double bill;
		string Carname,Cartype,Car_plateno,name,plateno,colour;
		int type,model,x,year;
	public:
		Register()
		{
			x=0;
		}
		void registercar()
		{
			cout<<"1.Suv"<<endl<<"2.Sedan"<<endl<<"3.Hatchback"<<endl;
			cout<<"Car Type: ";
			cin>>type;
			if(type==1)
			{
				regsuv();
			}
			else if(type==2)
			{
				regSedan();
			}
			else if(type==3)
			{
				regHatchback();
			}
			else
			{
				
			}
		}
		void regsuv()
		{
			cout<<"\n\tCar name: ";
			cin>>name;
			cout<<"\n\tCar Plate Number: ";
			cin>>plateno;
			cout<<"\n\tCar colour: ";
			cin>>colour;
			cout<<"\n\tCar model number: ";
			cin>>model;
			string str;
			ifstream fins;
			fins.open("Suvdetails.txt");
			int y=0;
			int z=0;
			for(int i=1;!fins.eof();i++)
			{
				getline(fins,str);
				if(plateno==str&&i%(2+z)==0)
				{
					y = 1;
					z+=4;
					break;
				}
				else
				{
					y=0;
				}
			}
			fins.close();
			if(y==0)
			{
				Suv::addcar(name,plateno,colour,model);
				Carname = name;
				Car_plateno = plateno;
				Cartype = "Suv";
				cout<<"Enter the how many years do you want to rent your car: (min 1 year): ";
				cin>>year;
				Bill();
			}
			else
			{
				cout<<"\nSorry, a vehicle is already registered with same plate number."<<endl;
			}
		}
		void regSedan()
		{
			cout<<"\n\tCar name: ";
			cin>>name;
			cout<<"\n\tCar Plate Number: ";
			cin>>plateno;
			cout<<"\n\tCar colour: ";
			cin>>colour;
			cout<<"\n\tCar model number: ";
			cin>>model;
			string str;
			ifstream fins;
			fins.open("Sedandetails.txt");
			int y=0;
			int z=0;
			for(int i=1;!fins.eof();i++)
			{
				getline(fins,str);
				if(plateno==str&&i%(2+z)==0)
				{
					y = 1;
					z+=4;
					break;
				}
				else
				{
					y=0;
				}
			}
			fins.close();
			if(y==0)
			{
				Sedan::addcar(name,plateno,colour,model);
				Carname = name;
				Car_plateno = plateno;
				Cartype = "Sedan";
				cout<<"Enter the how many years do you want to rent your car: (min 1 year): ";
				cin>>year;
				Bill();
			}
			else
			{
				cout<<"\nSorry, a vehicle is already registered with same plate number."<<endl;
			}
		}
		void regHatchback()
		{
			cout<<"\n\tCar name: ";
			cin>>name;
			cout<<"\n\tCar Plate Number: ";
			cin>>plateno;
			cout<<"\n\tCar colour: ";
			cin>>colour;
			cout<<"\n\tCar model number: ";
			cin>>model;
			string str;
			ifstream fins;
			fins.open("Hatchbackdetails.txt",ios::in);
			int y=0;	
			int z=0;
			for(int i=1;!fins.eof();i++)
			{
				getline(fins,str);
				if(plateno==str&&i%(2+z)==0)
				{
					y = 1;
					z+=4;
					break;
				}
				else
				{
					y=0;
				}
			}
			fins.close();
			if(y==0)
			{
				Hatchback::addcar(name,plateno,colour,model);
				Carname = name;
				Car_plateno = plateno;
				Cartype = "Hatchback";
				cout<<"Enter the how many years do you want to rent your car: (min 1 year): ";
				cin>>year;
				Bill();
			}
			else
			{
				cout<<"\nSorry, a vehicle is already registered with same plate number."<<endl;
			}
		}
		void Bill()
		{
			if(Cartype=="Suv")
			{
				bill = year*50000;
			}
			if(Cartype=="Sedan")
			{
				bill = year*40000;
			}
			if(Cartype=="HatchBack")
			{
				bill = year*30000;
			}
		
			cout<<"Enter the name for the payment process: ";
			cin>>name;
			cout << "\n\t\t                       Car Rental - Customer Invoice                  "<<endl;
    		cout << "\t\t	///////////////////////////////////////////////////////////"<<endl;
		    cout << "\t\t	| Customer Name:"<<"-----------------|"<<name<<endl;
		    cout << "\t\t	| Car:"<<"---------------------------|"<<Carname<<endl;
		    cout << "\t\t	| Car type :"<<"---------------------|"<<Cartype<<endl;
		    cout << "\t\t	| Car No. :"<<"----------------------|"<<Car_plateno<<endl;
		    cout << "\t\t	| Your Revenue Amount is :"<<"-------|"<<bill<<endl;
		    cout << "\t\t	| Caution Money :"<<"----------------|"<<"0"<<endl;
		    cout << "\t\t	| Advanced :"<<"---------------------|"<<"0"<<endl;
		    cout << "\t\t	 ________________________________________________________"<<endl;
		    cout <<"\n";
		    cout << "\t\t	| Total Revenue Amount is :"<<"-------|"<<bill<<endl;
		    cout << "\t\t	 ________________________________________________________"<<endl;
		    cout << "\t\t	 # This is a computer generated invoce and it does not"<<endl;
		    cout << "\t\t	 require an authorised signture #"<<endl;
		    cout <<" "<<endl;
		    cout << "\t\t	///////////////////////////////////////////////////////////"<<endl;
		}
};

class Employee_Login
{
	struct edetails
	{
		string uname;
		const char *psd;
	}edetails[100];
	char ch;
	public:
		int b;
		Employee_Login()
		{	edetails[0].uname="admin";
			edetails[0].psd="admin";

			ofstream out("EmployeeLogin.txt");
			out.write((char*)&edetails[0],sizeof(edetails[0]));
			out.close();
			b=0;
		}
		void login()
		{
			int i=0,j=0,k=0,l=0,a;
			string name;
			char pass[100];
			cout<<"Enter the username: ";
			cin>>name;
			cout<<"Enter the password: ";
			ch = _getch();
   			while(ch != 13)
			{//character 13 is enter
      			pass[k]=ch;
      			cout << '*';
      			ch = _getch();
      			k++;
   			}
   			cout<<endl;
   			ifstream in("EmployeeLogin.txt");
   			for(l=0;l<100;l++){			
   			in.read((char*)&edetails[l],sizeof(edetails[l]));
			if(name==edetails[l].uname)
			{

				if(strcmp(pass,(char*)edetails[l].psd)==0)
				{
					cout<<"\nLogin Successful";
					b=1;
					cout<<"\nPress any key to move forward!";
					ch = _getch();
					break;
				}
				else
				{
					cout<<"\nIncorrect Password!";
					b=0;
					break;
				}
			}
			else
			{
				cout<<"Username doesn't exist"<<endl;
				b=0;
				break;
			}
		}
		in.close();
		}
};

class TrackOfCars:public Rent,public Register,public Employee_Login
{
	string type;
	double total_revenu;
	public:
		TrackOfCars()
		{
			total_revenu = 0;
		}
		void taking_car()
		{
			Rent::taking_car();
		}
		void registercar()
		{
			Register::registercar();
		}
		void RentCars()
		{
			cout<<"Enter the type of Car: ";
			cin>>type;
			if(type=="Suv")
			{
				string str;
				ifstream fin1;
				int j=0,k=0,l=0,m=1;
				fin1.open("SuvRent.txt",ios::in);
				for(int i=1;!fin1.eof();)
				{
					cout<<m<<endl;
					m++;
					getline(fin1,str);
					if(i%(1+j)==0)
					{
						cout<<"Car Name: "<<str<<endl;
						j+=3;
					}
					i++;
					getline(fin1,str);
					if(i%(2+k)==0)
					{
						cout<<"Plate number: "<<str<<endl;
						k+=3;
					}
					i++;
					getline(fin1,str);
					if(i%(3+l)==0)
					{
						cout<<"Customer: "<<str<<endl<<endl;
						l+=3;
					}
					i++;
				}
			}
			else if(type=="Sedan")
			{
				string str;
				ifstream fin1;
				int j=0,k=0,l=0,m=1;
				fin1.open("SedanRent.txt",ios::in);
				for(int i=1;!fin1.eof();)
				{
					cout<<m<<endl;
					m++;
					getline(fin1,str);
					if(i%(1+j)==0)
					{
						cout<<"Car Name: "<<str<<endl;
						j+=3;
					}
					i++;
					getline(fin1,str);
					if(i%(2+k)==0)
					{
						cout<<"Plate number: "<<str<<endl;
						k+=3;
					}
					i++;
					getline(fin1,str);
					if(i%(3+l)==0)
					{
						cout<<"Customer: "<<str<<endl<<endl;
						l+=3;
					}
					i++;
				}
			}
			else if(type=="Hatchback")
			{
				string str;
				ifstream fin1;
				int j=0,k=0,l=0,m=1;
				fin1.open("HatchbackRent.txt",ios::in);
				for(int i=1;!fin1.eof();)
				{
					cout<<m<<endl;
					m++;
					getline(fin1,str);
					if(i%(1+j)==0)
					{
						cout<<"Car Name: "<<str<<endl;
						j+=3;
					}
					i++;
					getline(fin1,str);
					if(i%(2+k)==0)
					{
						cout<<"Plate number: "<<str<<endl;
						k+=3;
					}
					i++;
					getline(fin1,str);
					if(i%(3+l)==0)
					{
						cout<<"Customer: "<<str<<endl<<endl;
						l+=3;
					}
					i++;
				}
			}
			else
			{
				
			}
		}
		void AvailableCars()
		{
			cout<<"Enter the type of Car: ";
			cin>>type;
			if(type=="Suv")
			{
				ifstream fin;
				string str;
				int j=0;
				fin.open("Suvdetails.txt",ios::in);
				for(int i=1;!fin.eof();i++)
				{
					getline(fin,str);
					if(i%(1+j)==0)
					{
						cout<<str<<endl;
						j+=4;
					}
					else
					{
						continue;
					}
				}
				fin.close();
			}
			else if(type=="Sedan")
			{
				ifstream fin;
				string str;
				int j=0;
				fin.open("Sedandetails.txt",ios::in);
				for(int i=1;!fin.eof();i++)
				{
					getline(fin,str);
					if(i%(1+j)==0)
					{
						cout<<str<<endl;
						j+=4;
					}
					else
					{
						continue;
					}
				}
				fin.close();
			}
			else if(type=="Hatchback")
			{
				ifstream fin;
				string str;
				int j=0;
				fin.open("Hatchbackdetails.txt",ios::in);
				for(int i=1;!fin.eof();i++)
				{
					getline(fin,str);
					if(i%(1+j)==0)
					{
						cout<<str<<endl;
						j+=4;
					}
					else
					{
						continue;
					}
				}
				fin.close();
			}
			else
			{
				
			}
		}
		void money()
		{
			total_revenu += Rent::bill;
			total_revenu -= Register::bill;
			cout<<"total_revenu is "<<total_revenu<<endl;
		}
};

int main()
{
	int a,i=0,b,in;
	login ob1;
	TrackOfCars ob2;
	Employee_Login ob3;
	go1:
	cout<<"\n\n\n\n\n\n\n\n\t\t\t\t\t       CAR RENTAL SYSTEM \n\n";
   	cout<<"\t\t\t\t\t------------------------------";
   	cout<<"\n\t\t\t\t\t    1.Employee \n";		
   	cout<<"\n\t\t\t\t\t    2.Customer \n";
   	cout<<"\t\t\t\t\t------------------------------";
	cout<<"\n\t\t\t\t\t-> : ";
	cin>>in;
	if(in==2)
	{
		go:
		system ("CLS"); 
		ob1.choice();
		if(ob1.geta()==1)
		{
			ob1.create_account(i);
			i++;
			system ("CLS"); 
			goto go;
		}
		else if(ob1.geta()==2)
		{
			if(ob1.signin()==1)
			{
				system ("CLS"); 
				so:
				cout<<"\n\t1.Rent"<<endl;
				cout<<"\n\t2.Register Car "<<endl;
				cout<<"\n\t3.Back"<<endl;
				cout<<"\n\t->: ";
				cin>>a;
				if(a==1)
				{
					ob2.taking_car();
					cout<<"Press 1 to continue......";
					cin>>b;
					if(b==1)
					{
						system ("CLS"); 
						goto so;
					}
				}
				else if(a==2)
				{
					ob2.registercar();
					cout<<"Press 1 to continue......";
					cin>>b;
					if(b==1)
					{
						system ("CLS"); 
						goto so;
					}
				}
				else if(a==3)
				{
					goto go;
				}
			}
		}
		else if(ob1.geta()==3)
		{
			system ("CLS"); 
			goto go1;
		}
	}
	else if(in==1)
	{
		eo:
		system ("CLS"); 
		cout<<"\n\n\n\n\n\n\n\n\t\t\t\t\t       CAR RENTAL SYSTEM \n\n";
   		cout<<"\t\t\t\t\t------------------------------";		
   		cout<<"\n\t\t\t\t\t    1.Login \n";
   		cout<<"\n\t\t\t\t\t    2.Back \n";
   		cout<<"\t\t\t\t\t------------------------------";
		cout<<"\n\t\t\t\t\t-> : ";
		cin>>a;
		if(a==1)
		{
			ob3.login();
			if(ob3.b==1)
			{
				system ("CLS");
				ro:
				cout<<"\n\t1.Total Revenu"<<endl;
				cout<<"\n\t2.Available Cars "<<endl;
				cout<<"\n\t3.Track of Cars "<<endl;
				cout<<"\n\t4.Back"<<endl;
				cout<<"\n\t->: ";
				cin>>a;
				if(a==1)
				{								
					ob2.money();
					cout<<"Press 1 to continue......";
					cin>>b;
					if(b==1)
					{
						system ("CLS"); 
						goto ro;
					}
				}
				if(a==2)
				{
					ob2.AvailableCars();
					cout<<"Press 1 to continue......";
					cin>>b;
					if(b==1)
					{
						system ("CLS"); 
						goto ro;
					}
				}
				if(a==3)
				{
					ob2.RentCars();
					cout<<"Press 1 to continue......";
					cin>>b;
					if(b==1)
					{
						system ("CLS"); 
						goto ro;
					}
				}
				if(a==4)
				{
					goto eo;
				}
			}
		}
		if(a==2)
		{
			system ("CLS");
			goto go1;
		}
	}
} 

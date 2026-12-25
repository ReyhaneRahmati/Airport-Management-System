#include<iostream>
#include <cstdio>
#include <cstdlib>
#include<conio.h>
#include<string.h>
#include<fstream>
#include<Windows.h>

using namespace std;

void gotoxy(int x, int y)
{
	COORD coord;
	coord.X = x;
	coord.Y = y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int n, m;
class Ticket
{

public:

	struct ticket
	{
		char Flight_Serial[20], Flight_Time[20], Flight_Date[20], Origin_Of_Flight[50], Flight_destination[60],
			Passenger_Name[20], Passenger_Name_family[20], ticket_Price[20],
			Cargo_Car_Code[20], Aircraft_Pilot_Personnel_Code[20], Aircraft_Serial[20];
		int National_Code;

		char FS[20], FT[20], FD[20], SP[50], EP[60], PN[20], PNF[20], TP[20], CC[20], AP[20], AS[20];
		int NC;
	};

	void Get_Informatio_Ticket()
	{
		ticket t;
		int a, b;


		for (int a = 0; a < 120; a = a + 3)
		{
			gotoxy(a, 2);
			cout << ":> " << endl;
		}

		cout << endl;

		cout << "\n\t1)Add ticket information" << endl;
		cout << "\n\t2)View ticket information" << endl;
		cout << "\n\t3)Delete ticket information" << endl;
		cout << "\n\t4)Edit ticket information" << endl;
		cout << "\n\t0)Back" << endl;
		cout << "\n\n\tEnter : ";
		cin >> a;


		switch (a)
		{
		case 1:
		{

			system("CLS");
			cout << "\n\tPlease enter the number of tickets:";
			cin >> n;;

			for (int i = 0; i < n; i++)
			{

				system("CLS");
				cout << endl << endl;
				cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tAdd ticket information\n";
				cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";


				cout << "\n\tEnter Flight_Serial: ";
				cin >> t.Flight_Serial;

				cout << "\n\tEnter Flight_Date: ";
				cin >> t.Flight_Date;

				cout << "\n\tEnter Flight_Time: ";
				cin >> t.Flight_Time;

				cout << "\n\tOrigin_Of_Flight: ";
				cin >> t.Origin_Of_Flight;

				cout << "\n\tEnter Flight_destination: ";
				cin >> t.Flight_destination;

				cout << "\n\tEnter Passenger_Name: ";
				cin >> t.Passenger_Name;

				cout << "\n\tEnter Passenger_Name_family: ";
				cin >> t.Passenger_Name_family;

				cout << "\n\tEnter National_Code : ";
				cin >> t.National_Code;

				cout << "\n\tEnter ticket_Price: ";
				cin >> t.ticket_Price;

				cout << "\n\tEnter Cargo_Car_Code: ";
				cin >> t.Cargo_Car_Code;

				cout << "\n\tEnter Aircraft_Pilot_Personnel_Code: ";
				cin >> t.Aircraft_Pilot_Personnel_Code;

				cout << "\n\tEnter Aircraft_Serial: ";
				cin >> t.Aircraft_Serial;


				ofstream adata;
				adata.open("Ticket.txt", ios::app);
				adata << endl;
				adata << t.Flight_Serial;
				adata << endl;
				adata << t.Flight_Date;
				adata << endl;
				adata << t.Flight_Time;
				adata << endl;
				adata << t.Origin_Of_Flight;
				adata << endl;
				adata << t.Flight_destination;
				adata << endl;
				adata << t.Passenger_Name;
				adata << endl;
				adata << t.Passenger_Name_family;
				adata << endl;
				adata << t.National_Code;
				adata << endl;
				adata << t.ticket_Price;
				adata << endl;
				adata << t.Cargo_Car_Code;
				adata << endl;
				adata << t.Aircraft_Pilot_Personnel_Code;
				adata << endl;
				adata << t.Aircraft_Serial;
				adata << endl;
				adata << endl;
				adata.close();
			}

			system("CLS");
			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;
			system("CLS");
			if (m == 1)
			{
				system("CLS");
				Get_Informatio_Ticket();
				break;
			}
			break;
		}

		case 2:
		{
			system("CLS");

			ifstream adata;
			adata.open("Ticket.txt");

			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tView ticket information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";


			adata >> t.Flight_Serial;
			adata >> t.Flight_Date;
			adata >> t.Flight_Time;
			adata >> t.Origin_Of_Flight;
			adata >> t.Flight_destination;
			adata >> t.Passenger_Name;
			adata >> t.Passenger_Name_family;
			adata >> t.National_Code;
			adata >> t.ticket_Price;
			adata >> t.Cargo_Car_Code;
			adata >> t.Aircraft_Pilot_Personnel_Code;
			adata >> t.Aircraft_Serial;



			while (!adata.eof())
			{
				cout << "\n\tFlight_Serial : " << t.Flight_Serial;
				cout << "\n\tFlight_Date : " << t.Flight_Date;
				cout << "\n\tFlight_Time : " << t.Flight_Time;
				cout << "\n\tOrigin_Of_Flight : " << t.Origin_Of_Flight;
				cout << "\n\tFlight_destination : " << t.Flight_destination;
				cout << "\n\tPassenger_Name : " << t.Passenger_Name;
				cout << "\n\tPassenger_Name_family : " << t.Passenger_Name_family;
				cout << "\n\tNational_Code : " << t.National_Code;
				cout << "\n\tticket_Price : " << t.ticket_Price;
				cout << "\n\tCargo_Car_Code : " << t.Cargo_Car_Code;
				cout << "\n\tAircraft_Pilot_Personnel_Code : " << t.Aircraft_Pilot_Personnel_Code;
				cout << "\n\tAircraft_Serial : " << t.Aircraft_Serial;
				cout << "\n\t_________________________________________________________________________________________\n";


				adata >> t.Flight_Serial;
				adata >> t.Flight_Date;
				adata >> t.Flight_Time;
				adata >> t.Origin_Of_Flight;
				adata >> t.Flight_destination;
				adata >> t.Passenger_Name;
				adata >> t.Passenger_Name_family;
				adata >> t.National_Code;
				adata >> t.ticket_Price;
				adata >> t.Cargo_Car_Code;
				adata >> t.Aircraft_Pilot_Personnel_Code;
				adata >> t.Aircraft_Serial;


			}

			adata.close();


			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{

				system("CLS");
				Get_Informatio_Ticket();
				break;

			}

			break;
		}

		case 3:
		{

			system("CLS");

			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tDelete ticket information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";
			cout << "\n\tEnter national code to delete : ";
			cin >> b;

			ifstream adata;
			adata.open("Ticket.txt");
			ofstream rdata;
			rdata.open("new.txt");


			adata >> t.Flight_Serial;
			adata >> t.Flight_Date;
			adata >> t.Flight_Time;
			adata >> t.Origin_Of_Flight;
			adata >> t.Flight_destination;
			adata >> t.Passenger_Name;
			adata >> t.Passenger_Name_family;
			adata >> t.National_Code;
			adata >> t.ticket_Price;
			adata >> t.Cargo_Car_Code;
			adata >> t.Aircraft_Pilot_Personnel_Code;
			adata >> t.Aircraft_Serial;


			while (!adata.eof())
			{
				if (t.National_Code != b)
				{

					rdata << endl;
					rdata << t.Flight_Serial;
					rdata << endl;
					rdata << t.Flight_Date;
					rdata << endl;
					rdata << t.Flight_Time;
					rdata << endl;
					rdata << t.Origin_Of_Flight;
					rdata << endl;
					rdata << t.Flight_destination;
					rdata << endl;
					rdata << t.Passenger_Name;
					rdata << endl;
					rdata << t.Passenger_Name_family;
					rdata << endl;
					rdata << t.National_Code;
					rdata << endl;
					rdata << t.ticket_Price;
					rdata << endl;
					rdata << t.Cargo_Car_Code;
					rdata << endl;
					rdata << t.Aircraft_Pilot_Personnel_Code;
					rdata << endl;
					rdata << t.Aircraft_Serial;
					rdata << endl;
					rdata << endl;

				}

				else
				{
					cout << "\n\t Done successfully\n";
				}

				adata >> t.Flight_Serial;
				adata >> t.Flight_Date;
				adata >> t.Flight_Time;
				adata >> t.Origin_Of_Flight;
				adata >> t.Flight_destination;
				adata >> t.Passenger_Name;
				adata >> t.Passenger_Name_family;
				adata >> t.National_Code;
				adata >> t.ticket_Price;
				adata >> t.Cargo_Car_Code;
				adata >> t.Aircraft_Pilot_Personnel_Code;
				adata >> t.Aircraft_Serial;

			}
			rdata.close();
			adata.close();

			if (remove("Ticket.txt") != 0)
			{
				cout << "\n\tFile does not remove\n";
			}


			if (rename("new.txt", "Ticket.txt") != 0)
			{
				cout << "\n\tFile does not rename";
			}

			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{

				system("CLS");
				Get_Informatio_Ticket();
				break;

			}

			break;
		}

		case 4:
		{
			system("CLS");

			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tEdit ticket information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";
			cout << "\n\tEnter national code to edit : ";
			cin >> b;

			ifstream adata;
			adata.open("Ticket.txt");
			ofstream rdata;
			rdata.open("new.txt");


			adata >> t.Flight_Serial;
			adata >> t.Flight_Date;
			adata >> t.Flight_Time;
			adata >> t.Origin_Of_Flight;
			adata >> t.Flight_destination;
			adata >> t.Passenger_Name;
			adata >> t.Passenger_Name_family;
			adata >> t.National_Code;
			adata >> t.ticket_Price;
			adata >> t.Cargo_Car_Code;
			adata >> t.Aircraft_Pilot_Personnel_Code;
			adata >> t.Aircraft_Serial;

			while (!adata.eof())
			{
				if (t.National_Code != b)
				{
					rdata << endl;
					rdata << t.Flight_Serial;
					rdata << endl;
					rdata << t.Flight_Date;
					rdata << endl;
					rdata << t.Flight_Time;
					rdata << endl;
					rdata << t.Origin_Of_Flight;
					rdata << endl;
					rdata << t.Flight_destination;
					rdata << endl;
					rdata << t.Passenger_Name;
					rdata << endl;
					rdata << t.Passenger_Name_family;
					rdata << endl;
					rdata << t.National_Code;
					rdata << endl;
					rdata << t.ticket_Price;
					rdata << endl;
					rdata << t.Cargo_Car_Code;
					rdata << endl;
					rdata << t.Aircraft_Pilot_Personnel_Code;
					rdata << endl;
					rdata << t.Aircraft_Serial;
					rdata << endl;
					rdata << endl;
				}

				else
				{
					cout << "\n\tEnter new Flight_Serial : ";
					cin >> t.FS;
					cout << "\n\tEnter new Flight_Date : ";
					cin >> t.FD;
					cout << "\n\tEnter new Flight_Time : ";
					cin >> t.FT;
					cout << "\n\tEnter new Origin_Of_Flight : ";
					cin >> t.SP;
					cout << "\n\tEnter new Flight_destination : ";
					cin >> t.EP;
					cout << "\n\tEnter new Passenger_Name : ";
					cin >> t.PN;
					cout << "\n\tEnter new Passenger_Name_family : ";
					cin >> t.PNF;
					cout << "\n\tEnter new National_Code : ";
					cin >> t.NC;
					cout << "\n\tEnter new ticket_Price : ";
					cin >> t.TP;
					cout << "\n\tEnter new Cargo_Car_Code : ";
					cin >> t.CC;
					cout << "\n\tEnter new Aircraft_Pilot_Personnel_Code : ";
					cin >> t.AP;
					cout << "\n\tEnter new Aircraft_Serial : ";
					cin >> t.AS;

					rdata << endl;
					rdata << t.FS;
					rdata << endl;
					rdata << t.FD;
					rdata << endl;
					rdata << t.FT;
					rdata << endl;
					rdata << t.SP;
					rdata << endl;
					rdata << t.EP;
					rdata << endl;
					rdata << t.PN;
					rdata << endl;
					rdata << t.PNF;
					rdata << endl;
					rdata << t.NC;
					rdata << endl;
					rdata << t.TP;
					rdata << endl;
					rdata << t.CC;
					rdata << endl;
					rdata << t.AP;
					rdata << endl;
					rdata << t.AS;
					rdata << endl;
					rdata << endl;
				}

				adata >> t.Flight_Serial;
				adata >> t.Flight_Date;
				adata >> t.Flight_Time;
				adata >> t.Origin_Of_Flight;
				adata >> t.Flight_destination;
				adata >> t.Passenger_Name;
				adata >> t.Passenger_Name_family;
				adata >> t.National_Code;
				adata >> t.ticket_Price;
				adata >> t.Cargo_Car_Code;
				adata >> t.Aircraft_Pilot_Personnel_Code;
				adata >> t.Aircraft_Serial;
			}
			rdata.close();
			adata.close();

			if (remove("Ticket.txt") != 0)
			{
				cout << "\n\tfile does not remove";
			}

			else
			{
				cout << "\n\tDone successfully";
			}

			if (rename("new.txt", "Ticket.txt") != 0)
			{
				cout << "\n\tfile does not remove";
			}


			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Informatio_Ticket();
				break;
			}

			break;

		}
		case 0:
		{
			break;
		}

		default:
			cout << "Sorry,there is no such number ...  :(";
		}
	}
};

class Passenger :public Ticket
{

public:

	struct passenger
	{
		char Passenger_Name[20], Passenger_Name_family[20], father_name[20], Date_Of_Birth[20];
		char pn[20], pnf[20], fn[20], dob[20];
		int National_Code, nc;
	};

	void Get_Informatin_Passenger()
	{
		passenger p;
		int a, b;

		for (int a = 0; a < 120; a = a + 3)
		{
			gotoxy(a, 2);
			cout << ":> " << endl;
		}

		cout << endl;

		cout << "\n\t1)Add passenger information" << endl;
		cout << "\n\t2)View passenger information" << endl;
		cout << "\n\t3)Delete passenger information" << endl;
		cout << "\n\t4)Edit passenger information" << endl;
		cout << "\n\t0)Back" << endl;
		cout << "\n\n\tEnter : ";
		cin >> a;
		switch (a)
		{
		case 1:
		{
			system("CLS");
			cout << "\n\tPlease enter the number of passenger:";
			cin >> n;

			for (int i = 0;i < n;i++)
			{

				system("CLS");
				cout << endl << endl;
				cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tAdd passenger information\n";
				cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";


				cout << "\n\tEnter National_Code: ";
				cin >> p.National_Code;

				cout << "\n\tEnter father_name: ";
				cin >> p.father_name;

				cout << "\n\tEnter Date_Of_Birth: ";
				cin >> p.Date_Of_Birth;

				ofstream adata;
				adata.open("passenger.txt", ios::app);
				adata << endl;
				adata << p.National_Code;
				adata << endl;
				adata << p.father_name;
				adata << endl;
				adata << p.Date_Of_Birth;
				adata << endl;
				adata << endl;
				adata.close();
			}

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{

				system("CLS");
				Get_Informatin_Passenger();
				break;

			}

			break;
		}

		case 2:
		{
			system("CLS");

			ifstream rdata;
			rdata.open("passenger.txt");

			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tView passenger information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";


			rdata >> p.National_Code;
			rdata >> p.father_name;
			rdata >> p.Date_Of_Birth;

			while (!rdata.eof())
			{

				cout << "\n\tNational_Code : " << p.National_Code;
				cout << "\n\tfather_name : " << p.father_name;
				cout << "\n\tDate_Of_Birth : " << p.Date_Of_Birth;
				cout << "\n\t_________________________________________________________________________________________\n";



				rdata >> p.National_Code;
				rdata >> p.father_name;
				rdata >> p.Date_Of_Birth;

			}
			rdata.close();

			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");
			if (m == 1)
			{
				system("CLS");
				Get_Informatin_Passenger();
				break;
			}

			break;
		}

		case 3:
		{
			system("CLS");

			cout << endl << endl;
			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tDelete passenger information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";
			cout << "\n\tEnter your national code to delete : ";
			cin >> b;

			ifstream adata;
			adata.open("passenger.txt");
			ofstream rdata;
			rdata.open("new.txt");


			adata >> p.National_Code;
			adata >> p.father_name;
			adata >> p.Date_Of_Birth;

			while (!adata.eof())
			{
				if (p.National_Code != b)
				{

					rdata << endl;
					rdata << p.National_Code;
					rdata << endl;
					rdata << p.father_name;
					rdata << endl;
					rdata << p.Date_Of_Birth;
					rdata << endl;
					rdata << endl;
				}

				else
				{
					cout << "\n\tDone successfully";
				}


				adata >> p.National_Code;
				adata >> p.father_name;
				adata >> p.Date_Of_Birth;

			}
			rdata.close();
			adata.close();

			if (remove("passenger.txt") != 0)
			{
				cout << "\n\tfile does not remove";
			}

			if (rename("new.txt", "passenger.txt") != 0)
			{
				cout << "\n\tfile does not rename";
			}

			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");
			if (m == 1)
			{
				system("CLS");
				Get_Informatin_Passenger();
				break;
			}

			break;
		}

		case 4:
		{
			system("CLS");

			cout << endl << endl;
			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tEdit passenger information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";
			cout << "\n\tEnter your national code to edit : ";
			cin >> b;

			ifstream adata;
			adata.open("passenger.txt");
			ofstream rdata;
			rdata.open("new.txt");


			adata >> p.National_Code;
			adata >> p.father_name;
			adata >> p.Date_Of_Birth;

			while (!adata.eof())
			{
				if (p.National_Code != b)
				{

					rdata << endl;
					rdata << p.National_Code;
					rdata << endl;
					rdata << p.father_name;
					rdata << endl;
					rdata << p.Date_Of_Birth;
					rdata << endl;
					rdata << endl;
				}

				else
				{

					cout << "\n\tEnter new National_Code: ";
					cin >> p.nc;
					cout << "\n\tEnter new father_name: ";
					cin >> p.fn;
					cout << "\n\tEnter new Date_Of_Birth: ";
					cin >> p.dob;


					rdata << endl;
					rdata << p.nc;
					rdata << endl;
					rdata << p.fn;
					rdata << endl;
					rdata << p.dob;
					rdata << endl;
					rdata << endl;

				}


				adata >> p.National_Code;
				adata >> p.father_name;
				adata >> p.Date_Of_Birth;

			}
			rdata.close();
			adata.close();

			if (remove("passenger.txt") != 0)
			{
				cout << "\n\tfile does not remove";
			}

			else
			{
				cout << "\n\tDone successfully";
			}

			if (rename("new.txt", "passenger.txt") != 0)
			{
				cout << "\n\tfile does not rename";
			}

			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Informatin_Passenger();
				break;
			}

			break;
		}

		case 0:
		{
			break;
		}

		default:
			cout << "Sorry,there is no such number ...  :(";
		}
	}
};

class Aircraft :public Passenger
{
public:

	struct aircraft
	{
		char Number_of_seats[20], Aircraft_construction_date[20];
		char as[20], ns[20], acd[20];
		int Aircraft_Serial;
	};

	void Get_Information_Aircraft()
	{
		aircraft air;
		int a, b;

		for (int a = 0; a < 120; a = a + 3)
		{
			gotoxy(a, 2);
			cout << ":> " << endl;
		}

		cout << endl;

		cout << "\n\t1)Add aircraft information" << endl;
		cout << "\n\t2)View aircraft information" << endl;
		cout << "\n\t3)Delete aircraft information" << endl;
		cout << "\n\t4)Edit aircraft information" << endl;
		cout << "\n\t0)Back" << endl;
		cout << "\n\n\tEnter : ";
		cin >> a;

		switch (a)
		{

		case 1:
		{

			system("CLS");
			cout << "\n\tPlease enter the number of aircraft:";
			cin >> n;

			for (int i = 0; i < n; i++)
			{

				system("CLS");
				cout << endl << endl;
				cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tAdd aircraft information\n";
				cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";

				cout << "\n\tEnter Aircraft_Serial: ";
				cin >> air.Aircraft_Serial;

				cout << "\n\tEnter Number_of_seats: ";
				cin >> air.Number_of_seats;

				cout << "\n\tEnter Aircraft_construction_date: ";
				cin >> air.Aircraft_construction_date;



				ofstream adata;
				adata.open("Aircraft.txt", ios::app);
				adata << endl;
				adata << air.Aircraft_Serial;
				adata << endl;
				adata << air.Number_of_seats;
				adata << endl;
				adata << air.Aircraft_construction_date;
				adata << endl;
				adata << endl;
				adata.close();
			}

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Information_Aircraft();
				break;
			}

			break;
		}

		case 2:
		{
			system("CLS");

			ifstream adata;
			adata.open("Aircraft.txt");

			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tView aircraft information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";

			adata >> air.Aircraft_Serial;
			adata >> air.Number_of_seats;
			adata >> air.Aircraft_construction_date;

			while (!adata.eof())
			{
				cout << "\n\tAircraft_Series : " << air.Aircraft_Serial;
				cout << "\n\tNumber_of_seats : " << air.Number_of_seats;
				cout << "\n\tAircraft_construction_date : " << air.Aircraft_construction_date;
				cout << "\n\t_________________________________________________________________________________________\n";

				adata >> air.Aircraft_Serial;
				adata >> air.Number_of_seats;
				adata >> air.Aircraft_construction_date;

			}

			adata.close();

			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Information_Aircraft();
				break;
			}
			break;
		}

		case 3:
		{
			system("CLS");

			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tDelete aircraft information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";
			cout << "\n\tEnter Aircraft_Series to delete : ";
			cin >> b;

			ifstream adata;
			adata.open("Aircraft.txt");
			ofstream rdata;
			rdata.open("new.txt");

			adata >> air.Aircraft_Serial;
			adata >> air.Number_of_seats;
			adata >> air.Aircraft_construction_date;

			while (!adata.eof())
			{
				if (air.Aircraft_Serial != b)
				{
					rdata << endl;
					rdata << air.Aircraft_Serial;
					rdata << endl;
					rdata << air.Number_of_seats;
					rdata << endl;
					rdata << air.Aircraft_construction_date;
					rdata << endl;
					rdata << endl;

				}

				else
				{
					cout << "\n\tDone successfully";
				}

				adata >> air.Aircraft_Serial;
				adata >> air.Number_of_seats;
				adata >> air.Aircraft_construction_date;
			}
			rdata.close();
			adata.close();

			if (remove("Aircraft.txt") != 0)
			{
				cout << "\n\tfile does not remove";
			}


			if (rename("new.txt", "Aircraft.txt") != 0)
			{
				cout << "\n\tfile does not rename";
			}

			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Information_Aircraft();
				break;
			}

			break;
		}

		case 4:
		{
			system("CLS");

			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tEdit aircraft information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";
			cout << "\n\tEnter your Aircraft_Serial to edit : ";
			cin >> b;

			ifstream adata;
			adata.open("Aircraft.txt");
			ofstream rdata;
			rdata.open("new.txt");

			adata >> air.Aircraft_Serial;
			adata >> air.Number_of_seats;
			adata >> air.Aircraft_construction_date;

			while (!adata.eof())
			{
				if (air.Aircraft_Serial != b)
				{
					rdata << endl;
					rdata << air.Aircraft_Serial;
					rdata << endl;
					rdata << air.Number_of_seats;
					rdata << endl;
					rdata << air.Aircraft_construction_date;
					rdata << endl;
					rdata << endl;

				}

				else
				{
					cout << "\n\tEnter new Aircraft_Serial : ";
					cin >> air.as;
					cout << "\n\tEnter new Number_of_seats : ";
					cin >> air.ns;
					cout << "\n\tEnter new Aircraft_construction_date : ";
					cin >> air.acd;

					rdata << endl;
					rdata << air.as;
					rdata << endl;
					rdata << air.ns;
					rdata << endl;
					rdata << air.acd;
					rdata << endl;
				}

				adata >> air.Aircraft_Serial;
				adata >> air.Number_of_seats;
				adata >> air.Aircraft_construction_date;
			}
			rdata.close();
			adata.close();

			if (remove("Aircraft.txt") != 0)
			{
				cout << "\n\tfile does not remove";
			}
			else
			{
				cout << "\n\tDone successfully";
			}

			if (rename("new.txt", "Aircraft.txt") != 0)
			{
				cout << "\n\tfile does not rename";
			}

			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Information_Aircraft();
				break;
			}

			break;
		}

		case 0:
		{
			break;
		}

		default:
			cout << "Sorry,there is no such number ...  :(";
		}
	}
};

class Delivery_Truck :public Aircraft
{

public:

	struct delivery_truck
	{
		char  production_date[20], pd[20];
		int Serial, s, n;
	};

	void Get_Information_Delivery_Truck()
	{
		delivery_truck dt;
		int a, b;

		for (int a = 0; a < 120; a = a + 3)
		{
			gotoxy(a, 2);
			cout << ":> " << endl;
		}

		cout << endl;

		cout << "\n\t1)Add truck information" << endl;
		cout << "\n\t2)View truck information" << endl;
		cout << "\n\t3)Delete truck information" << endl;
		cout << "\n\t4)Edit truck information" << endl;
		cout << "\n\t0)Back" << endl;
		cout << "\n\n\tEnter : ";
		cin >> a;
		switch (a)
		{
		case 1:
		{
			system("CLS");
			cout << "\n\tPlease enter the number of truck:";
			cin >> n;

			for (int i = 0; i < n; i++)
			{
				system("CLS");
				cout << endl << endl;
				cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tAdd truck information\n";
				cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";

				cout << "\n\tEnter Serial : ";
				cin >> dt.Serial;

				cout << "\n\tEnter production_date : ";
				cin >> dt.production_date;

				ofstream adata;
				adata.open("truck.txt", ios::app);
				adata << endl;
				adata << dt.Serial;
				adata << endl;
				adata << dt.production_date;
				adata << endl;
				adata << endl;
				adata.close();
			}

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Information_Delivery_Truck();
				break;
			}

			break;
		}

		case 2:
		{
			system("CLS");

			ifstream adata;
			adata.open("truck.txt");

			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tView truck information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";

			adata >> dt.Serial;
			adata >> dt.production_date;

			while (!adata.eof())
			{
				cout << "\n\tSerial : " << dt.Serial;
				cout << "\n\tproduction_date : " << dt.production_date;
				cout << "\n\t_________________________________________________________________________________________\n";

				adata >> dt.Serial;
				adata >> dt.production_date;
			}
			adata.close();

			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Information_Delivery_Truck();
				break;
			}

			break;
		}

		case 3:
		{
			system("CLS");
			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tDelete truck information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";
			cout << "\n\tEnter serial to delete : ";
			cin >> b;

			ifstream adata;
			adata.open("truck.txt");
			ofstream rdata;
			rdata.open("new.txt");

			adata >> dt.Serial;
			adata >> dt.production_date;

			while (!adata.eof())
			{
				if (dt.Serial != b)
				{
					rdata << endl;
					rdata << dt.Serial;
					rdata << endl;
					rdata << dt.production_date;
					rdata << endl;
					rdata << endl;
				}

				else
				{
					cout << "\n\tDone successfully";
				}

				adata >> dt.Serial;
				adata >> dt.production_date;
			}

			rdata.close();
			adata.close();

			if (remove("truck.txt") != 0)
			{
				cout << "\n\tfile does not delete";
			}


			if (rename("new.txt", "truck.txt") != 0)
			{
				cout << "\n\tfile does not rename";
			}

			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Information_Delivery_Truck();
				break;
			}

			break;
		}

		case 4:
		{
			system("CLS");
			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tEdit ticket information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";
			cout << "\n\tEnter serial to edit : ";
			cin >> b;

			ifstream adata;
			adata.open("truck.txt");
			ofstream rdata;
			rdata.open("new.txt");

			adata >> dt.Serial;
			adata >> dt.production_date;

			while (!adata.eof())
			{
				if (dt.Serial != b)
				{
					rdata << endl;
					rdata << dt.Serial;
					rdata << endl;
					rdata << dt.production_date;
					rdata << endl;
					rdata << endl;
				}

				else
				{
					cout << "\n\tEnter new Serial : ";
					cin >> dt.s;
					cout << "\n\tEnter new production_date : ";
					cin >> dt.pd;

					rdata << endl;
					rdata << dt.s;
					rdata << endl;
					rdata << dt.pd;
					rdata << endl;
					rdata << endl;

				}

				adata >> dt.Serial;
				adata >> dt.production_date;
			}
			rdata.close();
			adata.close();
			if (remove("truck.txt") != 0)
			{
				cout << "\n\tfile does not delete";
			}
			else
			{
				cout << "\n\tDone successfully";
			}

			if (rename("new.txt", "truck.txt") != 0)
			{
				cout << "\n\tfile does not rename";
			}


			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Information_Delivery_Truck();
				break;
			}

			break;
		}

		case 0:
		{
			break;
		}

		default:
			cout << "Sorry,there is no such number ...  :(";
		}
	}
};

class Stewardess :public Delivery_Truck
{

public:

	struct stewardess
	{
		char name[20], family[20], Personnel_Code[20], Date_Of_Birth[20], date_of_employeement[20];
		int National_Code, nc;
		char na[20], fa[20], pc[20], dob[20], doep[20];
	};


	void Get_information_Stewardess()
	{
		stewardess st;
		int a, b;

		for (int a = 0; a < 120; a = a + 3)
		{
			gotoxy(a, 2);
			cout << ":> " << endl;
		}

		cout << endl;

		cout << "\n\t1)Add stewardess information" << endl;
		cout << "\n\t2)View stewardess information" << endl;
		cout << "\n\t3)Delete stewardess information" << endl;
		cout << "\n\t4)Edit stewardess information" << endl;
		cout << "\n\t0)Back" << endl;
		cout << "\n\n\tEnter : ";
		cin >> a;
		switch (a)
		{
		case 1:
		{
			system("CLS");
			cout << "\n\tPlease enter the number of stewardess:";
			cin >> n;

			for (int i = 0; i < n; i++)
			{

				system("CLS");
				cout << endl << endl;
				cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tAdd stewardess information\n";
				cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";

				cout << "\n\tEnter name_Stewardess: ";
				cin >> st.name;

				cout << "\n\tEnter family_Stewardess: ";
				cin >> st.family;

				cout << "\n\tEnter National_Code_Stewardess: ";
				cin >> st.National_Code;

				cout << "\n\tEnter Personnel_Code_Stewardess: ";
				cin >> st.Personnel_Code;

				cout << "\n\tEnter Date_Of_Birth_Stewardess: ";
				cin >> st.Date_Of_Birth;

				cout << "\n\tEnter date_of_employeement_Stewardess: ";
				cin >> st.date_of_employeement;

				ofstream adata;
				adata.open("stewardess.txt", ios::app);
				adata << endl;
				adata << st.name;
				adata << endl;
				adata << st.family;
				adata << endl;
				adata << st.National_Code;
				adata << endl;
				adata << st.Personnel_Code;
				adata << endl;
				adata << st.Date_Of_Birth;
				adata << endl;
				adata << st.date_of_employeement;
				adata << endl;
				adata << endl;
				adata.close();
			}

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_information_Stewardess();
				break;
			}

			break;
		}

		case 2:
		{
			system("CLS");

			ifstream adata;
			adata.open("stewardess.txt");

			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tView stewardess information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";

			adata >> st.name;
			adata >> st.family;
			adata >> st.National_Code;
			adata >> st.Personnel_Code;
			adata >> st.Date_Of_Birth;
			adata >> st.date_of_employeement;

			while (!adata.eof())
			{
				cout << "\n\tname_Stewardess : " << st.name;
				cout << "\n\tfamily_Stewardess : " << st.family;
				cout << "\n\tNational_Code_Stewardess : " << st.National_Code;
				cout << "\n\tPersonnel_Code_Stewardess : " << st.Personnel_Code;
				cout << "\n\tDate_Of_Birth_Stewardess : " << st.Date_Of_Birth;
				cout << "\n\tdate_of_employeement_Stewardess : " << st.date_of_employeement;
				cout << "\n\t_________________________________________________________________________________________\n";

				adata >> st.name;
				adata >> st.family;
				adata >> st.National_Code;
				adata >> st.Personnel_Code;
				adata >> st.Date_Of_Birth;
				adata >> st.date_of_employeement;
			}
			adata.close();

			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");
			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;
			system("CLS");
			if (m == 1)
			{
				system("CLS");
				Get_information_Stewardess();
				break;
			}
			break;
		}

		case 3:
		{
			system("CLS");
			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tDelete stewardess information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";
			cout << "\n\tEnter National_Code to delete : ";
			cin >> b;

			ifstream adata;
			adata.open("stewardess.txt");
			ofstream rdata;
			rdata.open("new.txt");

			adata >> st.name;
			adata >> st.family;
			adata >> st.National_Code;
			adata >> st.Personnel_Code;
			adata >> st.Date_Of_Birth;
			adata >> st.date_of_employeement;

			while (!adata.eof())
			{
				if (st.National_Code != b)
				{
					rdata << endl;
					rdata << st.name;
					rdata << endl;
					rdata << st.family;
					rdata << endl;
					rdata << st.National_Code;
					rdata << endl;
					rdata << st.Personnel_Code;
					rdata << endl;
					rdata << st.Date_Of_Birth;
					rdata << endl;
					rdata << st.date_of_employeement;
					rdata << endl;
					rdata << endl;
				}

				else
				{
					cout << "\n\tDone successfully";
				}

				adata >> st.name;
				adata >> st.family;
				adata >> st.National_Code;
				adata >> st.Personnel_Code;
				adata >> st.Date_Of_Birth;
				adata >> st.date_of_employeement;
			}
			rdata.close();
			adata.close();

			if (remove("stewardess.txt") != 0)
			{
				cout << "\n\tfile does not remove";
			}


			if (rename("new.txt", "stewardess.txt") != 0)
			{
				cout << "\n\tfile does not rename";
			}

			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_information_Stewardess();
				break;
			}

			break;
		}

		case 4:
		{
			system("CLS");
			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tEdit stewardess information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";
			cout << "\n\tEnter National_Code to edit : ";
			cin >> b;

			ifstream adata;
			adata.open("stewardess.txt");
			ofstream rdata;
			rdata.open("new.txt");

			adata >> st.name;
			adata >> st.family;
			adata >> st.National_Code;
			adata >> st.Personnel_Code;
			adata >> st.Date_Of_Birth;
			adata >> st.date_of_employeement;

			while (!adata.eof())
			{
				if (st.National_Code != b)
				{
					rdata << endl;
					rdata << st.name;
					rdata << endl;
					rdata << st.family;
					rdata << endl;
					rdata << st.National_Code;
					rdata << endl;
					rdata << st.Personnel_Code;
					rdata << endl;
					rdata << st.Date_Of_Birth;
					rdata << endl;
					rdata << st.date_of_employeement;
					rdata << endl;
					rdata << endl;
				}

				else
				{
					cout << "\n\tEnter new name_Stewardess : ";
					cin >> st.na;
					cout << "\n\tEnter new family_Stewardess : ";
					cin >> st.fa;
					cout << "\n\tEnter new National_Code_Stewardess : ";
					cin >> st.nc;
					cout << "\n\tEnter new Personnel_Code_Stewardess : ";
					cin >> st.pc;
					cout << "\n\tEnter new Date_Of_Birth_Stewardess : ";
					cin >> st.dob;
					cout << "\n\tEnter new date_of_employeement_Stewardess : ";
					cin >> st.doep;

					rdata << endl;
					rdata << st.na;
					rdata << endl;
					rdata << st.fa;
					rdata << endl;
					rdata << st.nc;
					rdata << endl;
					rdata << st.pc;
					rdata << endl;
					rdata << st.dob;
					rdata << endl;
					rdata << st.doep;
					rdata << endl;
					rdata << endl;
				}

				adata >> st.name;
				adata >> st.family;
				adata >> st.National_Code;
				adata >> st.Personnel_Code;
				adata >> st.Date_Of_Birth;
				adata >> st.date_of_employeement;
			}
			rdata.close();
			adata.close();

			if (remove("stewardess.txt") != 0)
			{
				cout << "\n\tfile does not remove";
			}
			else
			{
				cout << "\n\tDone successfully";
			}

			if (rename("new.txt", "stewardess.txt") != 0)
			{
				cout << "\n\tfile does not rename";
			}


			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_information_Stewardess();
				break;
			}

			break;
		}

		case 0:
		{
			break;
		}

		default:
			cout << "Sorry,there is no such number ...  :(";
		}
	}
};

class Pilot :public Stewardess
{

public:

	struct pilot
	{
		char name[20], family[20], Personnel_Code[20], Date_Of_Birth[20], Date_Of_Employeement[20]
			, na[20], fa[20], pc[20], dob[20], doe[20];
		int	Rank, National_Code, r, nc;

	};

	void Get_Information_Pilot()
	{

		pilot pi;
		int a, b;
		for (int a = 0; a < 120; a = a + 3)
		{
			gotoxy(a, 2);
			cout << ":> " << endl;
		}

		cout << endl;

		cout << "\n\t1)Add pilot information" << endl;
		cout << "\n\t2)View pilot information" << endl;
		cout << "\n\t3)Delete pilot information" << endl;
		cout << "\n\t4)Edit pilot information" << endl;
		cout << "\n\t0)Back" << endl;
		cout << "\n\n\tEnter : ";
		cin >> a;
		switch (a)
		{
		case 1:
		{

			system("CLS");
			cout << "\n\tPlease enter the number of pilot:";
			cin >> n;

			for (int i = 0; i < n; i++)
			{

				system("CLS");
				cout << endl << endl;
				cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tAdd pilot information\n";
				cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";

				cout << "\n\tEnter name Pilot: ";
				cin >> pi.name;

				cout << "\n\tEnter family Pilot: ";
				cin >> pi.family;

				cout << "\n\tEnter National_Code_Pilot: ";
				cin >> pi.National_Code;

				cout << "\n\tEnter Personnel_Code_Pilot: ";
				cin >> pi.Personnel_Code;

				cout << "\n\tEnter Date_Of_Birth_Pilot: ";
				cin >> pi.Date_Of_Birth;

				cout << "\n\tEnter Date_Of_Employeement_Pilot: ";
				cin >> pi.Date_Of_Employeement;

				cout << "\n\tEnter Rank(1:Co-pilot , 2:Pilot): ";
				cin >> pi.Rank;

				ofstream adata;
				adata.open("Pilot.txt", ios::app);


				adata << endl;
				adata << pi.name;
				adata << endl;
				adata << pi.family;
				adata << endl;
				adata << pi.National_Code;
				adata << endl;
				adata << pi.Personnel_Code;
				adata << endl;
				adata << pi.Date_Of_Birth;
				adata << endl;
				adata << pi.Date_Of_Employeement;
				adata << endl;
				adata << pi.Rank;
				adata << endl;
				adata << endl;
				adata.close();
			}

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Information_Pilot();
				break;
			}
			break;
		}

		case 2:
		{
			system("CLS");

			ifstream adata;
			adata.open("Pilot.txt");

			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tView Pilot information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";

			adata >> pi.name;
			adata >> pi.family;
			adata >> pi.National_Code;
			adata >> pi.Personnel_Code;
			adata >> pi.Date_Of_Birth;
			adata >> pi.Date_Of_Employeement;
			adata >> pi.Rank;


			while (!adata.eof())
			{
				if (pi.Rank == 1)
				{

					cout << "\n\tname Pilot : " << pi.name;
					cout << "\n\tfamily Pilot : " << pi.family;
					cout << "\n\tNational_Code_Pilot : " << pi.National_Code;
					cout << "\n\tPersonnel_Code_Pilot : " << pi.Personnel_Code;
					cout << "\n\tDate_Of_Birth_Pilot : " << pi.Date_Of_Birth;
					cout << "\n\tDate_Of_Employeement_Pilot : " << pi.Date_Of_Employeement;
					cout << "\n\tRank(1:Co-pilot , 2:Pilot): " << "Co-pilot";
					cout << "\n\t_________________________________________________________________________________________\n";
				}
				else if (pi.Rank == 2)
				{

					cout << "\n\tname Pilot : " << pi.name;
					cout << "\n\tfamily Pilot : " << pi.family;
					cout << "\n\tNational_Code_Pilot : " << pi.National_Code;
					cout << "\n\tPersonnel_Code_Pilot : " << pi.Personnel_Code;
					cout << "\n\tDate_Of_Birth_Pilot : " << pi.Date_Of_Birth;
					cout << "\n\tDate_Of_Employeement_Pilot : " << pi.Date_Of_Employeement;
					cout << "\n\tRank(1:Co-pilot , 2:Pilot): " << "Pilot";
					cout << "\n\t_________________________________________________________________________________________\n";
				}


				adata >> pi.name;
				adata >> pi.family;
				adata >> pi.National_Code;
				adata >> pi.Personnel_Code;
				adata >> pi.Date_Of_Birth;
				adata >> pi.Date_Of_Employeement;
				adata >> pi.Rank;
			}

			adata.close();
			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Information_Pilot();
				break;
			}
			break;
		}

		case 3:
		{
			system("CLS");
			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tDelete Pilot information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";
			cout << "\n\tEnter National_Code to delete : ";
			cin >> b;

			ifstream adata;
			adata.open("Pilot.txt");
			ofstream rdata;
			rdata.open("new.txt");

			adata >> pi.name;
			adata >> pi.family;
			adata >> pi.National_Code;
			adata >> pi.Personnel_Code;
			adata >> pi.Date_Of_Birth;
			adata >> pi.Date_Of_Employeement;
			adata >> pi.Rank;

			while (!adata.eof())
			{
				if (pi.National_Code != b)
				{
					rdata << endl;
					rdata << pi.name;
					rdata << endl;
					rdata << pi.family;
					rdata << endl;
					rdata << pi.National_Code;
					rdata << endl;
					rdata << pi.Personnel_Code;
					rdata << endl;
					rdata << pi.Date_Of_Birth;
					rdata << endl;
					rdata << pi.Date_Of_Employeement;
					rdata << endl;
					rdata << pi.Rank;
					rdata << endl;
					rdata << endl;
				}

				else
				{
					cout << "\n\t Done successfully";
				}

				adata >> pi.name;
				adata >> pi.family;
				adata >> pi.National_Code;
				adata >> pi.Personnel_Code;
				adata >> pi.Date_Of_Birth;
				adata >> pi.Date_Of_Employeement;
				adata >> pi.Rank;
			}

			rdata.close();
			adata.close();

			if (remove("Pilot.txt") != 0)
			{
				cout << "\n\tfile does not remove";
			}


			if (rename("new.txt", "Pilot.txt"))
			{
				cout << "\n\tfile does not rename";
			}


			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Information_Pilot();
				break;
			}

			break;
		}

		case 4:
		{
			system("CLS");
			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tEdit Pilot information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";
			cout << "\n\tEnter National_Code to edit : ";
			cin >> b;

			ifstream adata;
			adata.open("Pilot.txt");
			ofstream rdata;
			rdata.open("new.txt");

			adata >> pi.name;
			adata >> pi.family;
			adata >> pi.National_Code;
			adata >> pi.Personnel_Code;
			adata >> pi.Date_Of_Birth;
			adata >> pi.Date_Of_Employeement;
			adata >> pi.Rank;

			while (!adata.eof())
			{
				if (pi.National_Code != b)
				{
					rdata << endl;
					rdata << pi.name;
					rdata << endl;
					rdata << pi.family;
					rdata << endl;
					rdata << pi.National_Code;
					rdata << endl;
					rdata << pi.Personnel_Code;
					rdata << endl;
					rdata << pi.Date_Of_Birth;
					rdata << endl;
					rdata << pi.Date_Of_Employeement;
					rdata << endl;
					rdata << pi.Rank;
					rdata << endl;
					rdata << endl;
				}

				else
				{

					cout << "\n\tEnter new name: ";
					cin >> pi.na;
					cout << "\n\tEnter new family : ";
					cin >> pi.fa;
					cout << "\n\tEnter new National_Code : ";
					cin >> pi.nc;
					cout << "\n\tEnter new Personal_Code : ";
					cin >> pi.pc;
					cout << "\n\tEnter new Date_Of_Birth : ";
					cin >> pi.dob;
					cout << "\n\tEnter new Date_Of_Employeement : ";
					cin >> pi.doe;
					cout << "\n\tEnter new Rank(1:Co-pilot , 2:Pilot) : ";
					cin >> pi.r;

					rdata << endl;
					rdata << pi.na;
					rdata << endl;
					rdata << pi.fa;
					rdata << endl;
					rdata << pi.nc;
					rdata << endl;
					rdata << pi.pc;
					rdata << endl;
					rdata << pi.dob;
					rdata << endl;
					rdata << pi.doe;
					rdata << endl;
					rdata << pi.r;
					rdata << endl;
					rdata << endl;

				}

				adata >> pi.name;
				adata >> pi.family;
				adata >> pi.National_Code;
				adata >> pi.Personnel_Code;
				adata >> pi.Date_Of_Birth;
				adata >> pi.Date_Of_Employeement;
				adata >> pi.Rank;
			}

			rdata.close();
			adata.close();

			if (remove("Pilot.txt") != 0)
			{
				cout << "\n\tfile does not remove";
			}
			else
			{
				cout << "\n\tDone successfully";
			}

			if (rename("new.txt", "Pilot.txt"))
			{
				cout << "\n\tfile does not rename";
			}


			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");

			cout << "\n\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;

			system("CLS");

			if (m == 1)
			{
				system("CLS");
				Get_Information_Pilot();
				break;
			}
			break;
		}

		case 0:
		{
			break;
		}

		default:
			cout << "Sorry,there is no such number ...  :(";
		}
	}
};

class Flight :public Pilot
{
public:

	void Get_Information_Flight()
	{

		ticket obj;
		passenger obj1;
		pilot obj2;
		stewardess obj3;
		delivery_truck obj4;
		aircraft obj5;

		int a;


		for (int a = 0; a < 120; a = a + 3)
		{
			gotoxy(a, 2);
			cout << ":> " << endl;
		}

		cout << endl;

		cout << "\n\t1)View all flight information" << endl;
		cout << "\n\t0)Back" << endl;
		cout << "\n\n\tEnter : ";
		cin >> a;
		switch (a)
		{
		case 1:
		{
			system("CLS");

			ifstream s;
			s.open("Ticket.txt");
			ifstream k;
			k.open("passenger.txt");
			ifstream r;
			r.open("Aircraft.txt");
			ifstream p;
			p.open("truck.txt");
			ifstream o;
			o.open("stewardess.txt");
			ifstream l;
			l.open("Pilot.txt");


			cout << "\t" << "\t" << "\t" << "\t" << "\t" << "\tView flight information\n";
			cout << "/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n\n";


			s >> obj.Flight_Serial;
			s >> obj.Flight_Date;
			s >> obj.Flight_Time;
			s >> obj.Origin_Of_Flight;
			s >> obj.Flight_destination;
			s >> obj.Passenger_Name;
			s >> obj.Passenger_Name_family;
			s >> obj.National_Code;
			s >> obj.ticket_Price;
			s >> obj.Cargo_Car_Code;
			s >> obj.Aircraft_Pilot_Personnel_Code;
			s >> obj.Aircraft_Serial;


			k >> obj1.National_Code;
			k >> obj1.father_name;
			k >> obj1.Date_Of_Birth;


			r >> obj5.Aircraft_Serial;
			r >> obj5.Aircraft_construction_date;
			r >> obj5.Number_of_seats;


			p >> obj4.Serial;
			p >> obj4.production_date;


			o >> obj3.name;
			o >> obj3.family;
			o >> obj3.National_Code;
			o >> obj3.Personnel_Code;
			o >> obj3.Date_Of_Birth;
			o >> obj3.date_of_employeement;


			l >> obj2.name;
			l >> obj2.family;
			l >> obj2.National_Code;
			l >> obj2.Personnel_Code;
			l >> obj2.Date_Of_Birth;
			l >> obj2.Date_Of_Employeement;
			l >> obj2.Rank;


			while (!s.eof())
			{
				cout << "\n\tTicket:\n";
				cout << "\n\tFlight_Serial : " << obj.Flight_Serial;
				cout << "\n\tFlight_Date : " << obj.Flight_Date;
				cout << "\n\tFlight_Time : " << obj.Flight_Time;
				cout << "\n\tOrigin_Of_Flight : " << obj.Origin_Of_Flight;
				cout << "\n\tFlight_destination : " << obj.Flight_destination;
				cout << "\n\tPassenger_Name : " << obj.Passenger_Name;
				cout << "\n\tPassenger_Name_family : " << obj.Passenger_Name_family;
				cout << "\n\tNational_Code : " << obj.National_Code;
				cout << "\n\tticket_Price : " << obj.ticket_Price;
				cout << "\n\tCargo_Car_Code : " << obj.Cargo_Car_Code;
				cout << "\n\tAircraft_Pilot_Personnel_Code : " << obj.Aircraft_Pilot_Personnel_Code;
				cout << "\n\tAircraft_Serial : " << obj.Aircraft_Serial;
				cout << "\n++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n";

				s >> obj.Flight_Serial;
				s >> obj.Flight_Date;
				s >> obj.Flight_Time;
				s >> obj.Origin_Of_Flight;
				s >> obj.Flight_destination;
				s >> obj.Passenger_Name;
				s >> obj.Passenger_Name_family;
				s >> obj.National_Code;
				s >> obj.ticket_Price;
				s >> obj.Cargo_Car_Code;
				s >> obj.Aircraft_Pilot_Personnel_Code;
				s >> obj.Aircraft_Serial;

				cout << "\n\tPassenger:\n";
				cout << "\n\tNational_Code : " << obj1.National_Code;
				cout << "\n\tfather_name : " << obj1.father_name;
				cout << "\n\tDate_Of_Birth : " << obj1.Date_Of_Birth;
				cout << "\n++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n";



				k >> obj1.National_Code;
				k >> obj1.father_name;
				k >> obj1.Date_Of_Birth;

				cout << "\n\tAircraft:\n";
				cout << "\n\tAircraft_Series : " << obj5.Aircraft_Serial;
				cout << "\n\tNumber_of_seats : " << obj5.Aircraft_construction_date;
				cout << "\n\tAircraft_construction_date : " << obj5.Number_of_seats;
				cout << "\n++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n";

				r >> obj5.Aircraft_Serial;
				r >> obj5.Aircraft_construction_date;
				r >> obj5.Number_of_seats;

				cout << "\n\tTruck:\n";
				cout << "\n\tSerial : " << obj4.Serial;
				cout << "\n\tproduction_date : " << obj4.production_date;
				cout << "\n++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n";


				p >> obj4.Serial;
				p >> obj4.production_date;

				cout << "\n\tStewardess:\n";
				cout << "\n\tname_Stewardess : " << obj3.name;
				cout << "\n\tfamily_Stewardess : " << obj3.family;
				cout << "\n\tNational_Code_Stewardess : " << obj3.National_Code;
				cout << "\n\tPersonnel_Code_Stewardess : " << obj3.Personnel_Code;
				cout << "\n\tDate_Of_Birth_Stewardess : " << obj3.Date_Of_Birth;
				cout << "\n\tdate_of_employeement_Stewardess : " << obj3.date_of_employeement;
				cout << "\n++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n";

				o >> obj3.name;
				o >> obj3.family;
				o >> obj3.National_Code;
				o >> obj3.Personnel_Code;
				o >> obj3.Date_Of_Birth;
				o >> obj3.date_of_employeement;


				cout << "\n\tPilot:\n";
				if (obj2.Rank == 1)
				{

					cout << "\n\tname Pilot : " << obj2.name;
					cout << "\n\tfamily Pilot : " << obj2.family;
					cout << "\n\tNational_Code_Pilot : " << obj2.National_Code;
					cout << "\n\tPersonnel_Code_Pilot : " << obj2.Personnel_Code;
					cout << "\n\tDate_Of_Birth_Pilot : " << obj2.Date_Of_Birth;
					cout << "\n\tDate_Of_Employeement_Pilot : " << obj2.Date_Of_Employeement;
					cout << "\n\tRank(1:Co-pilot , 2:Pilot): " << "Co-pilot";
					cout << "\n\t_________________________________________________________________________________________\n";
				}
				else if (obj2.Rank == 2)
				{
					cout << "\n\tname Pilot : " << obj2.name;
					cout << "\n\tfamily Pilot : " << obj2.family;
					cout << "\n\tNational_Code_Pilot : " << obj2.National_Code;
					cout << "\n\tPersonnel_Code_Pilot : " << obj2.Personnel_Code;
					cout << "\n\tDate_Of_Birth_Pilot : " << obj2.Date_Of_Birth;
					cout << "\n\tDate_Of_Employeement_Pilot : " << obj2.Date_Of_Employeement;
					cout << "\n\tRank(1:Co-pilot , 2:Pilot): " << "Pilot";
					cout << "\n\t_________________________________________________________________________________________\n";
				}
				l >> obj2.name;
				l >> obj2.family;
				l >> obj2.National_Code;
				l >> obj2.Personnel_Code;
				l >> obj2.Date_Of_Birth;
				l >> obj2.Date_Of_Employeement;
				l >> obj2.Rank;
			}
			s.close();
			l.close();
			p.close();
			k.close();
			o.close();
			r.close();

			cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
			cout << "\tPress any key to continue...";
			_getch();

			system("CLS");
			cout << "\tEnter the number \n\t1) Continue on this page \n\t2) Return to the previous page \n\n\tEnter: ";
			cin >> m;
			system("CLS");
			if (m == 1)
			{
				system("CLS");
				Get_Information_Flight();
				break;
			}
			break;
		}


		case 0:
		{
			break;
		}

		default:
			cout << "Sorry,there is no such number ...  :(";
		}
	}
};

class swich : public Flight
{
public:

	void Get_information()
	{

		Flight obj;
		int l;
		cout << "\n\t\t\t\t\t\tWelcome to menu\n";
		for (int a = 0; a < 120; a = a + 3)
		{
			gotoxy(a, 2);
			cout << ":> " << endl;
		}

		cout << endl;

		cout << "\n\t1)Ticket" << endl;
		cout << "\n\t2)Passenger" << endl;
		cout << "\n\t3)pilot" << endl;
		cout << "\n\t4)Stewardess" << endl;
		cout << "\n\t5)Aircraft" << endl;
		cout << "\n\t6)Delivery_Truck" << endl;
		cout << "\n\t7)Flight" << endl;
		cout << "\n\t0)Exit" << endl;
		cout << "\n\tENTER: ";
		cin >> l;
		system("CLS");
		switch (l)
		{
		case 1:
		{

			obj.Get_Informatio_Ticket();
			break;
		}
		case 2:
		{
			obj.Get_Informatin_Passenger();
			break;
		}
		case 3:
		{
			obj.Get_Information_Pilot();
			break;
		}
		case 4:
		{
			obj.Get_information_Stewardess();
			break;
		}
		case 5:
		{
			obj.Get_Information_Aircraft();
			break;
		}
		case 6:
		{
			obj.Get_Information_Delivery_Truck();
			break;
		}
		case 7:
		{
			obj.Get_Information_Flight();
			break;
		}
		case 0:
		{
			cout << "\n\t****************************************" << endl;
			cout << "\n\t\t" << "\t" << "Good luck" << endl;
			cout << "\n\t****************************************" << endl;
			exit(0);
		}

		default:
			cout << "Sorry,there is no such number ...  :(";

		}
	}
};


int main()
{
	system("cls");
	cout << endl << endl;
	cout << "\t" << "\t" << "\t" << "\t" << "\t" << "*Welcome to the aviation system*";
	for (int a = 1; a < 119; a = a + 2)
	{
		gotoxy(a, 3);
		cout << "~^";
	}

	for (int a = 1; a < 119; a = a + 2)
	{
		gotoxy(a, 30);
		cout << "~^";
	}

	int time = 0;
	while (time <= 10)
	{
		for (int a = 0; a < 69; a++)
		{

			Sleep(50);
			gotoxy(a, 6);
			cout << "                     |* ";
			gotoxy(a, 7);
			cout << "                     |  * ";
			gotoxy(a, 8);
			cout << "                     |    * ";
			gotoxy(a, 9);
			cout << "                     |     * ";
			gotoxy(a, 10);
			cout << "         |*          |       *";
			gotoxy(a, 11);
			cout << "         |  *        |         *         *";
			gotoxy(a, 12);
			cout << "   ______|    * -------         ----------  *";
			gotoxy(a, 13);
			cout << "                                              ";
			gotoxy(a, 14);
			cout << " ********                                     |";
			gotoxy(a, 15);
			cout << "* 1)Start*                                       |";
			gotoxy(a, 16);
			cout << "                                                   |";
			gotoxy(a, 17);
			cout << "* 2)Exit *                                       |";
			gotoxy(a, 18);
			cout << " ********                                     |";
			gotoxy(a, 19);
			cout << "   ______";
			gotoxy(a, 20);
			cout << "         |    * -------         ----------  * ";
			gotoxy(a, 21);
			cout << "         |  *        |           *       *";
			gotoxy(a, 22);
			cout << "         |*          |         *";
			gotoxy(a, 23);
			cout << "                     |       *";
			gotoxy(a, 24);
			cout << "                     |     *";
			gotoxy(a, 25);
			cout << "                     |   *";
			gotoxy(a, 26);
			cout << "                     | *";

		}
		time++;

		int  o, s = 1;
		swich fl;
		cout << endl;
		cout << endl;
		cout << "pleas enter a number :) ";
		cin >> o;
		system("CLS");
		switch (o)
		{
		case 1:
		{
			while (s == 1)
			{
				fl.Get_information();
				system("CLS");
				cout << "\n\n/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*/*\n";
				cout << "\n\tDo you want to go back(1:YES  , 2:NO)? \n\tEnter: ";
				cin >> s;
				system("CLS");
			}
			if (s == 2)
			{
				cout << "\n\t****************************************" << endl;
				cout << "\n\t\t" << "\t" << "Good luck" << endl;
				cout << "\n\t****************************************" << endl;
				exit(0);
			}
			break;
		}

		case 2:
		{
			cout << "\n\t****************************************" << endl;
			cout << "\n\t\t" << "\t" << "Good luck" << endl;
			cout << "\n\t****************************************" << endl;
			exit(0);
		}
		}
	}
	_getch();
	return 0;
}

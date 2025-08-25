#include <iostream>
#include <fstream> 
#include <iomanip> 
using namespace std;

void mainMenu();

class Management {
    public:
        Management() {
            mainMenu();
        }
};

class Details {
    public:
        static string firstName, lastName, gender;
        int phoneNo;
        int age;
        string address;
        static int cId;
        char arr[100];

        void information() {
            cout << " Enter the Customer ID: ";
            cin >> cId;
            cout << " Enter the Customer First Name: ";
            cin >> firstName;
            cout << " Enter the Customer Last Name: ";
            cin >> lastName;
            cout << " Enter the age: ";
            cin >> age;
            cout << " Address: ";
            cin >> address;
            cout << " Gender: ";
            cin >> gender;
            cout << " YOUR DETAILS ARE SAVE WITH US " << endl;
        }
};

int Details::cId;
string Details::firstName;
string Details::lastName;
string Details::gender;

class registration {
    public:
        static int choice;
        int choice1;
        int back;
        static float charges;

        void flights() {
            string flightN[] = { "Dubai", "Canada", "UK", "USA" };

            for (int a = 0; a < 4; a++) {
                cout << (a + 1) << ". Flight to " << flightN[a] << endl;
            }
            cout << "\n Welcome to the Airlines Booking System: " << endl;
            cout << "Press the number of the country you want to travel to: " << endl;
            cin >> choice;

            switch (choice) {
                case 1: {
                    cout << "_Welcome to Dubai Emirates_\n" << endl;
                    cout << "Your comfort is our priority" << endl;
                    cout << "Following are the flights \n" << endl;

                    cout << "1. Dub - 498" << endl;
                    cout << "\t08-01-2023     8:00AM    10hrs    Rs. 14000" << endl;
                    cout << "2. Dub - 458" << endl;
                    cout << "\t09-01-2023     4:00AM    11hrs    Rs. 10000" << endl;
                    cout << "3. Dub - 698" << endl;
                    cout << "\t11-01-2023     8:00AM    12hrs    Rs. 9000" << endl;

                    cout << "\n Select the flight you want to travel: " << endl;
                    cin >> choice1;
                    if (choice1 == 1) {
                        charges = 14000;
                        cout << "\nYou have successfully booked your flight DUB - 498" << endl;
                        cout << "You can go back to the menu and take your ticket" << endl;
                    } else if (choice1 == 2) {
                        charges = 10000;
                        cout << "\nYou have successfully booked your flight DUB - 458" << endl;
                        cout << "You can go back to the menu and take your ticket" << endl;
                    } else if (choice1 == 3) {
                        charges = 9000;
                        cout << "\nYou have successfully booked your flight DUB - 698" << endl;
                        cout << "You can go back to the menu and take your ticket" << endl;
                    } else {
                        cout << "Invalid input, shifting to the previous menu" << endl;
                        flights();
                    }

                    cout << "\nPress 1 to go back to the main menu" << endl;
                    cin >> back;
                    cout << "==========================================\n" << endl;

                    if (back == 1) {
                        mainMenu();
                    } else {
                        mainMenu();
                    }
                }
                case 2: {
                    cout << "_Welcome to Canadian Airlines_\n" << endl;
                    cout << "Your comfort is our priority" << endl;
                    cout << "Following are the flights \n" << endl;

                    cout << "1. CA - 198" << endl;
                    cout << "\t08-01-2023    2:00PM    10hrs   Rs. 34000" << endl;
                    cout << "2. CA - 158" << endl;
                    cout << "\t11-01-2023   4:00AM    17hrs   Rs. 29000" << endl;
                    cout << "3. CA - 208" << endl;
                    cout << "\t14-01-2023    8:00AM    20hrs   Rs. 40000" << endl;

                    cout << "\n Select the flight you want to travel: " << endl;
                    cin >> choice1;
                    if (choice1 == 1) {
                        charges = 34000;
                        cout << "\nYou have successfully booked your flight CA - 198" << endl;
                        cout << "You can go back to the menu and take your ticket" << endl;
                    } else if (choice1 == 2) {
                        charges = 29000;
                        cout << "\nYou have successfully booked your flight CA - 158" << endl;
                        cout << "You can go back to the menu and take your ticket" << endl;
                    } else if (choice1 == 3) {
                        charges = 40000;
                        cout << "\nYou have successfully booked your flight CA - 208" << endl;
                        cout << "You can go back to the menu and take your ticket" << endl;
                    } else {
                        cout << "Invalid input, shifting to the previous menu" << endl;
                        flights();
                    }

                    cout << "\nPress 1 to go back to the main menu" << endl;
                    cin >> back;
                    cout << "==========================================\n" << endl;

                    if (back == 1) {
                        mainMenu();
                    } else {
                        mainMenu();
                    }
                }
                case 3: {
                    cout << "_Welcome to UK Airways_\n" << endl;
                    cout << "Your comfort is our priority" << endl;
                    cout << "Following are the flights \n" << endl;

                    cout << "1. UK - 798" << endl;
                    cout << "\t12-01-2023 8:00AM 12hrs Rs. 44000" << endl;

                    cout << "\n Select the flight you want to travel: " << endl;
                    cin >> choice1;
                    if (choice1 == 1) {
                        charges = 44000;
                        cout << "\nYou have successfully booked your flight UK - 798" << endl;
                        cout << "You can go back to the menu and take your ticket" << endl;
                    } else {
                        cout << "Invalid input, shifting to the previous menu" << endl;
                        flights();
                    }

                    cout << "\nPress 1 to go back to the main menu" << endl;
                    cin >> back;
                    cout << "==========================================\n" << endl;

                    if (back == 1) {
                        mainMenu();
                    } else {
                        mainMenu();
                    }
                }
                case 4: {
                    cout << "_Welcome to US Airways_\n" << endl;
                    cout << "Your comfort is our priority" << endl;
                    cout << "Following are the flights \n" << endl;

                    cout << "1. US - 567" << endl;
                    cout << "\t10-01-2023 8:00AM 10hrs Rs. 37000" << endl;
                    cout << "2. US - 458" << endl;
                    cout << "\t09-01-2023 4:00AM 11hrs Rs. 10000" << endl;
                    cout << "3. US - 698" << endl;
                    cout << "\t11-01-2023 8:00AM 12hrs Rs. 80000" << endl;

                    cout << "\n Select the flight you want to travel: " << endl;
                    cin >> choice1;
                    if (choice1 == 1) {
                        charges = 37000;
                        cout << "\nYou have successfully booked your flight US - 567" << endl;
                        cout << "You can go back to the menu and take your ticket" << endl;
                    } else if (choice1 == 2) {
                        charges = 10000;
                        cout << "\nYou have successfully booked your flight US - 458" << endl;
                        cout << "You can go back to the menu and take your ticket" << endl;
                    } else if (choice1 == 3) {
                        charges = 80000;
                        cout << "\nYou have successfully booked your flight US - 698" << endl;
                        cout << "You can go back to the menu and take your ticket" << endl;
                    } else {
                        cout << "Invalid input, shifting to the previous menu" << endl;
                        flights();
                    }

                    cout << "\nPress 1 to go back to the main menu" << endl;
                    cin >> back;
                    cout << "==========================================\n" << endl;

                    if (back == 1) {
                        mainMenu();
                    } else {
                        mainMenu();
                    }
                }
                default: {
                    cout << "Invalid input, shifting to the previous menu" << endl;
                    mainMenu();
                    break;
                }
            }
        }
};

float registration::charges;
int registration::choice;

class ticket : public registration, public Details {
    public:
        void Bill() {
            string destination = ""; 
            ofstream outf("ticketDetails.txt"); //OFSTREAM IS USED TO WRITE IN A FILE
            {
                outf << "___ Airlines Booking System__" << endl;
                outf << "_TICKET" << endl;
                outf << "" << endl;

                outf << "Customer ID: " << Details::cId << endl;
                outf << "Customer Name: " << Details::firstName << " " << Details::lastName << endl;
                outf << "Customer Gender: " << Details::gender << endl;
                outf << "\tDescription" << endl;
                
                if (registration::choice == 1) {
                    destination = "Dubai";
                } else if (registration::choice == 2) {
                    destination = "Canada";
                } else if (registration::choice == 3) {
                    destination = "UK";
                } else if (registration::choice == 4) {
                    destination = "USA";
                }

                outf << "Destination\t\t" << destination << endl;
                outf << "Flight cost : \t\t" << registration::charges << endl;
            }
            outf.close();
        }

        void dispBill() {
            ifstream ifs("ticketDetails.txt"); //ifstream is used to read the file
            {
                if (!ifs) {
                    cout << "File error!" << endl;
                }
                while (!ifs.eof()) {
                    ifs.getline(arr, 100);
                    cout << arr << endl;
                }
            }
            ifs.close();
        }
};

void mainMenu() {
    int lchoice;
    int schoice;
    int back;

    cout << "WELCOME TO Uswa Airlines Booking System\n" << endl;
    cout << "==========================================\n" << endl;
    cout << " Press 1 to Add the customer Details    \t" << endl;
    cout << " Press 2 to For flight registration     \t" << endl;
    cout << " Press 3 to Ticket and charges          \t" << endl;
    cout << " Press 4 to Exit                        \t" << endl;
    cout << "==========================================\n" << endl;

    cout << "Enter your choice: ";
    cin >> lchoice;
    cout << endl;
    cout << "==========================================\n" << endl;

    Details d; //object of class Details
    registration r; //object of class registration
    ticket t; //object of class ticket

    switch (lchoice) {
        case 1: {
            cout << "_Customer_\n" << endl;
            d.information(); //used to get the customer details
            cout << "==========================================" << endl;
            cout << "\nPress 1 to go back to the main menu" << endl;
            cin >> back;
            cout << "==========================================\n" << endl;

            if (back == 1) {
                mainMenu();
            } else {
                mainMenu();
            }
            break;
        }
        case 2: {
            cout << "_Book a flight using this system_\n" << endl;
            r.flights();
            break;
        }
        case 3: {
            cout << "_GET YOUR TICKET_\n" << endl;
            t.Bill();
            cout << "Your ticket is printed, you can collect it \n" << endl;
            cout << "Press 1 to display your ticket";
            cin >> back;
            cout << "==========================================\n" << endl;

            if (back == 1) {
                t.dispBill(); // used to display the ticket
                cout << "\nPress 1 to go back to the main menu";
                cin >> back;
                cout << "==========================================\n" << endl;
                if (back == 1) {
                    mainMenu();
                } else {
                    mainMenu();
                }
            } else {
                mainMenu();
            }
            break;
        }
        case 4: {
            cout << "Thank you for using our system" << endl;
            break;
        }
        default: {
            cout << "Invalid choice, please try again" << endl;
            mainMenu();
            break;
        }
    }
}

int main() {
    Management Mobj;
    return 0;
}

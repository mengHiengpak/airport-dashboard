#include <iostream>
#include <string>
using namespace std;

class flightinfomation {
	private: 
		string flightTime;
		string flightDestination;
		string flight;
		string gate;
		string remarks;
	public:
		void setflight(string Tim, string Des, string fli, string gat, string rem){
				this-> flightTime = Tim;
				this-> flightDestination = Des;
				this-> flight = fli;
				this-> gate = gat;
				this-> remarks = rem; 
			}
		void flightDisplay(){
    			cout << "__________________________________________________________________________________" <<"\n\n"; 
    			
    			cout << "\033[32m" << "  " << flightTime << "\t\t" << flightDestination << "\t\t"  << flight << "\t\t"  << gate << "\t\t"  << "\033[31m" << remarks << "\033[37m" << endl;
    		}
    	void flightdisplaytittle(){
    			cout << "####  ##### ####  ##### ##### #   # ####  #####  ####\n";
    			cout << "#   # #     #   # #   #   #   #   # #   # #     #    \n";
    			cout << "#   # ##### ####  #####   #   #   # ####  #####  ###\n";
    			cout << "#   # #     #     #   #   #   #   # #   # #         #\n";
    			cout << "####  ##### #     #   #   #   ##### #   # ##### ####\n\n";
    			cout << "  TIME\t\t" << "DESTINATION\t\t" << "FLIGHT\t\t" << "GATE\t\t" << "REMARKS\t\t" <<endl;
		}
};

class flight {
private:
    string names[10]; 
    string seats[10];
	string destination[10]; 
    int count;    

public:
    
    void addPassenger(string n, string s, string d) {
    	count = 1;
        if(count < 10) {
            names[count] = n;
            seats[count] = s;
            destination[count] = d;
            count++;
            cout << "Booking added: " << n << ", Seat: " << s << " flight to: " << d << endl;
        } else {
            cout << "No more seats available!" << endl;
        }
    }

    
    void cancelBooking(string n) {
        bool found = false;
        for(int i = 0; i < count; i++) {
            if(names[i] == n) {
                names[i] = "";
                seats[i] = "";
                found = true;
                cout << "Booking for " << n << " cancelled." << endl;
            }
        }
        if(!found) {
            cout << "Passenger not found!" << endl;
        }
    }

    void changeSeat(string n, string newSeat) {
        bool found = false;
        for(int i = 0; i < count; i++) {
            if(names[i] == n) {
                seats[i] != newSeat;
                found = true;
                cout << "Seat for " << n << " updated to " << newSeat << endl;
            }
        }
        if(!found) {
            cout << "Passenger not found!" << endl;
        }
    }


    void showBookings() {
        cout << "Current bookings:\n";
        for(int i = 0; i < count; i++) {
            if(names[i] != "")
                cout << "Name: " << names[i] << ", Seat: " << seats[i] << "your destination is: " << destination[i] << endl;
        }
    }
};

int main() {
	
	flightinfomation flightlist;
	flightlist.setflight("18:08", "NEW YORK", "AC 103", "13", "CANCELLED");
	flightlist.flightdisplaytittle();
	flightlist.flightDisplay();
	flightlist.setflight("18:16", "BERLIN  ", "CI 5723", "22", "DELAYED  ");
	flightlist.flightDisplay();
	flightlist.setflight("18:38", "LONDON  ", "MU 5984", "12", "CANCELLED");
	flightlist.flightDisplay();
	flightlist.setflight("19:07", "MADRID  ", "IB 3941", "03", "CANCELLED");
	flightlist.flightDisplay();
	flightlist.setflight("19:16", "PARIS   ", "AF 5870", "02", "DELAYED  ");
	flightlist.flightDisplay();
	flightlist.setflight("18:16", "ROME    ", "FM  324", "04", "CANCELLED");
	flightlist.flightDisplay();
	cout << "__________________________________________________________________________________" <<"\n";

    flight flight1;

    int choice;
    string name, seat, destination;

    do {
        cout << "\033[32m" << "\n1. Add Passenger\n2. Cancel Booking\n3. Change Seat\n4. Show Bookings\n5. Exit\nChoose: " << "\033[32m";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "\033[32m" << "Enter name: " << "\033[31m";
                cin >> name;
                cout << "\033[32m" << "Enter seat: " << "\033[31m";
                cin >> seat;
                cout << "\033[32m"<< "Enter Destination: " << "\033[31m";
                cin >> destination;
                cout << "\033[33m";
                flight1.addPassenger(name, seat, destination);
                break;
            case 2:
                cout << "\033[32m"<< "Enter name to cancel: " << "\033[31m";
                cin >> name;
                cout << "\033[33m";
                flight1.cancelBooking(name);
                break;
            case 3:
                cout << "\033[32m" << "Enter name: " << "\033[31m";
                cin >> name;
                cout << "\033[32m" << "Enter new seat: " << "\033[31m";
                cin >> seat;
                cout << "\033[33m";
                flight1.changeSeat(name, seat);
                break;
            case 4:
            	cout << "\033[33m";
                flight1.showBookings();
                break;
            case 5:
                cout << "\033[31m" << "Exiting..." << "\033[37m" << endl;
                break;
            default:
                cout << "\033[31m" << "Invalid choice!" << "\033[31m" << endl;
        }
    } while(choice != 5);

    return 0;
}



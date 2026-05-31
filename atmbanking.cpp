#include <iostream>
#include <ctime>
#include <string>

using namespace std;

class ATM {
private:
    int pin;
    double balance;
    string name;
    string address;
    string branch;
    int accNum;

public:
    ATM();
    void displayWelcome();
    void helpScreen();
    bool checkPin();
    void mainMenu();
    void deposit();
    void withdraw();
    void balanceInquiry();
    void displayAccountDetails();
};

ATM::ATM() {
    pin = 12345;
    balance = 20000.0;
    name = "Rakesh Kharva";
    address = "Mumbai";
    branch = "Andheri";
    accNum = 5678;
}

void ATM::displayWelcome() {
    int choice;
    time_t now = time(0);
    char* dt = ctime(&now);

    cout << "WELCOME TO ATM\n";
    cout << "Current date " << dt;
    cout << "Press 1 and Then Press Enter to Access Your Account Via Pin Number\n";
    cout << "or\n";
    cout << "Press 2 and press Enter to get Help.\n";
    cin >> choice;

    if (choice == 1) {
        if (checkPin()) {
            mainMenu();
        } else {
            cout << "\nTHANK YOU\n";
            cout << "You had made your attempt which failed!!! No More attempts allowed!! Sorry!!\n";
            cout << "Press any key to continue\n";
            cin.ignore();
            cin.get();
        }
    } else if (choice == 2) {
        helpScreen();
    }
}

void ATM::helpScreen() {
    cout << "\nATM ACCOUNT STATUS\n";
    cout << "You must have the correct pin number to access this acount. See your\n";
    cout << "bank representative for assistance during bank opening hours\n";
    cout << "Thanks for, your choice today!!\n";
    cout << "Press any key to continue\n";
    cin.ignore();
    cin.get();
}

bool ATM::checkPin() {
    int inputPin;
    cout << "\nATM ACCOUNT ACCESS\n";
    cout << "Enter Your Acc Pin Access Number! [Only one attempt is allowed]\n";
    cin >> inputPin;
    
    if (inputPin == pin) {
        return true;
    }
    return false;
}

void ATM::displayAccountDetails() {
    cout << "The Names of the Account Holders are: " << name << "\n";
    cout << "The Account Holders' address is : " << address << "\n";
    cout << "The Branch location is: " << branch << "\n";
    cout << "Account number : " << accNum << "\n";
}

void ATM::mainMenu() {
    int option;
    do {
        cout << "\nATM Main Menu Screen\n";
        cout << "Enter [1] To Deposit Cash\n";
        cout << "Enter [2] To Withdraw Cash\n";
        cout << "Enter [3] To Balance Inquiry\n";
        cout << "Enter [0] to Exit ATM\n";
        cout << "PLEASE ENTER A SELECTION AND PRESS RETURN KEY:\n";
        cin >> option;

        switch (option) {
            case 1:
                deposit();
                break;
            case 2:
                withdraw();
                break;
            case 3:
                balanceInquiry();
                break;
            case 0:
                cout << "Exiting ATM...\n";
                break;
            default:
                cout << "Invalid Selection!\n";
        }
    } while (option != 0);
}

void ATM::deposit() {
    double amount;
    cout << "\nATM ACCOUNT DEPOSIT SYSTEM\n";
    displayAccountDetails();
    cout << "Present available balance: Rs. " << balance << "\n";
    cout << "Enter the Amount to be Deposited Rs. ";
    cin >> amount;
    balance += amount;
    cout << "Your new available Balanced Amount is Rs. " << balance << "\n";
    cout << "Thank You!\n";
    cout << "Press any key to Return to the Main Menu\n";
    cin.ignore();
    cin.get();
}

void ATM::withdraw() {
    double amount;
    cout << "\nATM ACCOUNT WITHDRAWAL\n";
    displayAccountDetails();
    cout << "Present available balance: Rs. " << balance << "\n";
    cout << "Enter the Amount to be Withdrawn Rs. ";
    cin >> amount;
    if (amount > balance) {
        cout << "Insufficient Available Balance in your account.\n";
        cout << "Sorry !!\n";
        cout << "Press any key to continue\n";
        cin.ignore();
        cin.get();
    } else {
        balance -= amount;
        cout << "Your new available Balanced Amount is Rs. " << balance << "\n";
        cout << "Thank You!\n";
        cout << "Press any key to Return to the Main Menu\n";
        cin.ignore();
        cin.get();
    }
}

void ATM::balanceInquiry() {
    cout << "\nATM BALANCE INQUIRY\n";
    displayAccountDetails();
    cout << "Present available balance: Rs. " << balance << "\n";
    cout << "Press any key to Return to the Main Menu\n";
    cin.ignore();
    cin.get();
}

int main() {
    ATM myATM;
    myATM.displayWelcome();
    return 0;
}

#include <iostream>
#include <iomanip>
#include <string>
#include "Validation_CS.cpp"
//Additional validation program for the code to work.

using namespace std;

class Bank_Account
{

public:
    Bank_Account();
    Bank_Account( int acc_no, double initial_dm_balance, char type);
    void display_balance();
    void display_bankreport();
    void deposit (double amount);
    void withdrawal (double amount);
    double get_balance();
    double get_interest();
    double calc_interest(float rate);

 // Used "private" instead of "public" to protect data integrity.
private:
    int dm_account_no;
    double dm_balance, dm_interest_rate, dm_interest_earned, dm_interest=0;
    char dm_type;
};

Bank_Account::Bank_Account()
{
    dm_account_no=0;
    dm_balance=0.0;
}
Bank_Account::Bank_Account(int acc_no, double initial_balance, char type)
{
    dm_account_no = acc_no;
    dm_type = type;

    if(dm_type == 'S')
    {
        dm_balance = initial_balance * 1.10;
    }else
    {
        dm_balance = initial_balance;
    }
    }


void Bank_Account::deposit(double amount)
{
    dm_balance += amount;
}

void Bank_Account::withdrawal(double amount)
{
    dm_balance -= amount;
    if(dm_balance<205.65)
    {
        cout<<"Withdrawal denied! Balance is less than €205.65. "<<endl;
        dm_balance+=amount;
    }
}

double Bank_Account::get_balance()
{
    return dm_balance;
}

double Bank_Account::get_interest()
{
    return dm_interest;
}

double Bank_Account::calc_interest(float rate)
{
    dm_interest_rate=rate;
    dm_interest=dm_balance*dm_interest_rate;
    return dm_interest;
}

void Bank_Account::display_balance()
{
    cout<<"|"<<setw(15)<<dm_account_no<<setw(25)<<fixed<<setprecision(2)<<dm_balance<<setw(15)<<dm_interest<<setw(5)<<"|"<<endl;
}

int ACC_NO[4]={50045001,50045002,50045003,50045004};
float OP_BAL[4]={125.75,205.65,350.55,480.50};
float DEPOSIT1[4]={125.75,205.65,350.55,480.50};
float WITHDRAWAL1[4]={50,50,50,50};
float DEPOSIT2[4]={580.50,610.45,775.50,880.50};
float WITHDRAWAL2[4]={125.75,205.65,205.65,125.75};
float RATE_INT[4]={.01,.02,.03,.04}; //used a one-dimensional array to store interest rates
string YorN;

main()
{
        system("COLOR 02");

    class Validation user1;
    test_user:
    cout<<endl<<endl;
    cout<<"_________________________________"<<endl;
    cout<<"|"<<setw(39)<<"|"<<endl;
    cout<<"|<< Bank Account Login                 |"<<endl;
    cout<<"|"<<setw(39)<<"|"<<endl;
    cout<<"|Enter your Username: "<<setw(18)<<"|"<<endl;
    cin>>user_name;
    cout<<"|"<<setw(39)<<"|"<<endl;
    cout<<"|Enter your password: "<<setw(18)<<"|"<<endl;
    cin>>user_password;
    cout<<"|"<<setw(39)<<"|"<<endl;
    cout<<"|"<<setw(39)<<"|"<<endl;
    cout<<"|"<<setw(39)<<"|"<<endl;
    cout<<"_____________________________________________"<<endl;


if(user1.test_user(user_name,user_password)==false)
    {
        cout<<"|"<<setw(16)<<"Invalid user"<<setw(23)<<"|"<<endl;
        goto test_user;
    }
if(user1.test_user(user_name,user_password)==true)
    {
        cout<<"|"<<setw(16)<<"Login Successful"<<setw(23)<<"|"<<endl;
        cout<<"_________________________________________________________________"<<endl;
    }

//Made 'account1' as an instance (object) of the Bank_Account class
    class Bank_Account account1(ACC_NO[0],OP_BAL[0],'S');
    account1.deposit( DEPOSIT1[0]);
    account1.withdrawal(WITHDRAWAL1[0]);
    account1.calc_interest( RATE_INT[0]);
    account1.display_balance();

    class Bank_Account account2(ACC_NO[1],OP_BAL[1],'S');
    account2.deposit( DEPOSIT1[1]);
    account2.withdrawal( WITHDRAWAL1[1]);
    account2.calc_interest( RATE_INT[1]);
    account2.display_balance();

    class Bank_Account account3(ACC_NO[2],OP_BAL[2],'S');
    account3.deposit( DEPOSIT1[2]);
    account3.withdrawal( WITHDRAWAL1[2]);
    account3.calc_interest( RATE_INT[2]);
    account3.display_balance();

    class Bank_Account account4(ACC_NO[3],OP_BAL[3],'S');
    account4.deposit( DEPOSIT1[3]);
    account4.withdrawal( WITHDRAWAL1[3]);
    account4.calc_interest( RATE_INT[3]);
    account4.display_balance();



bank_report_data:
    string response;
    string YorN;
    cout<<"Do you wish to post all transactions? (Y or N)"<<endl;
    cin>>response;
    if (response== "Y")
    {
        cout<<"Response Y"<<endl;
        goto process;
    }
    else if (response== "N")
    {
        cout<<"Response N"<<endl;
        goto finish;
    }
process:

    account1.deposit( DEPOSIT2[0]);
    account1.withdrawal( WITHDRAWAL2[0]);
    account2.deposit( DEPOSIT2[1]);
    account2.withdrawal( WITHDRAWAL2[1]);
    account3.deposit( DEPOSIT2[2]);
    account3.withdrawal(WITHDRAWAL2[2]);
    account4.deposit(DEPOSIT2[3]);
    account4.withdrawal(WITHDRAWAL2[3]);

finish:
    account1.calc_interest(RATE_INT[0]);
    account2.calc_interest(RATE_INT[1]);
    account3.calc_interest(RATE_INT[2]);
    account4.calc_interest(RATE_INT[3]);

double dm_total_balance,dm_total_interest;

        dm_total_balance= account1.get_balance()+
                             account2.get_balance()+
                             account3.get_balance()+
                             account4.get_balance();


         dm_total_interest=account1.get_interest()+
                             account2.get_interest()+
                             account3.get_interest()+
                             account4.get_interest();

// Final Report Presentation
cout << "____________________________________________________"<< endl;
cout<< "|" << setw(35)<< "Bank Report 1"<< setw(25)<<"|"<<endl;
cout<< "|" << setw(19)<< "Account Number 1"<< setw(20)<<"Balance"
<< setw(20)<<"Interest"<<"|"<<endl;
account1.display_balance();
account2.display_balance();
account3.display_balance();
account4.display_balance();

cout<< "|"<<fixed<<setprecision(2)<<setw(15)<< "Total"<<setw(25)
<<dm_total_balance<<setw(17)<< dm_total_interest<<setw(3)<< "|"<<endl;
cout << "________________________________________________________________"<< endl;
}

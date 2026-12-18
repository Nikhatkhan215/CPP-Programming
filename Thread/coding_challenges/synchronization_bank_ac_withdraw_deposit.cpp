#include<iostream>
#include<thread>
#include<mutex>

using namespace std;

class bankAccount
{
    double balance;
    mutex mtx;

    public:
    bankAccount()
    {
        balance = 2000;
    }

    double check_balance()
    {
        return balance;
    }

    void withdraw(double amount)
    {
        double bal = check_balance();
        mtx.lock();
        if(amount <= balance && amount > 0)
        {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
            cout<< "Total Balane : "<<getbalance()<<endl;
        }
        else
        {
            cout << "Insufficient balance" << endl;
        }
        cout<<"---------------------------------"<<endl;
        mtx.unlock();
    }
     
    void deposit(double amount)
    {
        if(amount < 0)
            return;

        mtx.lock();
        balance += amount;
        cout << "Deposit: " << amount << endl;
        cout<< "Total Balane : "<<getbalance()<<endl;
        cout<<"---------------------------------"<<endl;
        mtx.unlock();
    }

    double getbalance()
    {
        return balance;
    }

};

int main()
{
    bankAccount obj;
    cout<<"Initial Balance : "<<obj.getbalance()<<endl;
    thread t1(&bankAccount::deposit,&obj,500);
    thread t2(&bankAccount::withdraw,&obj,300);
    thread t3(&bankAccount::deposit,&obj,1000);
    thread t4(&bankAccount::withdraw,&obj,300);

    t1.join();
    t2.join();
    t3.join();
    t4.join();
    
    cout<<"Bank Balance : "<<obj.getbalance()<<endl;

    return 0;
}

/*Bank Account
- Initial balance = 2000.
- Create 4 threads.
- Two threads deposit 500 each.
- Two threads withdraw 300 each.
- Protect the balance using mutex.
- Print the final balance.
Expected: 2400*/
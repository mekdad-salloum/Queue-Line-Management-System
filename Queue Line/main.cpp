#include <iostream>
#include "QueueLine.h"

using namespace std;

int main()
{
    QueueLine PayBillsQueue("A", 10);
    QueueLine SubscriptionsQueue("B", 5);


    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();

    
    cout << "\nPay Bill Queue Info: \n";
    PayBillsQueue.PrintInfo();

    cout << "\nShow Tickets From Right To Left:\n";
    PayBillsQueue.PrintTicketsLineRTL();

    cout << "\nShow Tickets From Left To Right:\n";
    PayBillsQueue.PrintTicketsLineLTR();

    cout << "\nShow All Tickets:\n";
    PayBillsQueue.PrintAllTickets();

    cout << "\nNext Client: "
        << PayBillsQueue.WhoIsNext() << endl;

    cout << "\nServing Next Client...\n";
    PayBillsQueue.ServeNextClient();

    cout << "\nAfter Serving One Client:\n";
    PayBillsQueue.PrintInfo();

    PayBillsQueue.PrintTicketsLineRTL();

    cout << "\nNext Client: "
        << PayBillsQueue.WhoIsNext() << endl;

    SubscriptionsQueue.IssueTicket();
    SubscriptionsQueue.IssueTicket();
    SubscriptionsQueue.IssueTicket();
    SubscriptionsQueue.IssueTicket();
    SubscriptionsQueue.IssueTicket();


    cout << "\nSubscriptions Queue Info: \n";
    SubscriptionsQueue.PrintInfo();

    cout << "\nShow Tickets From Right To Left:\n";
    SubscriptionsQueue.PrintTicketsLineRTL();

    cout << "\nShow Tickets From Left To Right:\n";
    SubscriptionsQueue.PrintTicketsLineLTR();

    cout << "\nShow All Tickets:\n";
    SubscriptionsQueue.PrintAllTickets();

    cout << "\nNext Client: "
        << SubscriptionsQueue.WhoIsNext() << endl;

    cout << "\nServing Next Client...\n";
    SubscriptionsQueue.ServeNextClient();

    cout << "\nAfter Serving One Client:\n";
    SubscriptionsQueue.PrintInfo();

    SubscriptionsQueue.PrintTicketsLineRTL();

    cout << "\nNext Client: "
        << SubscriptionsQueue.WhoIsNext() << endl;

    system("pause>0");
    return 0;
}
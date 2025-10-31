#include <iostream>
#include "clsQueueLine.h"
#include <iomanip>

using namespace std;

void DisplayHeader(string title) {
    cout << "\n" << string(50, '=') << "\n";
    cout << "           " << title << "\n";
    cout << string(50, '=') << "\n";
}

int main()
{
    DisplayHeader("BANK QUEUE MANAGEMENT SYSTEM");

    // Create service queues
    clsQueueLine TellerQueue("T", 3);        // Teller: 3 min average
    clsQueueLine AdvisorQueue("A", 15);      // Financial Advisor: 15 min average
    clsQueueLine LoanQueue("L", 10);         // Loan Services: 10 min average

    // Simulate morning rush
    cout << "\n MORNING RUSH HOUR (8:00 AM - 10:00 AM)\n";
    cout << "==========================================\n";

    // Teller queue - quick transactions
    for (int i = 0; i < 8; i++) {
        TellerQueue.IssueTicket();
    }

    // Advisor queue - appointments
    for (int i = 0; i < 3; i++) {
        AdvisorQueue.IssueTicket();
    }

    // Loan queue - services
    for (int i = 0; i < 5; i++) {
        LoanQueue.IssueTicket();
    }

    // Display initial queue status
    DisplayHeader("INITIAL QUEUE STATUS");
    TellerQueue.PrintInfo();
    AdvisorQueue.PrintInfo();
    LoanQueue.PrintInfo();

    // Show ticket displays
    DisplayHeader("TICKET DISPLAYS");

    cout << "\n Teller Queue (Right to Left):\n";
    TellerQueue.PrintTicketsLineRTL();

    cout << "\n Teller Queue (Left to Right):\n";
    TellerQueue.PrintTicketsLineLTR();

    // Serve some clients
    DisplayHeader("SERVING CLIENTS");

    cout << "\n Serving 3 clients from Teller Queue:\n";
    TellerQueue.ServeNextClient();
    TellerQueue.ServeNextClient();
    TellerQueue.ServeNextClient();

    cout << "\n Serving 1 client from Advisor Queue:\n";
    AdvisorQueue.ServeNextClient();

    cout << "\n Serving 2 clients from Loan Queue:\n";
    LoanQueue.ServeNextClient();
    LoanQueue.ServeNextClient();

    // Display updated status
    DisplayHeader("UPDATED QUEUE STATUS");
    TellerQueue.PrintInfo();
    AdvisorQueue.PrintInfo();
    LoanQueue.PrintInfo();

    // Print all remaining tickets
    DisplayHeader("REMAINING TICKETS");
    cout << "\n Teller Queue Tickets:\n";
    TellerQueue.PrintAllTickets();

    cout << "\n Advisor Queue Tickets:\n";
    AdvisorQueue.PrintAllTickets();

    cout << "\n Loan Queue Tickets:\n";
    LoanQueue.PrintAllTickets();

    // Next client information
    DisplayHeader("NEXT CLIENTS TO SERVE");
    cout << "\n  Next in Teller Queue: " << TellerQueue.WhoIsNext();
    cout << "\n  Next in Advisor Queue: " << AdvisorQueue.WhoIsNext();
    cout << "\n  Next in Loan Queue: " << LoanQueue.WhoIsNext();
    cout << "\n";

    return 0;
}
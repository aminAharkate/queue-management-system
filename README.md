# Queue Management System

## Project Description
A comprehensive C++ queue management system that simulates real-world service queues with ticket issuance, client tracking, and service time estimation. Perfect for banks, government services, or any organization requiring organized customer flow management.

## Features

###  Core Queue Operations
- **Ticket Issuance** - Automatic ticket numbering with custom prefixes
- **Client Serving** - Process next client in queue
- **Queue Monitoring** - Real-time tracking of waiting and served clients
- **Service Time Estimation** - Calculate expected wait times

###  Advanced Features
- **Multiple Queue Support** - Manage different service types simultaneously
- **Bidirectional Display** - View queues left-to-right or right-to-left
- **Detailed Ticket Information** - Full ticket details with timestamps
- **Real-time Statistics** - Current queue status and performance metrics

###  Architecture
- **clsQueueLine** - Main queue management class
- **clsTicket** - Nested class for ticket management
- **STL Integration** - Uses `queue` and `stack` for efficient operations


## Expected Output
==================================================
           BANK QUEUE MANAGEMENT SYSTEM
==================================================

 MORNING RUSH HOUR (8:00 AM - 10:00 AM)
==========================================

==================================================
           INITIAL QUEUE STATUS
==================================================

		 _________________________

			Queue Info
		 _________________________

		    Prefix   = T
		    Total Tickets   = 8
		    Served Clients  = 0
		    Wating Clients  = 8
		 _________________________

// ... Similar output for other queues


# Queue Management System – Technical Overview

##  Technical Features

###  Time Complexity

| Operation        | Complexity             |
|------------------|------------------------|
| Ticket Issuance  | O(1)                   |
| Client Serving   | O(1)                   |
| Queue Display    | O(n)                   |
| Memory Usage     | O(n), where n = queue size |

###  Key Components

- **Automatic Ticket Numbering** — Sequential with custom prefix  
- **Timestamp Tracking** — Exact ticket issuance time  
- **Wait Time Calculation** — Based on average service time  
- **Queue Statistics** — Real-time performance metrics  


##  Use Cases

- **Banking Systems** — Teller queue management  
- **Government Services** — Citizen service centers  
- **Healthcare** — Patient queue management  
- **Retail** — Customer service desks  
- **Call Centers** — Incoming call queueing  



##  Potential Enhancements

- **Priority Queue** — VIP or emergency clients  
- **Multi-server Support** — Multiple service counters  
- **Database Integration** — Persistent queue storage  
- **Web Interface** — Remote queue monitoring  
- **Mobile App** — Client-side queue tracking  



##  License

**MIT License** — Free for educational and commercial use.


##  Quick Start

```cpp
#include "clsQueueLine.h"

int main() {
    // Create queues for different services
    clsQueueLine BankQueue("B", 5);      // 5 minutes average service
    clsQueueLine InfoQueue("I", 2);      // 2 minutes average service
    
    // Issue tickets
    BankQueue.IssueTicket();
    BankQueue.IssueTicket();
    InfoQueue.IssueTicket();
    
    // Display queue information
    BankQueue.PrintInfo();
    BankQueue.PrintAllTickets();
    
    return 0;
}
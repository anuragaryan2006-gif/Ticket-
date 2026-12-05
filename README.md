# 🎫 Railway / Bus Ticket Booking & Waiting List Management System

<p align="center">
  <strong>A Smart Ticket Booking System Using Data Structures and Algorithms</strong>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c" />
  <img src="https://img.shields.io/badge/Frontend-HTML%20%7C%20CSS%20%7C%20JavaScript-orange?style=for-the-badge" />
  <img src="https://img.shields.io/badge/DSA-Queue%20%7C%20Linked%20List-green?style=for-the-badge" />
  <img src="https://img.shields.io/badge/Editor-VS%20Code-blue?style=for-the-badge&logo=visualstudiocode" />
</p>

## 📌 About the Project

The **Railway / Bus Ticket Booking and Waiting List Management System** is a mini-project developed to demonstrate how Data Structures and Algorithms (DSA) can be used to manage ticket reservations efficiently.

The system allows passengers to book tickets, receive confirmed reservations when seats are available, and join a waiting list when all seats are occupied.

When a confirmed passenger cancels their ticket, the next passenger in the waiting list can be promoted to confirmed status.

The project demonstrates the practical use of **Queue and Linked List** data structures in a real-world booking scenario.

## 🎯 Project Objectives

- To develop a simple ticket booking and waiting list management system.
- To understand the practical implementation of Queue and Linked List.
- To manage confirmed and waiting passengers efficiently.
- To follow the FIFO (First In, First Out) principle.
- To reduce manual work in ticket reservation management.
- To demonstrate DSA concepts through a real-life application.

## ✨ Features

### 1. Ticket Booking
- Enter passenger details.
- Request a railway or bus ticket.
- Check seat availability.
- Automatically assign confirmed or waiting status.

### 2. Confirmed Tickets
- Passengers receive confirmed tickets when seats are available.
- Display passenger and booking information.
- Generate a ticket-style confirmation.

### 3. Waiting List Management
- Automatically add passengers when all seats are booked.
- Maintain passenger order using FIFO.
- Display waiting passengers.

### 4. Ticket Cancellation
- Allow passengers to cancel their bookings.
- Release the cancelled seat.
- Promote the next waiting passenger when a confirmed seat becomes available.

### 5. User Interface
- Simple and attractive interface.
- Ticket-style design.
- Passenger information display.
- Responsive layout and interactive controls.

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C | Main programming and DSA implementation |
| HTML | Website structure |
| CSS | Website design and styling |
| JavaScript | Frontend interaction |
| Queue | Waiting list management |
| Linked List | Dynamic passenger management |
| VS Code | Development environment |
| Git & GitHub | Version control and project hosting |

## 🧠 Data Structures Used

### 1. Queue

Queue follows the FIFO (First In, First Out) principle.

It means the passenger who joins the waiting list first gets the next available confirmed seat.

**Example:**

```text
Waiting List:

FRONT
  |
  v
[P2] -> [P3] -> [P4] -> NULL
                         ^
                        REAR
```

When one confirmed ticket is cancelled, P2 gets the available seat first.

### 2. Linked List

A linked list stores passenger information dynamically.

Each node contains passenger details and a pointer to the next passenger.

**Example:**

```c
struct Passenger {
    int id;
    char name[50];
    struct Passenger *next;
};
```

Linked lists help manage passenger records without requiring a fixed-size array.

## ⚙️ Working Process

```text
        START
          |
          v
    Enter Passenger Details
          |
          v
     Check Seat Availability
          |
       +--+--+
       |     |
   Available  Full
       |       |
       v       v
   Confirmed  Waiting
     Ticket    List
       |       |
       +---+---+
           |
           v
     Cancel Ticket?
           |
           v
   Promote Next Waiting
      Passenger
           |
           v
          END
```

## 📂 Project Structure

The project may be organized as follows:

```text
Railway-Bus-Ticket-System/
│
├── index.html
├── style.css
├── script.js
│
├── main.c
│
├── README.md
│
└── screenshots/
    ├── home.png
    ├── booking.png
    └── ticket.png
```

*Note: Adjust the filenames and folders to match your actual project.*

## 💻 Installation and Setup

### Step 1: Clone the Repository

```bash
git clone https://github.com/anuragaryan2006-gif/Ticket-.git
```

### Step 2: Open the Project

```bash
cd Ticket-
```

Open the folder in Visual Studio Code.

### Step 3: Run the Web Interface

1. Open `index.html`.
2. Install the Live Server extension in VS Code if it is not already installed.
3. Right-click `index.html`.
4. Select **Open with Live Server**.
5. The project will open in your browser.

### Step 4: Run the C Program

If your C source file is named `main.c`, compile it using:

```bash
gcc main.c -o ticket
```

Run on Windows:

```bash
ticket.exe
```

Or run using:

```bash
gcc main.c -o ticket && ticket.exe
```

**Requirement:** GCC compiler must be installed and configured.

## 📊 DSA Concepts Demonstrated

| Concept | Application |
|---|---|
| Queue | Waiting list management |
| FIFO | First passenger gets priority |
| Linked List | Dynamic passenger records |
| Insertion | Add new passenger |
| Deletion | Remove cancelled passenger |
| Traversal | Display passenger records |
| Conditional Statements | Check seat availability |
| Functions | Separate booking operations |

## 🚀 Future Improvements

- Online payment integration.
- Passenger login and registration.
- Unique PNR generation.
- Real-time seat availability.
- Database integration.
- Admin dashboard.
- Downloadable PDF tickets.
- Search booking using PNR number.

## 🎓 Learning Outcomes

Through this project, we learned:

- How to implement Queue using programming.
- How to create and manage Linked Lists.
- How FIFO works in real-world applications.
- How to perform insertion and deletion operations.
- How to connect programming concepts with practical applications.
- How to create a simple frontend using HTML, CSS and JavaScript.

## 👨‍💻 Project Information

**Project Name:** Railway / Bus Ticket Booking and Waiting List Management System

**Project Type:** Data Structures and Algorithms Mini Project

**Programming Language:** C

**Frontend:** HTML, CSS and JavaScript

**IDE:** Visual Studio Code

**Developer:** Anurag Aryan

**GitHub Repository:**  
https://github.com/anuragaryan2006-gif/Ticket-

## ⭐ Support

If you find this project useful for learning Data Structures and Algorithms, consider giving this repository a ⭐ on GitHub.

---

<p align="center">
  <strong>Made with ❤️ for learning Data Structures and Algorithms.</strong>
</p>

# 🎫 Queue Line Management System

A simple yet practical implementation of a Queue Line Management System using Queue data structures in C++.

This project demonstrates how real-world customer queue systems work internally using the FIFO (First In First Out) principle through the Queue data structure.

The goal of this project is to deeply understand how queue management systems operate at a low level by implementing ticket issuing, client serving, waiting management, and queue visualization manually without using any external frameworks.

---

# 📌 Project Idea

This project simulates a basic queue line system similar to what is found in:

- Banks
- Hospitals
- Government offices
- Customer service centers
- Ticket reservation systems

The system tracks clients entering the queue and manages the order in which they are served.

No external libraries are used for queue management.

---

# 🚀 Features

## 🔹 Issue Ticket
- Generates ticket numbers automatically
- Assigns ticket prefix
- Stores issue time
- Calculates expected service time

## 🔹 Serve Next Client
- Removes the first client in the queue
- Maintains FIFO order
- Updates waiting clients count

## 🔹 Queue Information
- Displays:
  - Total tickets
  - Served clients
  - Waiting clients
  - Queue prefix

## 🔹 Queue Visualization
Supports displaying the queue in two directions:

- Right To Left (RTL)
- Left To Right (LTR)

## 🔹 Ticket Details
Each ticket contains:
- Ticket number
- Ticket issue time
- Waiting clients count
- Expected service time

---

# 🧠 Data Structures Used

## 🔹 Queue (FIFO)

Used for:
- Managing clients in serving order
- Serving the first arrived client first
- Simulating real queue systems

---

# ⚙️ Internal Workflow

## ✔ When Issuing a Ticket

- Increase total ticket count
- Create new ticket object
- Store ticket inside queue
- Calculate expected waiting time

## ✔ When Serving a Client

- Remove first ticket from queue
- Update waiting clients count
- Keep queue order intact

## ✔ When Printing Queue LTR

- Copy queue into temporary stack
- Reverse ticket order
- Print tickets from left to right

---

# 🎯 Purpose of the Project

This project was created for:

- Understanding Queue systems internally
- Practicing Queue data structures
- Learning ticket management logic
- Simulating real-world queue behavior

---

# 📌 Notes

- The project is lightweight and educational
- Focuses on logic rather than performance optimization
- Implements queue handling manually
- Easily expandable into a complete Queue Management System
- Can be extended to support multiple queues and priorities
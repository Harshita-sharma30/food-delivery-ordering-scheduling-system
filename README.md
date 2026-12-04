🍔 Food Delivery Order Scheduling System

A menu-driven Food Delivery Order Scheduling System developed using the C programming language and Data Structures. This project manages food orders, schedules deliveries based on priority, and maintains order history using a combination of Priority Queue, Circular Queue, and Linked List.

📌 1. Project Overview

The Food Delivery Order Scheduling System is a console-based application designed to manage food orders efficiently.

It allows users to add new food orders, prioritize orders based on customer category, schedule orders for delivery, process deliveries, and maintain a record of scheduled orders.

The project demonstrates the practical implementation of multiple data structures to solve a real-world food delivery management problem.

✨ 2. Features

- Add New Order: Enter order ID, customer name, food item, and priority.
- Priority-Based Scheduling: Premium orders are given higher priority than normal orders.
- Schedule Delivery: Move pending orders into the delivery queue.
- Deliver Order: Process scheduled deliveries in FIFO order.
- Display Pending Orders: View all orders waiting for delivery.
- Display Delivery Queue: View currently scheduled delivery order IDs.
- Order History: Maintain and display previously scheduled orders.

🛠️ 3. Technologies Used

Technology| Purpose
C Language| Core programming
GCC Compiler| Compilation and execution
VS Code| Development environment

🧠 4. Data Structures Used

This project uses three major data structures:

1. Priority Queue Using Linked List

- Stores pending food orders.
- Premium orders (Priority 1) are processed before normal orders (Priority 2).
- Orders with the same priority follow their insertion order.

2. Circular Queue

- Manages delivery scheduling.
- Stores order IDs waiting for delivery.
- Uses FIFO (First In, First Out) principle.
- Has a maximum capacity of 5 orders.

3. Linked List

- Maintains the order history.
- Stores details of orders that have been scheduled for delivery.
- Allows traversal and display of previously scheduled orders.

⚙️ 5. Project Workflow

1. User adds a new food order.
2. The order is inserted into the Priority Queue according to its priority.
3. When delivery is scheduled, the highest-priority pending order is selected.
4. Its order ID is inserted into the Circular Queue.
5. Its details are stored in the Order History Linked List.
6. The Deliver Order option processes the next scheduled order.
7. Users can view pending orders, scheduled deliveries, and order history.

📂 6. Project Structure

Food-Delivery-Order-Scheduling-System/
│
├── food.c
└── README.md

💻 7. How to Run the Project

Follow these steps to run the project on your computer.

Step 1: Clone the Repository

git clone YOUR_REPOSITORY_URL

Replace "YOUR_REPOSITORY_URL" with your actual GitHub repository URL.

Step 2: Open the Project Folder

cd Food-Delivery-Order-Scheduling-System

Step 3: Compile the Program

Make sure GCC is installed on your system.

gcc food.c -o food_delivery

Step 4: Run the Program

For Windows:

.\food_delivery.exe

For Linux/macOS:

./food_delivery

📋 8. Available Menu Options

When you run the program, the following menu appears:

===== FOOD DELIVERY ORDER SCHEDULING SYSTEM =====

1. Add New Order
2. Schedule Delivery
3. Deliver Order
4. Display Pending Orders
5. Display Delivery Queue
6. Display Order History
7. Exit

Enter your choice:

Select an option by entering its corresponding number.

🎯 9. Learning Outcomes

By developing this project, I learned:

- Implementation of Priority Queue using Linked Lists.
- Working of Circular Queue and FIFO operations.
- Dynamic memory allocation using malloc().
- Creation and traversal of Linked Lists.
- Application of Data Structures in real-world scenarios.
- Managing and scheduling multiple orders efficiently

👩‍💻 11. Author

harshita sharma 

---
 
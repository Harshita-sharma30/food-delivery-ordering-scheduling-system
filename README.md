Food Delivery Order Scheduling System
A menu-driven C project that manages food delivery orders using three fundamental data structures:
Priority Queue (Linked List): stores pending orders so Premium orders (priority 1) are scheduled before Normal orders (priority 2).
Circular Queue: manages the next five delivery slots in FIFO order.
Linked List: stores the order history when an order is scheduled for delivery.
This project demonstrates how data structures can be combined to solve a simple real-world order-management problem.
Features
Add a new order
Enter the order ID, customer name, food item, and priority.
Priority 1 represents Premium and priority 2 represents Normal.
Orders are inserted into the pending-order list according to priority.
Orders with the same priority are kept in their insertion order.
Schedule a delivery
Takes the highest-priority pending order.
Adds its order ID to the circular delivery queue.
Moves the order record into the order-history linked list.
The delivery queue can hold up to 5 scheduled orders at a time.
Deliver an order
Removes the next order from the front of the circular queue.
Deliveries follow FIFO order among the orders that have been scheduled.
Display pending orders
Shows all orders waiting to be scheduled, in priority order.
Display the delivery queue
Shows the order IDs currently waiting for delivery.
Display order history
Shows orders that have been scheduled for delivery.
Data Structures Used
Data structure
Used for
Why it is suitable
Priority queue implemented with a linked list
Pending orders
Selects Premium orders before Normal orders
Circular queue implemented with an array
Delivery slots
Processes scheduled orders in FIFO order and reuses freed array positions
Linked list
Order history
Stores order records dynamically
Priority values
Priority
Meaning
1
Premium
2
Normal
How the Program Works
The user selects an option from the menu.
When a new order is added, the program creates an Order node dynamically using malloc().
The order is inserted into the priority queue in ascending priority-number order. Therefore, priority 1 comes before priority 2.
When delivery is scheduled, the first pending order is removed from the priority queue and its ID is placed at the rear of the circular queue.
The order node is linked into the history list.
When an order is delivered, the ID at the front of the circular queue is displayed and the front position advances.
The program continues until the user selects Exit.
Requirements
A C compiler, such as GCC
A terminal or command prompt
How to Compile and Run
Save the source code in a file named main.c.
Compile
gcc main.c -o food_delivery
Run on Linux or macOS
./food_delivery
Run on Windows
food_delivery.exe
Menu Options
===== FOOD DELIVERY ORDER SCHEDULING SYSTEM =====
1. Add New Order
2. Schedule Delivery
3. Deliver Order
4. Display Pending Orders
5. Display Delivery Queue
6. Display Order History
7. Exit
Example Workflow
Add a Normal order with ID 101.
Add a Premium order with ID 102.
Display pending orders: order 102 appears before order 101.
Schedule a delivery: order 102 is scheduled first.
Display the delivery queue to see the scheduled order ID.
Deliver the order to remove it from the delivery queue.
Concepts Demonstrated
Structures (struct)
Pointers and dynamic memory allocation (malloc)
Singly linked lists
Priority queue operations
Circular queue operations
Functions and modular programming
Menu-driven programming using do-while and switch-case
Standard input/output in C
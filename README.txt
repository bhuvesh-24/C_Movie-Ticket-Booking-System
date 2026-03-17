                                        MOVIE TICKET BOOKING SYSTEM 


Author : Bhuvesh Bhagwanani
Language : C  
Files : main.c, model.c, model.h, app.c, app.h 

Description :
--------------

This project is a console-based Movie Ticket Booking system implemented in C. It allows users to manage 
movie listings, view seat availability, and book tickets. Data is persisted using
FILE pointers, ensuring that movie schedules and booking records remain stored across sessions.

Each booking contains:
    - Movie Title
    - Customer Name
    - Show Time
    - Seat Number/Row
    - Total Price

The program uses:
    - Structures (for Movie and Ticket details)
    - Arrays (for Seat Mapping)
    - Pointers & Strings
    - File handling (Binary I/O for data persistence)
    - Modular design (Separated logic for movies and bookings)
    - Input validation for seat selection and payments

Features :
-----------
    1. Add/Remove Movies (Admin Mode)
   2. View Movie Schedule
   3. Check Seat Availability (Visual Map)
   4. Book Tickets & Generate Receipt
   5. Cancel Bookings
   6. Search Bookings (by Customer Name or ID)

How it works :
----------------
• Movie data and seat status are stored in structure arrays.
• On startup → loadData() retrieves movie lists and previous bookings from files.
• On booking → The system marks the seat as 'Reserved' and updates the data file.
• Interface → Menu-driven navigation for both Admin and Customer roles.

Sample Flow :
--------------
1 → View Movies
2 → Select Movie & Show Timing
3 → Pick Seat (e.g., A5, B10)
4 → Confirm Payment & Print Receipt
5 → Exit (Saves all changes)


Compilation :
--------------
gcc main.c movie.c booking.c file.c -o movie_system (OR) gcc *.c

Summary :
--------------
A robust booking management system demonstrating file-based data persistence, 2D array
manipulation for seating, and modular software design in C.


                                        ===============================
                                                END OF README
                                        ===============================


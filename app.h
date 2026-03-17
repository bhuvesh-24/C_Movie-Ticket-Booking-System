#ifndef APP_H
#define APP_H

int selectMovieShow(int *mid, int *sid);
void listAvailableSeats(int mid, int sid);
void bookSeat(int mid, int sid);
void searchSeat();
void printTicket(int mid, int sid, int r, int c, int price);

#endif

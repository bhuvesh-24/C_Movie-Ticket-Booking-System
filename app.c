#include <stdio.h>
#include "model.h"
#include "app.h"

// Combined Movie + Show selection
int selectMovieShow(int *mid, int *sid)
{
    printf("\n------- SELECT MOVIE & SHOW -------\n\n");

    // Clean aligned table
    printf("Interstellar          11:00 AM    03:00 PM    07:00 PM\n");
    printf("Avengers Endgame      11:00 AM    03:00 PM    07:00 PM\n");
    printf("F1                    11:00 AM    03:00 PM    07:00 PM\n");
    printf("Oppenheimer           11:00 AM    03:00 PM    07:00 PM\n");
    printf("The Dark Knight       11:00 AM    03:00 PM    07:00 PM\n\n");

    // User selects movie
    printf("Choose Movie (1-5): ");
    scanf("%d", mid);
    (*mid)--;

    if (*mid < 0 || *mid >= MAX_MOVIES)
        return 0;

    // User selects show time
    printf("Choose Show (1-3): ");
    scanf("%d", sid);
    (*sid)--;

    if (*sid < 0 || *sid >= SHOWS_PER_MOVIE)
        return 0;

    return 1;
}

void listAvailableSeats(int mid, int sid)
{
    Show *sh = &movies[mid].shows[sid];

    printf("\nAvailable Seats for %s | %s\n",
           movies[mid].title, sh->time);

    for (int r = 0; r < ROWS; r++)
    {
        int found = 0;
        printf("Row %d (Rs %d): ", r + 1, sh->prices[r]);

        for (int c = 0; c < COLS; c++)
        {
            if (sh->seats[r][c] == 0)
            {
                printf("%d ", c + 1);
                found = 1;
            }
        }

        if (!found)
            printf("No seats");

        printf("\n");
    }
}

void printTicket(int mid, int sid, int r, int c, int price)
{
    printf("\n------------------------------\n");
    printf("         MOVIE TICKET\n");
    printf("------------------------------\n");
    printf("Movie   : %s\n", movies[mid].title);
    printf("Show    : %s\n", movies[mid].shows[sid].time);
    printf("Seat    : Row %d Seat %d\n", r + 1, c + 1);
    printf("Price   : Rs %d\n", price);
    printf("------------------------------\n");
}

void bookSeat(int mid, int sid)
{
    int r, c;
    Show *sh = &movies[mid].shows[sid];

    listAvailableSeats(mid, sid);

    printf("\nEnter Row: ");
    scanf("%d", &r);
    printf("Enter Seat: ");
    scanf("%d", &c);

    r--; c--;

    if (r < 0 || r >= ROWS || c < 0 || c >= COLS)
    {
        printf("Invalid seat!\n");
        return;
    }

    if (sh->seats[r][c] == 1)
    {
        printf("Seat already booked!\n");
        return;
    }

    sh->seats[r][c] = 1;
    printTicket(mid, sid, r, c, sh->prices[r]);
}

void searchSeat()
{
    int mid, sid, r, c;

    if (!selectMovieShow(&mid, &sid))
    {
        printf("Invalid!\n");
        return;
    }

    printf("Enter Row: ");
    scanf("%d", &r);
    printf("Enter Seat: ");
    scanf("%d", &c);

    r--; c--;

    if (movies[mid].shows[sid].seats[r][c])
        printf("Seat is BOOKED.\n");
    else
        printf("Seat is AVAILABLE.\n");
}

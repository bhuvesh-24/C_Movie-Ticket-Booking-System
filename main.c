#include <stdio.h>
#include "model.h"
#include "app.h"

int main()
{
    init_movies();
    
    int mid, sid, option;

    while (1)
    {
        if (!selectMovieShow(&mid, &sid))
        {
            printf("Invalid selection!\n");
            continue;
        }

        while (1)
        {
            printf("\n--- %s | %s ---\n",
                   movies[mid].title,
                   movies[mid].shows[sid].time);

            printf("1. Show Available Seats\n");
            printf("2. Book Seat\n");
            printf("3. Back\n");
            printf("Enter: ");
            scanf("%d", &option);

            if (option == 1)  
                listAvailableSeats(mid, sid);

            else if (option == 2)
                bookSeat(mid, sid);

            else if (option == 3)
                break;

            else
                printf("Invalid!\n");
        }
    }

    return 0;
}

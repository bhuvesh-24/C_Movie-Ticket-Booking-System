#include <string.h>
#include "model.h"

Movie movies[MAX_MOVIES];

void init_movies()
{
    const char *movie_names[MAX_MOVIES] = {
        "Interstellar",
        "Avengers Endgame",
        "F1",
        "Oppenheimer",
        "The Dark Knight"
    };

    const char *show_times[SHOWS_PER_MOVIE] = {
        "11:00 AM",
        "03:00 PM",
        "07:00 PM"
    };

    int default_prices[ROWS] = {120, 120, 150, 150, 200};

    for (int m = 0; m < MAX_MOVIES; m++)
    {
        strncpy(movies[m].title, movie_names[m], 63);
        movies[m].title[63] = '\0';

        for (int s = 0; s < SHOWS_PER_MOVIE; s++)
        {
            strncpy(movies[m].shows[s].time, show_times[s], 15);
            movies[m].shows[s].time[15] = '\0';

            for (int r = 0; r < ROWS; r++)
            {
                movies[m].shows[s].prices[r] = default_prices[r];
                for (int c = 0; c < COLS; c++)
                    movies[m].shows[s].seats[r][c] = 0;
            }
        }
    }
}

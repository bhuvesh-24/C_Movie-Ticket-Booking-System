#ifndef MODEL_H
#define MODEL_H

#define MAX_MOVIES 5
#define SHOWS_PER_MOVIE 3
#define ROWS 5
#define COLS 8

typedef struct {
    char time[20];
    int prices[ROWS];
    int seats[ROWS][COLS];
} Show;

typedef struct {
    char title[50];
    Show shows[SHOWS_PER_MOVIE];
} Movie;

extern Movie movies[MAX_MOVIES];

#endif

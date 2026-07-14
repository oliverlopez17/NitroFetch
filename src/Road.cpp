#include "Road.hpp"
#include <ncurses.h>

void Road::draw()
{
    int h, w;

    getmaxyx(stdscr, h, w);

    for(int y = 0; y < h; y++)
    {
        mvprintw(y, w/4, "|");
        mvprintw(y, w*3/4, "|");
    }

    for(int x = w/4; x <= w*3/4; x++)
    {
        mvprintw(h-2, x, "=");
    }
}
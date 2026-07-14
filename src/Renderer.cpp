#include "Renderer.hpp"
#include <ncurses.h>

void Renderer::init()
{
    initscr();
    cbreak();
    noecho();
    curs_set(0);
}

void Renderer::shutdown()
{
    endwin();
}

void Renderer::clearScreen()
{
    clear();
}

void Renderer::render()
{
    refresh();
}
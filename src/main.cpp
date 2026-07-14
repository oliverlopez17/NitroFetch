#include "Renderer.hpp"
#include "Road.hpp"

#include <ncurses.h>

int main()
{
    Renderer renderer;
    Road road;

    renderer.init();

    road.draw();

    mvprintw(1, 2, "NitroFetch v0.2");
    mvprintw(2, 2, "Presiona cualquier tecla...");

    renderer.render();

    nodelay(stdscr, FALSE); // Espera una tecla

    getch();

    renderer.shutdown();

    return 0;
}
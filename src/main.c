#include <ncurses.h>
#include <locale.h>

int main(void)
{

    setlocale(LC_ALL, "");
    initscr();

    attr_on(A_BOLD, NULL);
    mvprintw(6, 7, "Olá, mundo!");
    attr_off(A_BOLD, NULL);

    refresh();
    getch();
    endwin();
    return 0;
}

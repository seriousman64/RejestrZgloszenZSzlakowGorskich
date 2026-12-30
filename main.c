#include <stdio.h>
#include "int_input.h"
#include "menu.h"

int main() {
    bool while_loop_enabled = true;
    while (while_loop_enabled) {
        switch (show_menu()) {
            case 1: break;
            case 2: break;
            case 3: break;
            case 4: break;
            case 5: break;
            case 6: break;
            case 7: break;
            case 0: {
                printf("\nCzy na pewno chcesz zakonczyc dzialanie programu? 0 - TAK | 1 - NIE: ");
                while_loop_enabled = (read_number() == 0) ? false : true;
            }; break;
            default: printf("Podano zla pozycje z listy!"); break;
        }
    }

    return 0;
}

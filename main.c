#include <stdio.h>
#include "int_input.h"
#include "menu.h"
#include "add_note.h"
#include "manage_nodes.h"

enum Event_type {PRZESZKODA_NA_SZLAKU, USZKODZENIE_INFRASTRUKTURY, BRAK_OZNAKOWANIA, INNE};

enum Status {NOWE, W_REALIZACJI, ZAKONCZONE, ANULOWANE};

struct Registration_entry {
    int entry_id;
    char trail_name[81];
    char event_place[101];
    Event_type event_type;
    Status status;
    char **entry_notes;
    int notes_amount;
};

struct Entries_node {
    Registration_entry reg_entry;
    struct Entries_node *next_node;
};

int main() {
    bool while_loop_enabled = true;
    Entries_node *head_node = NULL;

    while (while_loop_enabled) {
        switch (show_menu()) {
            case 1: head_node = add_new_node(head_node); break;
            case 2: break;
            case 3: break;
            case 4: break;
            case 5: break;
            case 6: break;
            case 7: break;
            case 8: print_all_nodes(head_node); break;
            case 0: {
                printf("\nCzy na pewno chcesz zakonczyc dzialanie programu? 0 - TAK | 1 - NIE: ");
                while_loop_enabled = (read_number() == 0) ? false : true;
            }; break;
            default: printf("Podano zla pozycje z listy!"); break;
        }
    }

    return 0;
}

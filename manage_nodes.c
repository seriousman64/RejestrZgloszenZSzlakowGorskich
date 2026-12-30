//
// Created by Szymon on 30/12/2026.
//
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "manage_nodes.h"
#include "add_note.h"

enum Event_type {PRZESZKODA_NA_SZLAKU, USZKODZENIE_INFRASTRUKTURY, BRAK_OZNAKOWANIA, INNE};

enum Status {NOWE, W_REALIZACJI, ZAKONCZONE, ANULOWANE};

struct Registration_entry {
    int entry_id;
    char trail_name[81];
    char event_place[101];
    enum Event_type event_type;
    enum Status status;
    char **entry_notes;
    int notes_amount;
};

struct Entries_node {
    Registration_entry reg_entry;
    struct Entries_node *next_node;
};

Entries_node* add_new_node(Entries_node *first_node) {


    static int entry_id = 0;
    Entries_node *new_node = malloc(sizeof(Entries_node));
    if (new_node == NULL) {
        printf("\nNie udalo sie zainicjalizowac nowego wpisu!");
        return first_node;
    }

    initialize_table(&new_node->reg_entry);

    new_node->reg_entry.entry_id = entry_id++;
    strcpy(new_node->reg_entry.event_place, "asd");
    strcpy(new_node->reg_entry.trail_name, "zxc");
    add_note(&new_node->reg_entry, "note1");
    new_node->reg_entry.event_type = 0;
    new_node->reg_entry.status = 0;

    if (first_node == NULL) {
        return new_node;
    }

    Entries_node *temp_node = first_node;
    while (temp_node->next_node != NULL) {
        temp_node = temp_node->next_node;
    }

    temp_node->next_node = new_node;

    return first_node;
}

void print_all_nodes(const Entries_node *head_node) {
    const Entries_node *h_node = head_node;
    while (h_node) {
        printf("\nID: %d"
               "\nNazwa Szlaku: %s"
               "\nMiejsce Zdarzenia: %s"
               "\nRodzaj Zdarzenia: %d"
               "\nStatus: %d"
               "\nNotatki",
               h_node->reg_entry.entry_id,
               h_node->reg_entry.trail_name,
               h_node->reg_entry.event_place,
               h_node->reg_entry.event_type,
               h_node->reg_entry.status);

        show_notes(&h_node->reg_entry);

        h_node = h_node->next_node;
    }
    printf("\n");
}

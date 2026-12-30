//
// Created by Szymon on 30/12/2026.
//
#include "add_note.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

void initialize_table(Registration_entry *reg_entry) {
    reg_entry->entry_notes = NULL;
    reg_entry->notes_amount = 0;
}

int add_note(Registration_entry *reg_entry, char *note) {
    char *new_note = malloc(strlen(note) + 1);

    if (new_note == NULL) {
        printf("Nie udalo sie utworzyc notatki!");
        return 0;
    }

    strcpy(new_note, note);

    char **temp_notes_arr = realloc(reg_entry->entry_notes, (reg_entry->notes_amount+1)*sizeof(char *));

    if (temp_notes_arr == NULL) {
        printf("Nie udalo sie powieszyc tabeli notatek!");
        free(new_note);
        return 0;
    }

    reg_entry->entry_notes = temp_notes_arr;
    reg_entry->entry_notes[reg_entry->notes_amount] = new_note;
    reg_entry->notes_amount+=1;
    return 1;
}

void show_notes(Registration_entry *reg_entry) {
    for (int i = 0; i<reg_entry->notes_amount; i++) {
        printf("\n%s",reg_entry->entry_notes[i]);
    }
}
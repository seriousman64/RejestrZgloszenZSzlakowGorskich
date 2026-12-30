//
// Created by Szymon on 30/12/2026.
//

#ifndef REJESTRZGLOSZENSZLAKOWGORSKICH_ADD_NOTE_H
#define REJESTRZGLOSZENSZLAKOWGORSKICH_ADD_NOTE_H
typedef enum Event_type Event_type;
typedef enum Status Status;
typedef struct Registration_entry Registration_entry;

void initialize_table(Registration_entry  *reg_entry);
int add_note(Registration_entry *reg_entry, char *note);
void show_notes(Registration_entry *reg_entry);
void free_notes(Registration_entry *reg_entry);

#endif //REJESTRZGLOSZENSZLAKOWGORSKICH_ADD_NOTE_H

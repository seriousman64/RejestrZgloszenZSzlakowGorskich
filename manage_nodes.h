//
// Created by Szymon on 30/12/2026.
//

#ifndef REJESTRZGLOSZENSZLAKOWGORSKICH_MANAGE_NODES_H
#define REJESTRZGLOSZENSZLAKOWGORSKICH_MANAGE_NODES_H
typedef enum Event_type Event_type;
typedef enum Status Status;
typedef struct Registration_entry Registration_entry;
typedef struct Entries_node Entries_node;


Entries_node* add_new_node(Entries_node *first_node);
Entries_node* find_newest_node(Entries_node *first_node);
void print_all_nodes(const Entries_node *first_node);
#endif //REJESTRZGLOSZENSZLAKOWGORSKICH_MANAGE_NODES_H

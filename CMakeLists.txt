cmake_minimum_required(VERSION 4.3)
project(RejestrZgloszenSzlakowGorskich C)

set(CMAKE_C_STANDARD 23)

add_executable(RejestrZgloszenSzlakowGorskich main.c
        int_input.h
        int_input.c
        menu.h
        menu.c
        add_note.h
        add_note.c
        manage_nodes.h
        manage_nodes.c
)

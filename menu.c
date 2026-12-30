//
// Created by Szymon on 30/12/2026.
//

#include <stdio.h>
#include "int_input.h"

int show_menu() {
    while (true) {
        printf("\n===================================================");
        printf(
            "\nWYBIERZ DZIALANIE"
               "\n1) Dodaj zgloszenie"
               "\n2) Wyszukaj zgloszenie po numerze"
               "\n3) Modyfikuj wybrane zgloszenie"
               "\n4) Usun zakonczone lub anulowanie zgloszenie"
               "\n5) Filtruj zgloszenia wg. nazwy szlaku"
               "\n6) Zapisz rejestr do pliku"
               "\n7) Wczytaj rejest z pliku"
               "\n0) Zakoncz program"
        );

        printf("\n\nPodaj pozycje z menu: ");
        int selection = read_number();

        printf("\n===================================================");
        return selection;
    }
    return 999;
}
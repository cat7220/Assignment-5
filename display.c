#include <stdio.h>
#include "display.h"

void list_contacts() {
    if (contact_count == 0) {
        printf("No contacts.\n");
        return;
    }

    for (int i = 0; i < contact_count; i++) {
        printf("%d. %s %s\n", i + 1, contacts[i].name, contacts[i].phone);
    }
}

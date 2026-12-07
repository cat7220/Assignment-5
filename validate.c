#include <string.h>
#include <ctype.h>
#include "validate.h"

int is_valid_name(char name[]) {
// TODO (Person C): return 1 if name has length > 0 and < NAME_LEN, else 0.
int len = strlen(name);
if (len > 0 && len < NAME_LEN) {
        return 1;
}
        return 0;
}

int is_valid_phone(char phone[]) {
// TODO (Person C): return 1 only if phone is not empty, fits in PHONE_LEN,
// and every character is a digit. Otherwise return 0.
// Hint: use isdigit(phone[i]) in a loop.
int len = strlen(phone);
if (len == 0 || len >= PHONE_LEN) {
        return 0;
}
for (int i = 0; i < len; i++) {
if (!isdigit(phone[i])) {
        return 0;
        }
 }
return 1;
}

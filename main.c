#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include "stud.h"
int main(void) {
    ST *head = NULL;
    char ch, ex;
    stud_load(&head);
    while (1) {
        printf("\n**** STUDENT RECORD MENU ****\nA/a : Add New Record\nD/d : Delete a Record\nS/s : Show the List\nM/m : Modify a Record\nV/v : Save\nT/t : Sort the List\nE/e : Exit\nEnter Your Choice: ");
        if (scanf(" %c", &ch) != 1) break;
        ch = (char)toupper((unsigned char)ch);
        switch (ch) {
            case 'A': stud_add(&head); break;
            case 'D': stud_del(&head); break;
            case 'S': stud_show(head); break;
            case 'M': stud_mod(head); break;
            case 'V': stud_save(head); break;
            case 'T': stud_sort(head); break;
            case 'E':
                printf("S/s : Save and Exit\nE/e : Exit Without Saving\nEnter Your Choice: ");
                if (scanf(" %c", &ex) != 1) ex = 'E';
                ex = (char)toupper((unsigned char)ex);
                if (ex == 'S') stud_save(head);
                else if (ex != 'E') { puts("Invalid choice"); break; }
                while (head) { ST *t = head; head = head->next; free(t); }
                return 0;
            default: puts("Invalid choice");
        }
    }
    while (head) { ST *t = head; head = head->next; free(t); }
    return 0;
}

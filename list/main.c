#include <stdio.h>
#include <string.h>
#include "list.h"

int main() {
    printf("=== Linked List Test Program ===\n");

    list_t *mylist = list_alloc();

    // Test add_to_front
    list_add_to_front(mylist, 10);
    list_add_to_front(mylist, 20);
    list_add_to_front(mylist, 30);
    printf("After adding to front: ");
    list_print(mylist);  // Expected: 30 -> 20 -> 10 -> NULL

    // Test add_to_back
    list_add_to_back(mylist, 40);
    list_add_to_back(mylist, 50);
    printf("After adding to back: ");
    list_print(mylist);  // Expected: 30 -> 20 -> 10 -> 40 -> 50 -> NULL

    // Test add_at_index
    list_add_at_index(mylist, 25, 2);
    printf("After adding 25 at index 2: ");
    list_print(mylist);  // Expected: 30 -> 20 -> 25 -> 10 -> 40 -> 50 -> NULL

    // Test length
    printf("List length: %d (expected 6)\n", list_length(mylist));

    // Test remove_from_front
    printf("Removed from front: %d\n", list_remove_from_front(mylist));
    list_print(mylist);

    // Test remove_from_back
    printf("Removed from back: %d\n", list_remove_from_back(mylist));
    list_print(mylist);

    // Test remove_at_index
    printf("Removed at index 2: %d\n", list_remove_at_index(mylist, 2));
    list_print(mylist);

    // Test is_in
    printf("Is 25 in list? %s\n", list_is_in(mylist, 25) ? "yes" : "no");
    printf("Is 40 in list? %s\n", list_is_in(mylist, 40) ? "yes" : "no");

    // Test get_elem_at
    printf("Element at index 1: %d\n", list_get_elem_at(mylist, 1));
    printf("Element at index 5 (invalid): %d\n", list_get_elem_at(mylist, 5));

    // Test get_index_of
    printf("Index of 40: %d\n", list_get_index_of(mylist, 40));
    printf("Index of 100 (not in list): %d\n", list_get_index_of(mylist, 100));

    // Final state
    printf("Final list: ");
    list_print(mylist);

    // Free memory
    list_free(mylist);

    printf("=== Tests complete ===\n");
    return 0;
}

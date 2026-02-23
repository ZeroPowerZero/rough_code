#include "exercise.h"
#include <stdio.h>

void format_object(snek_object_t obj, char *buffer) {
    switch (obj.kind) {
        case INTEGER:
            sprintf(buffer, "int:%d", obj.data.v_int);
            break;

        case STRING:
            sprintf(buffer, "string:%s", obj.data.v_string);
            break;
    }
}


snek_object_t new_integer(int i) {
  return (snek_object_t){
      .kind = INTEGER,
      .data = {.v_int = i},
  };
}

snek_object_t new_string(char *str) {
  /
  return (snek_object_t){
      .kind = STRING,
      .data = {.v_string = str},
  };
}

int main() {
    char buffer[100];

    // Test integer object
    snek_object_t obj1 = new_integer(42);
    format_object(obj1, buffer);
    printf("%s\n", buffer);   

    // Test string object
    snek_object_t obj2 = new_string("hello");
    format_object(obj2, buffer);
    printf("%s\n", buffer);   
    return 0;
}

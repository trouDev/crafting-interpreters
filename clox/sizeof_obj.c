#include <stddef.h>
#include <stdio.h>

#include "object.h"

int main(void) {
  printf("sizeof(Obj)      = %zu bytes\n", sizeof(Obj));
  printf("sizeof(ObjType)  = %zu bytes\n", sizeof(ObjType));
  printf("sizeof(bool)     = %zu bytes\n", sizeof(bool));
  printf("sizeof(void*)    = %zu bytes\n", sizeof(void*));

  printf("next offset      = %zu\n", offsetof(Obj, next));

  return 0;
}
#include <stdlib.h>

typedef struct
{
  int size;
  int refc;
} RefHeader;

#define header(obj) obj - sizeof(RefHeader)

void* ref_create(int size)
{
  RefHeader* ref = malloc(size);
  ref->size = size;
  ref->refc = 1;
  return ref + 1;
}

void ref_new(void* obj)
{
  RefHeader* header = header(obj);
  header->refc++;
}

void ref_delete(void* obj)
{
  RefHeader* header = header(obj);
  header->refc--;
  if(header->refc <= 0)
    free(header);
}

void ref_forceDelete(void* obj)
{
  RefHeader* header = header(obj);
  free(header);
}

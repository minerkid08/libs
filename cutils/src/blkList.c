#include <stddef.h>
#include <stdlib.h>

typedef struct
{
  int size;
  int elemSize;
  int blkCount;
  int blkSize;
  void** blocks;
} BlkList;

typedef struct
{
  int ind;
  char flags;
} BlkListItemHeader;

void addBlock(BlkList* list)
{
  if(list->blocks == NULL)
  {
    list->blocks = malloc(sizeof(void*));
    list->blkCount = 1;
  }
  else {
    list->blkCount++;
    list->blocks = realloc(list->blocks, sizeof(void*) * list->blkCount);
  }
  for(int i = 0; i < list->blkSize; i++)
  {
    BlkListItemHeader* header = list->blocks[list->blkCount - 1] + (i * list->elemSize);
    header->flags = 0;
    header->ind = (list->blkCount - 1) * list->blkSize + i;
  }
}

void* blkList_init(int elemSize, int size)
{
  BlkList* list = malloc(sizeof(BlkList));
  list->elemSize = elemSize + sizeof(BlkListItemHeader);
  list->size = size;
  list->blkCount = 0;
  list->blkSize = 10;
  list->blocks = NULL;
  return list;
}

void* blkList_get(int ind);
void* blkList_add();
int blkList_indexOf(void* item);
void blkList_free(void* list);

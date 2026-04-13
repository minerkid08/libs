#pragma once

void* blkList_init(int elemSize, int size, int blkSize = 10);
void* blkList_get(int ind);
void* blkList_add();
int blkList_indexOf(void* item);
void blkList_free(void* list);

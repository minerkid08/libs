#include "dynList.h"
#include <assert.h>
#include <stdlib.h>

typedef struct
{
	int size;
	int capacity;
	int elemSize;
	int padding;
} DynamicListHeader;

#define dynList_header(list) list - sizeof(DynamicListHeader)

void* dynList_new(int size, int elemSize)
{
	char zero = 0;
	if (size == 0)
	{
		size = 5;
		zero = 1;
	}

	int sizeBytes = sizeof(DynamicListHeader) + elemSize * size;
	DynamicListHeader* header = malloc(sizeBytes);
	assert(header);

	header->elemSize = elemSize;
	if (zero)
		header->size = 0;
	else
		header->size = size;
	header->capacity = size;
	return header + 1;
}

void* dynList_newR(int size, int reservedSize, int elemSize)
{
	if (reservedSize == 0)
		reservedSize = 5;

	int sizeBytes = sizeof(DynamicListHeader) + elemSize * reservedSize;
	DynamicListHeader* header = malloc(sizeBytes);
	assert(header);

	header->elemSize = elemSize;
	header->size = size;
	header->capacity = reservedSize;
	return header + 1;
}

void dynList_resize(void** list2, int newSize)
{
	void* list = *list2;
	assert(list);
	DynamicListHeader* header = dynList_header(list);
	if (header->capacity >= newSize)
	{
		header->size = newSize;
		return;
	}

	int sizeBytes = sizeof(DynamicListHeader) + header->elemSize * newSize * 2;

	DynamicListHeader* newList = realloc(header, sizeBytes);
	assert(newList);

	newList->size = newSize;
	newList->capacity = newSize * 2;
	*list2 = newList + 1;
}

void dynList_reserve(void** list2, int newCapacity)
{
	void* list = *list2;
	assert(list);
	DynamicListHeader* header = dynList_header(list);
	if (header->capacity >= newCapacity)
		return;

	int sizeBytes = sizeof(DynamicListHeader) + header->elemSize * newCapacity;
	DynamicListHeader* newList= realloc(header, sizeBytes);
	assert(newList);

	newList->capacity = newCapacity;
	*list2 = newList + 1;
}

void dynList_trim(void** list2)
{
	void* list = *list2;
	assert(list);
	DynamicListHeader* header = dynList_header(list);
	if (header->capacity == header->size)
		return;

	int sizeBytes = sizeof(DynamicListHeader) + header->elemSize * header->size;
	DynamicListHeader* newList= realloc(header, sizeBytes);
	assert(newList);

	newList->capacity = header->size;
	*list2 = newList + 1;
}

void dynList_free(void* list)
{
	assert(list);
	DynamicListHeader* header = dynList_header(list);
	free(header);
}

int dynList_size(const void* list)
{
	assert(list);
	const DynamicListHeader* header = dynList_header(list);
	return header->size;
}

int dynList_capacity(const void* list)
{
	const DynamicListHeader* header = dynList_header(list);
	return header->capacity;
}

void* dynList_get(void* list, int i)
{
	const DynamicListHeader* header = dynList_header(list);
	assert(i >= 0);
	assert(i < header->size);
	return list + (header->elemSize * i);
}

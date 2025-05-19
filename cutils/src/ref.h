#pragma once

void* ref_create(int size);
void ref_new(void* obj);
void ref_delete(void* obj);
void ref_forceDelete(void* obj);

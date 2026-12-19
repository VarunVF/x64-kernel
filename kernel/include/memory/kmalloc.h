#ifndef KMALLOC_H
#define KMALLOC_H

#include <stddef.h>

#include "kprint.h"

// Initialise the heap. Returns zero on success
int kmalloc_init();
void kmalloc_print_debug(const struct kprint_sink* sink);

void kfree(void* ptr);
void* kmalloc(size_t size) __attribute__((malloc, malloc(kfree, 1)));

#endif  // KMALLOC_H

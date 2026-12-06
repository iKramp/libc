#ifndef LIBC_ABI_MEMORY_H
#define LIBC_ABI_MEMORY_H

#include <stdint.h>
typedef struct {
    uint32_t id;
    uint8_t size_order;
    uint8_t permissions;
    uint8_t region_type;
    uint64_t management_mode;
    uint64_t start_address;
} MemoryRegionInfo;

#endif

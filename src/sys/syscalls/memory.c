#include "syscalls/memory.h"
#include "syscalls/syscall_generic.h"
#include "sys/syscall_map.h"

syscall_2ret _make_region(uint64_t address, uint8_t order, uint8_t permissions,
                 uint8_t region_type, uint64_t management_mode,
                 uint64_t name_len, uint8_t *name_ptr) {
    uint64_t syscall_index = get_mapped_syscalls()->memory_pack + 0;
    uint64_t ns = 0;
    syscall_2ret ret = syscall7(syscall_index, ns, address, order, permissions, region_type, management_mode, name_len, (uint64_t)name_ptr);
    return ret;
}

int _remove_region(uint64_t region_id) {
    uint64_t syscall_index = get_mapped_syscalls()->memory_pack + 1;
    uint64_t ns = 0;
    syscall_2ret ret = syscall1(syscall_index, ns, region_id);
    return ret.ret0;
}

syscall_2ret _list_regions(MemoryRegionInfo *regions, uint64_t max_regions) {
    uint64_t syscall_index = get_mapped_syscalls()->memory_pack + 2;
    uint64_t ns = 0;
    syscall_2ret ret = syscall2(syscall_index, ns, (uint64_t)regions, max_regions);
    return ret;
}

int _set_protection(uint64_t region_id, uint8_t permissions) {
    uint64_t syscall_index = get_mapped_syscalls()->memory_pack + 3;
    uint64_t ns = 0;
    syscall_2ret ret = syscall2(syscall_index, ns, region_id, permissions);
    return ret.ret0;
}

int _mmap(uint64_t region_id, uint64_t address, uint64_t num_pages) {
    uint64_t syscall_index = get_mapped_syscalls()->memory_pack + 4;
    uint64_t ns = 0;
    syscall_2ret ret = syscall3(syscall_index, ns, region_id, address, num_pages);
    return ret.ret0;
}

int _munmap(uint64_t region_id, uint64_t address, uint64_t num_pages) {
    uint64_t syscall_index = get_mapped_syscalls()->memory_pack + 5;
    uint64_t ns = 0;
    syscall_2ret ret = syscall3(syscall_index, ns, region_id, address, num_pages);
    return ret.ret0;
}

syscall_2ret _clone_region(uint64_t region_id, uint64_t target_namespace_id, uint64_t new_region_address, uint8_t shared) {
    uint64_t syscall_index = get_mapped_syscalls()->memory_pack + 6;
    uint64_t ns = 0;
    syscall_2ret ret = syscall4(syscall_index, ns, region_id, target_namespace_id, new_region_address, shared);
    return ret;
}

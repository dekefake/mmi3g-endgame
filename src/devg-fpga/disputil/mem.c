#include "disputil.h"

#include <fcntl.h>
#include <stdio.h>
#include <sys/mman.h>
#include <unistd.h>

static inline int set_physical(int fd, int flags, unsigned long long paddr, size_t size)
{
    return shm_ctl(fd, flags, paddr, size);
}

void *disp_mmap_device_memory(unsigned long long paddr, size_t size, int prot, int flags)
{
    char name[26];
    int fd;
    void *addr = MAP_FAILED;

    flags |= MAP_SHARED;
    if (flags & MAP_LAZY) {
        flags &= ~MAP_LAZY;
        sprintf(name, "disputil %llx", paddr);
        fd = shm_open(name, O_RDWR | O_CREAT | O_EXCL, 0666);
        if (fd >= 0) {
            shm_unlink(name);
            if (set_physical(fd, SHMCTL_PHYS | SHMCTL_LAZYWRITE, paddr, size) != -1)
                addr = mmap(0, size, prot, flags, fd, 0);
            close(fd);
        }
    }
    if (addr == MAP_FAILED)
        addr = mmap_device_memory(0, size, prot, flags, paddr);
    if (addr == MAP_FAILED)
        return NULL;
    return addr;
}

unsigned disp_mmap_device_io(size_t size, unsigned long long paddr)
{
    return mmap_device_io(size, paddr);
}

void disp_munmap_device_memory(void *addr, size_t size)
{
    munmap_device_memory(addr, size);
}

void disp_munmap_device_io(unsigned addr, size_t size)
{
    munmap_device_io(addr, size);
}

unsigned long long disp_phys_addr(void *addr)
{
    off64_t offset;

    if (mem_offset64(addr, NOFD, 1, &offset, NULL) == -1)
        return -1;
    return offset;
}

void *disp_getmem(int size, int prot, int flags)
{
    void *addr;

    addr = mmap(0, size, prot, flags | MAP_ANON, NOFD, 0);
    if (addr == MAP_FAILED)
        return NULL;
    return addr;
}

void disp_freemem(void *addr, int size)
{
    munmap(addr, size);
}

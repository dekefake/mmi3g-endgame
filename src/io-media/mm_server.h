#ifndef MM_SERVER_H
#define MM_SERVER_H

struct node;

struct mm_server {
    char pad[0x130];
    void *dpp;
    void *objects;
    unsigned attr_flags;
    unsigned nparts_max;
    unsigned msg_max;
    char pad1[0x158 - 0x144];
    int background;
    int x15c;
    const char *mountpoint;
    struct node *config;
    struct node *options;
} __attribute__((aligned(8)));

extern struct mm_server server __asm__("d_08380808");

#endif

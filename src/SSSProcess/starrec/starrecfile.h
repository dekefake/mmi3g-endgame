#ifndef STARREC_FILE_H
#define STARREC_FILE_H

struct StarRecFile {
    unsigned int magic;
    int length;
    void *buf;
    int f12;
    int type;
    int f20[2];
    int dims[3];
    int size;
    int sum;
};

extern struct StarRecFile *StarRecFile_slots[64];

int StarRecFile_Verify(int slot, void *data, int type, int type2, int size) __asm__("FUN_080fff84");

#endif

#ifndef STARREC_CONFNET_H
#define STARREC_CONFNET_H

struct ConfNet {
    int count;
    int *weights;
    int owned;
};

struct ConfValues {
    int hits;
    int average;
    int length;
    int offset;
};

int ConfNet_Sigmoid(int x) __asm__("FUN_0810c9e0");
int ConfNet_Compute(struct ConfNet *net, struct ConfValues *values, int frames) __asm__("FUN_0810caa0");
void ConfNet_Free(struct ConfNet **handle) __asm__("FUN_0810c910");
struct ConfNet *ConfNet_Create(int *weights, int size, int owned) __asm__("FUN_0810c950");

#endif

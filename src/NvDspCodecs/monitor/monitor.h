#ifndef MONITOR_H
#define MONITOR_H

typedef void *Ptr;
typedef unsigned short Bool;

typedef struct {
    unsigned short type;
    unsigned short sequence;
    unsigned handle;
    unsigned value;
    unsigned unknown_12;
    unsigned cookie;
    unsigned unknown_20[7];
} HostMessage;

typedef struct {
    unsigned unknown_0[6];
    Ptr semaphore;
} HostQueue;

typedef struct MesgHandler {
    int (*handleMessage)(struct MesgHandler *mesgHandler, HostMessage *message);
    Ptr task;
    HostQueue *hostQueue;
    Ptr semaphore;
    unsigned unknown_16;
    unsigned short RegIndex;
} MesgHandler;

typedef struct {
    MesgHandler *pRegMesgHandlers[16];
    unsigned unknown_64[832];
} NVTIMon;

typedef struct {
    unsigned size;
    unsigned alignment;
    unsigned space;
    unsigned attrs;
    void *base;
} IALG_MemRec;

Ptr nv_mem_alloc(unsigned segment, unsigned size, unsigned align);
Ptr nv_mem_calloc(unsigned segment, unsigned size, unsigned align);
Bool nv_mem_free(unsigned segment, Ptr address, unsigned size);
void nv_memset(void *to, int value, unsigned size);
int memtab_alloc(IALG_MemRec *memTab, unsigned short count, unsigned segment);
int memtab_free(IALG_MemRec *memTab, unsigned short count, unsigned segment);
int codec_slot_find_free(NVTIMon *pNVTIMon, unsigned short *index);
void codec_slot_register(NVTIMon *pNVTIMon, MesgHandler *mesgHandler, int unused);
void codec_slot_unregister(NVTIMon *pNVTIMon, MesgHandler *mesgHandler);
int codec_slot_lookup(NVTIMon *pNVTIMon, unsigned index, MesgHandler **mesgHandler);
int codec_init_by_type(MesgHandler **mesgHandler, int type);
int codec_exit_by_type(MesgHandler *mesgHandler, int type);

#endif

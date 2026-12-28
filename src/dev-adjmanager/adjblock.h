#ifndef ADJBLOCK_H
#define ADJBLOCK_H

#define ADJ_FAILED 0x2dffffff
#define ADJ_FLASH_ERROR 0x2d200000
#define ADJ_NO_BLOCK 0x2d000001
#define ADJ_TOO_LARGE 0x2d000002
#define ADJ_NO_HEADER 0x2d000080

#define BIOS_MAGIC "BIOSCTRL"

typedef struct adj_header {
    unsigned long flags;
    unsigned long length;
    unsigned long next;
} adj_header_t;

typedef struct adj_vars {
    unsigned headerAct;
    unsigned headerNext;
    unsigned addrAct;
    unsigned addrNext;
    unsigned sizeAct;
    unsigned sizeNext;
    unsigned reserved;
    unsigned reqSize;
    unsigned workSize;
    unsigned biosEnd;
    unsigned mode;
    unsigned status;
} adj_vars_t;

typedef struct bios_header {
    char magic[8];
    unsigned loaderSize;
    unsigned unknown0;
    unsigned unknown1;
    unsigned adjustOffset;
    unsigned startBios[2];
    unsigned startAppl[2];
    unsigned biosSize;
    unsigned unknown2;
} bios_header_t;

extern unsigned long adjBlock;
extern adj_header_t adjHeader;
extern adj_vars_t adjVars;
extern unsigned long biosFlash;
extern bios_header_t biosRam;

int readBiosHeaderCrc(void);
int readHeader(adj_header_t *header, unsigned addr);
int bcRestoreAdjustData(unsigned char *data, unsigned size, int fromRam);
int bcGetAdjustInfo(unsigned *start, unsigned *length);
int bcGetBiosPacketInfo(char *info);
int bcSetStart(void);

#endif

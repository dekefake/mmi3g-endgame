#ifndef FLASH_H
#define FLASH_H

#define FLASH_READ 1
#define FLASH_WRITE 2
#define FLASH_ERASE 3

#define ACCESS_FFS 0
#define ACCESS_DIRECT 1

#define FLASHIO_OPEN_FAILED 0x10
#define FLASHIO_DENIED 0x11
#define FLASHIO_FAILED 0x12

extern unsigned dataWidth;
extern unsigned accessMode;
extern unsigned flashMapped;
extern unsigned flashBaseAddr;
extern unsigned sectorSize;
extern int flashError;
extern unsigned flashSize;
extern int verbose;

int flashRawIo(int dev, int function, unsigned arg0, unsigned arg1, unsigned arg2);

#endif

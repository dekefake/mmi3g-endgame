#ifndef UTIL_H
#define UTIL_H

extern unsigned *crcTable;

unsigned crcCalc(unsigned char *buf, unsigned len, unsigned *crc);
unsigned readLong(unsigned *p);
void writeLong(unsigned *p, unsigned value);

#endif

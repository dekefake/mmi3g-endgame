#ifndef TI_XDM_H
#define TI_XDM_H

#define XDM_MAX_IO_BUFFERS 16

enum { XDM_GETSTATUS, XDM_SETPARAMS, XDM_GETPARAMS, XDM_RESET, XDM_FLUSH = 5, XDM_GETBUFINFO };

#define IALG_EXTERNAL 17
#define IALG_DEFMEMRECS 4
#define IALG_MAXMEMRECS 16

#define XDM_ISFATALERROR(x) (((x) >> 15) & 1)

typedef struct {
    unsigned char **bufs;
    int numBufs;
    int *bufSizes;
} XDM_BufDesc;

typedef struct {
    int minNumInBufs;
    int minNumOutBufs;
    int minInBufSize[XDM_MAX_IO_BUFFERS];
    int minOutBufSize[XDM_MAX_IO_BUFFERS];
} XDM_AlgBufInfo;

#endif

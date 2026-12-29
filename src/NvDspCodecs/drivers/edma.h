#ifndef DRIVERS_EDMA_H
#define DRIVERS_EDMA_H

typedef unsigned EDMA_Handle;

typedef struct {
    unsigned opt;
    unsigned src;
    unsigned cnt;
    unsigned dst;
    unsigned idx;
    unsigned rld;
} EDMA_Config;

#define EDMA_OPEN_RESET 1
#define EDMA_ALLOC_ANY -1

#define EDMA_OPT 0x01a00000
#define EDMA_SRC 0x01a00004
#define EDMA_CNT 0x01a00008
#define EDMA_DST 0x01a0000c
#define EDMA_PARAM(handle, field) (*(volatile unsigned *)((field) + ((handle) & 0xffff)))

#define EDMA_FIELD_SET(word, field, value)                                                  \
    (*(volatile unsigned *)&(word) = (*(volatile unsigned *)&(word) & ~field##_MASK) |      \
                                     (((value) << field##_SHIFT) & field##_MASK))
#define EDMA_FIELD_GET(word, field) (((word) & field##_MASK) >> field##_SHIFT)

#define EDMA_OPT_FS_MASK 0x00000001
#define EDMA_OPT_FS_SHIFT 0
#define EDMA_OPT_DUM_MASK 0x00600000
#define EDMA_OPT_DUM_SHIFT 21
#define EDMA_OPT_SUM_MASK 0x03000000
#define EDMA_OPT_SUM_SHIFT 24
#define EDMA_OPT_TCC_MASK 0x000f0000
#define EDMA_OPT_TCC_SHIFT 16
#define EDMA_OPT_ESIZE_MASK 0x18000000
#define EDMA_OPT_ESIZE_SHIFT 27
#define EDMA_CNT_FRMCNT_MASK 0xffff0000
#define EDMA_CNT_FRMCNT_SHIFT 16
#define EDMA_CNT_ELECNT_MASK 0x0000ffff
#define EDMA_CNT_ELECNT_SHIFT 0
#define EDMA_RLD_ELERLD_MASK 0xffff0000
#define EDMA_RLD_ELERLD_SHIFT 16

extern far EDMA_Handle EDMA_open(int channel, unsigned flags);
extern far void EDMA_close(EDMA_Handle handle);
extern far void EDMA_config(EDMA_Handle handle, EDMA_Config *config);
extern far void EDMA_link(EDMA_Handle parent, EDMA_Handle child);
extern far void EDMA_enableChannel(EDMA_Handle handle);
extern far EDMA_Handle EDMA_allocTable(int table);
extern far void EDMA_freeTable(EDMA_Handle table);
extern far int EDMA_allocTableEx(int count, EDMA_Handle *tables);
extern far void EDMA_freeTableEx(int count, EDMA_Handle *tables);
extern far int EDMA_intAlloc(int tcc);
extern far void EDMA_intFree(int tcc);
extern far void EDMA_intHook(int tcc, void (*handler)(int tcc));
extern far void EDMA_intClear(unsigned tcc);
extern far void EDMA_intEnable(unsigned tcc);
extern far void EDMA_intDisable(unsigned tcc);
extern far void EDMA_intDispatcher(void);

#endif

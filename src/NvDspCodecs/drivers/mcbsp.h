#ifndef DRIVERS_MCBSP_H
#define DRIVERS_MCBSP_H

typedef struct {
    unsigned allocated;
    unsigned xmt_event;
    unsigned rcv_event;
    volatile unsigned *base;
    unsigned drr_address;
    unsigned dxr_address;
} MCBSP_Obj, *MCBSP_Handle;

typedef struct {
    unsigned spcr;
    unsigned rcr;
    unsigned xcr;
    unsigned srgr;
    unsigned mcr;
    unsigned rcere0;
    unsigned rcere1;
    unsigned rcere2;
    unsigned rcere3;
    unsigned xcere0;
    unsigned xcere1;
    unsigned xcere2;
    unsigned xcere3;
    unsigned pcr;
} MCBSP_Config;

#define MCBSP_OPEN_RESET 1
#define MCBSP_INV ((MCBSP_Handle)-1)

#define MCBSP_SPCR 2
#define MCBSP_RCR 3
#define MCBSP_XCR 4
#define MCBSP_SRGR 5
#define MCBSP_MCR 6
#define MCBSP_RCERE0 7
#define MCBSP_XCERE0 8
#define MCBSP_PCR 9
#define MCBSP_RCERE1 10
#define MCBSP_XCERE1 11
#define MCBSP_RCERE2 12
#define MCBSP_XCERE2 13
#define MCBSP_RCERE3 14
#define MCBSP_XCERE3 15

#define SPCR_RRST_MASK 0x00000001
#define SPCR_RRST_SHIFT 0
#define SPCR_XRST_MASK 0x00010000
#define SPCR_XRST_SHIFT 16
#define SPCR_XINTM_MASK 0x00300000
#define SPCR_XINTM_SHIFT 20
#define SPCR_GRST_MASK 0x00400000
#define SPCR_GRST_SHIFT 22
#define SPCR_FRST_MASK 0x00800000
#define SPCR_FRST_SHIFT 23

#define XINTM_FRAME_SYNC 2

#define MCBSP_REG(handle, reg) ((handle)->base[reg])
#define MCBSP_SPCR_SET(handle, field, value)                                                  \
    (MCBSP_REG(handle, MCBSP_SPCR) = (MCBSP_REG(handle, MCBSP_SPCR) & ~SPCR_##field##_MASK) | \
                                     (((value) << SPCR_##field##_SHIFT) & SPCR_##field##_MASK))

extern far MCBSP_Handle MCBSP_open(int device, unsigned flags);
extern far void MCBSP_close(MCBSP_Handle handle);
extern far unsigned MCBSP_getRcvEventId(MCBSP_Handle handle);
extern far unsigned MCBSP_getXmtEventId(MCBSP_Handle handle);
extern far unsigned MCBSP_getXmtAddr(MCBSP_Handle handle);
extern far unsigned MCBSP_getRcvAddr(MCBSP_Handle handle);

#endif

#ifndef DRIVERS_MCASP_H
#define DRIVERS_MCASP_H

typedef struct {
    unsigned allocated;
    unsigned xmt_event;
    unsigned rcv_event;
    volatile unsigned *base;
} MCASP_Obj, *MCASP_Handle;

typedef struct {
    unsigned pfunc;
    unsigned pdir;
    unsigned ditctl;
    unsigned dlbctl;
    unsigned amute;
} MCASP_ConfigGbl;

typedef struct {
    unsigned mask;
    unsigned fmt;
    unsigned afsctl;
    unsigned aclkctl;
    unsigned ahclkctl;
    unsigned tdm;
    unsigned intctl;
    unsigned clkchk;
} MCASP_ConfigDir;

typedef struct {
    unsigned srctl[8];
} MCASP_ConfigSrctl;

typedef struct {
    MCASP_ConfigGbl *global;
    MCASP_ConfigDir *receive;
    MCASP_ConfigDir *transmit;
    MCASP_ConfigSrctl *srctl;
} MCASP_Config;

#define MCASP_OPEN_RESET 1
#define MCASP_INV ((MCASP_Handle)-1)

#define MCASP_RCV 1
#define MCASP_XMT 2
#define MCASP_RCVXMT 3

#define MCASP_GBLCTL 0x11
#define MCASP_RINTCTL 0x1f
#define MCASP_RSTAT 0x20
#define MCASP_XINTCTL 0x2f
#define MCASP_XSTAT 0x30

#define MCASP_REG(handle, reg) ((handle)->base[reg])
#define MCASP_BIT(handle, reg, bit) ((MCASP_REG(handle, reg) & (1 << (bit))) >> (bit))
#define MCASP_SET(handle, reg, bit, value) \
    (MCASP_REG(handle, reg) = (MCASP_REG(handle, reg) & ~(1 << (bit))) | (((value) << (bit)) & (1 << (bit))))

#define GBLCTL_RCLKRST 0
#define GBLCTL_RHCLKRST 1
#define GBLCTL_RSRCLR 2
#define GBLCTL_RSMRST 3
#define GBLCTL_RFRST 4
#define GBLCTL_XCLKRST 8
#define GBLCTL_XHCLKRST 9
#define GBLCTL_XSRCLR 10
#define GBLCTL_XSMRST 11
#define GBLCTL_XFRST 12

#define STAT_OVRUN 0
#define STAT_SYNCERR 1
#define STAT_CKFAIL 2
#define STAT_DMAERR 7
#define INTCTL_CKFAIL 2

extern far MCASP_Handle MCASP_open(int device, unsigned flags);
extern far void MCASP_config(MCASP_Handle handle, MCASP_Config *config);
extern far void MCASP_resetXmt(MCASP_Handle handle);
extern far void MCASP_enableHclk(MCASP_Handle handle, unsigned direction);
extern far void MCASP_enableClk(MCASP_Handle handle, unsigned direction);
extern far void MCASP_enableSers(MCASP_Handle handle, unsigned direction);
extern far void MCASP_enableSm(MCASP_Handle handle, unsigned direction);
extern far void MCASP_enableFsync(MCASP_Handle handle, unsigned direction);
extern far void MCASP_close(MCASP_Handle handle);
extern far void MCASP_resetRcv(MCASP_Handle handle);
extern far unsigned MCASP_getRcvEventId(MCASP_Handle handle);
extern far unsigned MCASP_getXmtEventId(MCASP_Handle handle);
extern far unsigned MCASP_getXbufAddr(MCASP_Handle handle);
extern far unsigned fn_807d99c0(MCASP_Handle handle);
extern far unsigned MCASP_getRbufAddr(MCASP_Handle handle);

#endif

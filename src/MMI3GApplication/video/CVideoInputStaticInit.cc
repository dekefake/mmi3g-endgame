/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dev_videoctrlPath=0x086efb2c _GLOBAL__I_dev_videoctrlPath=0x086efb10 _Z41__static_initialization_and_destruction_0ii=0x086ef6b8 _ZN10CVideoModeC1Ehhhhhhhhhhh=0x086ef65c _ZN10CVideoModeD1Ev=0x086ef6a8 _ZN11CVideoInputC1Ehhhhhhhhhhhh=0x086ef5fc _ZN11CVideoInputD1Ev=0x086ef64e _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 dev_videoctrlPath=0x09cf5b20 dev_videowatchdogPath=0x09cf5b1c videoInputs=0x09cf5a5c videoModes=0x09cf59cc */
#include "CHBString.h"

class CVideoInput {
public:
    CVideoInput(unsigned char id, unsigned char channel, unsigned char standard, unsigned char flag = 0,
        unsigned char value0 = 255, unsigned char value1 = 255, unsigned char value2 = 255, unsigned char value3 = 255, unsigned char value4 = 255, unsigned char value5 = 255, unsigned char value6 = 255, unsigned char value7 = 255);
    ~CVideoInput();

private:
    unsigned char m_data[12];
};

class CVideoMode {
public:
    CVideoMode(unsigned char id, unsigned char enabled, unsigned char visible,
        unsigned char value0 = 0, unsigned char value1 = 0, unsigned char value2 = 0, unsigned char value3 = 0, unsigned char value4 = 0, unsigned char value5 = 0, unsigned char value6 = 0, unsigned char value7 = 0);
    ~CVideoMode();

private:
    unsigned char m_data[16];
};

extern const char dev_videoctrlText[] __asm__("s_095d00c0");
extern const char dev_videowatchdogText[] __asm__("s_095d00d0");

CHBString dev_videoctrlPath(dev_videoctrlText);
CHBString dev_videowatchdogPath(dev_videowatchdogText);
CVideoInput videoInputs[] = {
    CVideoInput(11, 1, 2),
    CVideoInput(11, 2, 2),
    CVideoInput(2, 1, 1),
    CVideoInput(2, 2, 1),
    CVideoInput(15, 1, 1),
    CVideoInput(15, 2, 1),
    CVideoInput(3, 1, 0),
    CVideoInput(3, 2, 0),
    CVideoInput(19, 1, 0),
    CVideoInput(19, 2, 0),
    CVideoInput(17, 1, 0),
    CVideoInput(17, 2, 0),
    CVideoInput(18, 1, 0),
    CVideoInput(18, 2, 0),
    CVideoInput(4, 1, 255, 1),
    CVideoInput(4, 2, 255, 1),
};
CVideoMode videoModes[] = {
    CVideoMode(0, 1, 1),
    CVideoMode(1, 1, 1),
    CVideoMode(2, 1, 1),
    CVideoMode(3, 1, 1),
    CVideoMode(4, 1, 1),
    CVideoMode(5, 0, 1),
    CVideoMode(6, 0, 1),
    CVideoMode(9, 1, 1),
    CVideoMode(7, 1, 0),
};

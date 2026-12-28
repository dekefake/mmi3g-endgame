/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N16CSPHDtcCollector5slot3Ev=0x0888d244 _ZThn128_N16CSPHDtcCollector5slot3Ev=0x0888d238 _ZThn128_N16CSPHDtcCollector12base128Slot4Ev=0x0888dc20 _ZThn236_N16CSPHDtcCollector5slot3Ev=0x0888d228 _ZThn236_N16CSPHDtcCollector12base236Slot4Ev=0x0888d274 _ZThn360_N16CSPHDtcCollector12base360Slot2Ev=0x0888cb78 _ZThn360_N16CSPHDtcCollector12base360Slot3Ev=0x0888cc38 _ZThn372_N16CSPHDtcCollector12base372Slot6Ev=0x0888d34c _ZThn372_N16CSPHDtcCollector12base360Slot2Ev=0x0888cb68 _ZThn372_N16CSPHDtcCollector12base360Slot3Ev=0x0888cc28 _ZThn388_N16CSPHDtcCollector12base360Slot2Ev=0x0888cb58 _ZThn388_N16CSPHDtcCollector12base360Slot3Ev=0x0888cc18 _ZThn400_N16CSPHDtcCollector12base400Slot5Ev=0x0888d8f0 _ZThn400_N16CSPHDtcCollector12base360Slot2Ev=0x0888cb48 _ZThn400_N16CSPHDtcCollector12base360Slot3Ev=0x0888cc08 _ZThn416_N16CSPHDtcCollector12base360Slot2Ev=0x0888cb38 _ZThn416_N16CSPHDtcCollector12base360Slot3Ev=0x0888cbf8 _ZThn428_N16CSPHDtcCollector12base428Slot6Ev=0x0888d99c _ZThn428_N16CSPHDtcCollector12base360Slot2Ev=0x0888cb28 _ZThn428_N16CSPHDtcCollector12base360Slot3Ev=0x0888cbe8 _ZThn444_N16CSPHDtcCollector12base360Slot2Ev=0x0888cb18 _ZThn444_N16CSPHDtcCollector12base360Slot3Ev=0x0888cbd8 _ZThn456_N16CSPHDtcCollector13base456Slot11Ev=0x0888da74 _ZThn456_N16CSPHDtcCollector12base360Slot2Ev=0x0888cb08 _ZThn456_N16CSPHDtcCollector12base360Slot3Ev=0x0888cbc8 _ZThn472_N16CSPHDtcCollector12base360Slot2Ev=0x0888caf8 _ZThn472_N16CSPHDtcCollector12base360Slot3Ev=0x0888cbb8 _ZThn484_N16CSPHDtcCollector12base484Slot5Ev=0x0888db54 _ZThn484_N16CSPHDtcCollector12base360Slot2Ev=0x0888cae8 _ZThn484_N16CSPHDtcCollector12base360Slot3Ev=0x0888cba8 _ZThn500_N16CSPHDtcCollector12base360Slot2Ev=0x0888cad8 _ZThn500_N16CSPHDtcCollector12base360Slot3Ev=0x0888cb98 _ZThn108_N29CSPHNetworkMasterDtcCollector5slot3Ev=0x0888e6c4 _ZThn108_N29CSPHNetworkMasterDtcCollector5slot4Ev=0x0888eb2c _ZThn236_N29CSPHNetworkMasterDtcCollector12base236Slot2Ev=0x0888e6a4 _ZThn252_N29CSPHNetworkMasterDtcCollector12base252Slot2Ev=0x0888e664 _ZThn252_N29CSPHNetworkMasterDtcCollector12base252Slot3Ev=0x0888e684 _ZThn256_N29CSPHNetworkMasterDtcCollector12base256Slot2Ev=0x0888ecf4 _ZThn272_N29CSPHNetworkMasterDtcCollector12base272Slot2Ev=0x0888ebbc */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CSPHDtcCollectorBase20 {
    virtual void slot3();
    int space[26];
};

struct CSPHDtcCollectorBase128 {
    virtual void slot3();
    virtual void base128Slot4();
    int space[26];
};

struct CSPHDtcCollectorBase236 {
    virtual void slot3();
    virtual void base236Slot4();
    int space[30];
};

struct CSPHDtcCollectorBase360 {
    virtual void base360Slot2();
    virtual void base360Slot3();
    int space[2];
};

struct CSPHDtcCollectorBase372 {
    virtual void base372Slot6();
    virtual void base360Slot2();
    virtual void base360Slot3();
    int space[3];
};

struct CSPHDtcCollectorBase388 {
    virtual void base360Slot2();
    virtual void base360Slot3();
    int space[2];
};

struct CSPHDtcCollectorBase400 {
    virtual void base400Slot5();
    virtual void base360Slot2();
    virtual void base360Slot3();
    int space[3];
};

struct CSPHDtcCollectorBase416 {
    virtual void base360Slot2();
    virtual void base360Slot3();
    int space[2];
};

struct CSPHDtcCollectorBase428 {
    virtual void base428Slot6();
    virtual void base360Slot2();
    virtual void base360Slot3();
    int space[3];
};

struct CSPHDtcCollectorBase444 {
    virtual void base360Slot2();
    virtual void base360Slot3();
    int space[2];
};

struct CSPHDtcCollectorBase456 {
    virtual void base456Slot11();
    virtual void base360Slot2();
    virtual void base360Slot3();
    int space[3];
};

struct CSPHDtcCollectorBase472 {
    virtual void base360Slot2();
    virtual void base360Slot3();
    int space[2];
};

struct CSPHDtcCollectorBase484 {
    virtual void base484Slot5();
    virtual void base360Slot2();
    virtual void base360Slot3();
    int space[3];
};

struct CSPHDtcCollectorBase500 {
    virtual void base360Slot2();
    virtual void base360Slot3();
};

struct CSPHDtcCollector : Primary<20>, CSPHDtcCollectorBase20, CSPHDtcCollectorBase128, CSPHDtcCollectorBase236, CSPHDtcCollectorBase360, CSPHDtcCollectorBase372, CSPHDtcCollectorBase388, CSPHDtcCollectorBase400, CSPHDtcCollectorBase416, CSPHDtcCollectorBase428, CSPHDtcCollectorBase444, CSPHDtcCollectorBase456, CSPHDtcCollectorBase472, CSPHDtcCollectorBase484, CSPHDtcCollectorBase500 {
    void slot3() __asm__("FUN_0888d250");
    void base128Slot4() __asm__("FUN_0888dc2c");
    void base236Slot4() __asm__("FUN_0888d284");
    void base360Slot2() __asm__("FUN_0888cb88");
    void base360Slot3() __asm__("FUN_0888cc48");
    void base372Slot6() __asm__("FUN_0888d35c");
    void base400Slot5() __asm__("FUN_0888d900");
    void base428Slot6() __asm__("FUN_0888d9ac");
    void base456Slot11() __asm__("FUN_0888da84");
    void base484Slot5() __asm__("FUN_0888db64");
};

void CSPHDtcCollector::slot3()
{
}

void CSPHDtcCollector::base128Slot4()
{
}

void CSPHDtcCollector::base236Slot4()
{
}

void CSPHDtcCollector::base360Slot2()
{
}

void CSPHDtcCollector::base360Slot3()
{
}

void CSPHDtcCollector::base372Slot6()
{
}

void CSPHDtcCollector::base400Slot5()
{
}

void CSPHDtcCollector::base428Slot6()
{
}

void CSPHDtcCollector::base456Slot11()
{
}

void CSPHDtcCollector::base484Slot5()
{
}

struct CSPHNetworkMasterDtcCollectorBase108 {
    virtual void slot3();
    virtual void slot4();
    int space[31];
};

struct CSPHNetworkMasterDtcCollectorBase236 {
    virtual void base236Slot2();
    int space[3];
};

struct CSPHNetworkMasterDtcCollectorBase252 {
    virtual void base252Slot2();
    virtual void base252Slot3();
};

struct CSPHNetworkMasterDtcCollectorBase256 {
    virtual void base256Slot2();
    int space[3];
};

struct CSPHNetworkMasterDtcCollectorBase272 {
    virtual void base272Slot2();
};

struct CSPHNetworkMasterDtcCollector : Primary<108>, CSPHNetworkMasterDtcCollectorBase108, CSPHNetworkMasterDtcCollectorBase236, CSPHNetworkMasterDtcCollectorBase252, CSPHNetworkMasterDtcCollectorBase256, CSPHNetworkMasterDtcCollectorBase272 {
    void slot3() __asm__("FUN_0888e6d0");
    void slot4() __asm__("FUN_0888eb38");
    void base236Slot2() __asm__("FUN_0888e6b4");
    void base252Slot2() __asm__("FUN_0888e674");
    void base252Slot3() __asm__("FUN_0888e694");
    void base256Slot2() __asm__("FUN_0888ed04");
    void base272Slot2() __asm__("FUN_0888ebcc");
};

void CSPHNetworkMasterDtcCollector::slot3()
{
}

void CSPHNetworkMasterDtcCollector::slot4()
{
}

void CSPHNetworkMasterDtcCollector::base236Slot2()
{
}

void CSPHNetworkMasterDtcCollector::base252Slot2()
{
}

void CSPHNetworkMasterDtcCollector::base252Slot3()
{
}

void CSPHNetworkMasterDtcCollector::base256Slot2()
{
}

void CSPHNetworkMasterDtcCollector::base272Slot2()
{
}

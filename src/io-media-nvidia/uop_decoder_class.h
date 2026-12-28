#ifndef UOP_DECODER_CLASS_H
#define UOP_DECODER_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dvd_nav_object_class.h"

struct CUopEncoder : NvmDvd::IUop {
    virtual void M0() __asm__("FUN_081f1fe0");
    virtual void M1() __asm__("FUN_081f2180");
    virtual void M2() __asm__("FUN_081f22c0");
    virtual void M3() __asm__("FUN_081f2400");
    virtual void M4() __asm__("FUN_081f2540");
    virtual void M5() __asm__("FUN_081f2680");
    virtual void M6() __asm__("FUN_081f27c0");
    virtual void M7() __asm__("FUN_081f2920");
    virtual void M8() __asm__("FUN_081f2a60");
    virtual void M9() __asm__("FUN_081f2ba0");
    virtual void M10() __asm__("FUN_081f2ce0");
    virtual void M11() __asm__("FUN_081f2e20");
    virtual void M12() __asm__("FUN_081f2f60");
    virtual void M13() __asm__("FUN_081f30a0");
    virtual void M14() __asm__("FUN_081f31e0");
    virtual void M15() __asm__("FUN_081f3320");
    virtual void M16() __asm__("FUN_081f3460");
    virtual void M17() __asm__("FUN_081f35a0");
    virtual void M18() __asm__("FUN_081f36e0");
    virtual void M19() __asm__("FUN_081f3820");
    virtual void M20() __asm__("FUN_081f3960");
    virtual void M21() __asm__("FUN_081f3aa0");
    virtual void M22() __asm__("FUN_081f3be0");
    virtual void M23() __asm__("FUN_081f3d20");
    virtual void M24() __asm__("FUN_081f3e60");
    virtual void M25() __asm__("FUN_081f3fa0");
    virtual void M26() __asm__("FUN_081f40e0");
    virtual void M27() __asm__("FUN_081f4220");
    virtual void M28() __asm__("FUN_081f4380");
    virtual void M29() __asm__("FUN_081f44c0");
    virtual void M30() __asm__("FUN_081f4600");
    virtual void M31() __asm__("FUN_081f4740");
    virtual void M32() __asm__("FUN_081f48c0");
    virtual void M33() __asm__("FUN_081f4a40");
    virtual void M34() __asm__("FUN_081f4b80");
    virtual void M35() __asm__("FUN_081f4cc0");
    virtual void M36() __asm__("FUN_081f4e20");
    virtual void M37() __asm__("FUN_081f4f80");
    virtual void M38() __asm__("FUN_081f50c0");
    virtual void M39() __asm__("FUN_081f5200");
    virtual void M40() __asm__("FUN_081f5360");
    virtual void M41() __asm__("FUN_081f54e0");
    virtual void M42() __asm__("FUN_081f5660");
    virtual void M43() __asm__("FUN_081f57a0");
    virtual void M44() __asm__("FUN_081f58e0");
    virtual void M45() __asm__("FUN_081f5a20");
    virtual void M46() __asm__("FUN_081f5b60");
    virtual void M47() __asm__("FUN_081f5cc0");
    virtual void M48() __asm__("FUN_081f5e20");
    virtual void M49() __asm__("FUN_081f5fa0");
    virtual void M50() __asm__("FUN_081f60e0");
    virtual void M51() __asm__("FUN_081f6220");
    virtual void M52() __asm__("FUN_081f6380");
    virtual void M53() __asm__("FUN_081f6500");
    virtual void M54() __asm__("FUN_081f6680");
    virtual void M55() __asm__("FUN_081f67c0");
    virtual void M56() __asm__("FUN_081f6900");
    virtual void M57() __asm__("FUN_081f6a40");
    virtual void M58() __asm__("FUN_081f6b80");
    virtual void M59() __asm__("FUN_081f6cc0");
    virtual void M60() __asm__("FUN_081f6e00");
    virtual void M61() __asm__("FUN_081f6f40");
    virtual void M62() __asm__("FUN_081f7080");
    virtual void M63() __asm__("FUN_081f71c0");
    virtual void M64() __asm__("FUN_081f7300");
    virtual void M65() __asm__("FUN_081f7460");
    virtual ~CUopEncoder();
    virtual void Virtual68() = 0;
};

struct CUopDecoder : NvmDvd::IUop {
    virtual ~CUopDecoder();
    virtual void Virtual68() __asm__("FUN_081f75e0");
};

#endif

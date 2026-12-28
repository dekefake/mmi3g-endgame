/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn8_N10C_0986d6045slot0Ev=0x08e5cb90 _ZThn8_N10C_0986d6045slot1Ev=0x08e5cbf4 _ZThn8_N10C_0986d6045slot2Ev=0x08e72144 _ZThn12_N10C_0986d6045slot0Ev=0x08e5cb84 _ZThn12_N10C_0986d6045slot1Ev=0x08e5cbe8 _ZThn12_N10C_0986d60411base12Slot2Ev=0x08e5b9bc _ZThn4_N12CPatternType5slot0Ev=0x08e67a30 _ZThn4_N12CPatternType5slot2Ev=0x08e66b84 _ZThn4_N12CPatternType5slot3Ev=0x08e6683c _ZThn4_N12CPatternType6slot15Ev=0x08e66c1c _ZThn4_N12CPatternType6slot17Ev=0x08e69694 _ZThn12_N12CPatternType5slot0Ev=0x08e67a24 _ZThn12_N12CPatternType5slot3Ev=0x08e66830 _ZThn4_N9CCsetType5slot0Ev=0x08e6bbd4 _ZThn4_N9CCsetType5slot1Ev=0x08e6bc60 _ZThn4_N9CCsetType5slot2Ev=0x08e6abe0 _ZThn4_N9CCsetType5slot3Ev=0x08e6ab28 _ZThn4_N9CCsetType6slot15Ev=0x08e6addc _ZThn4_N9CCsetType6slot17Ev=0x08e6b578 _ZThn12_N9CCsetType5slot0Ev=0x08e6bbc8 _ZThn12_N9CCsetType5slot1Ev=0x08e6bc54 _ZThn12_N9CCsetType5slot3Ev=0x08e6ab1c _ZThn16_N9CCsetType5slot0Ev=0x08e6bbbc _ZThn16_N9CCsetType5slot1Ev=0x08e6bc48 _ZThn16_N9CCsetType11base16Slot2Ev=0x08e6aae4 _ZThn8_N10C_0986e6a45slot0Ev=0x08e66aec _ZThn8_N10C_0986e6a45slot1Ev=0x08e71bcc _ZThn8_N10C_0986e6a45slot2Ev=0x08e71a38 _ZThn8_N10C_0986e6f45slot0Ev=0x08e64408 _ZThn8_N10C_0986e6f45slot1Ev=0x08e71e98 _ZThn8_N10C_0986e6f45slot2Ev=0x08e71c8c _ZThn8_N10C_0986f0a85slot0Ev=0x08e77cd8 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_0986d604Base8 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
};

struct C_0986d604Base12 {
    virtual void slot0();
    virtual void slot1();
    virtual void base12Slot2();
};

struct C_0986d604 : Primary<8>, C_0986d604Base8, C_0986d604Base12 {
    void slot0() __asm__("FUN_08e5cb9c");
    void slot1() __asm__("FUN_08e5cc00");
    void slot2() __asm__("FUN_08e72150");
    void base12Slot2() __asm__("FUN_08e5b9c8");
};

void C_0986d604::slot0()
{
}

void C_0986d604::slot1()
{
}

void C_0986d604::slot2()
{
}

void C_0986d604::base12Slot2()
{
}

struct CPatternTypeBase4 {
    virtual void slot0();
    virtual void slot2();
    virtual void slot3();
    virtual void slot15();
    virtual void slot17();
    int space[1];
};

struct CPatternTypeBase12 {
    virtual void slot0();
    virtual void slot3();
};

struct CPatternType : Primary<4>, CPatternTypeBase4, CPatternTypeBase12 {
    void slot0() __asm__("FUN_08e67a3c");
    void slot2() __asm__("FUN_08e66b90");
    void slot3() __asm__("FUN_08e66848");
    void slot15() __asm__("FUN_08e66c28");
    void slot17() __asm__("FUN_08e696a0");
};

void CPatternType::slot0()
{
}

void CPatternType::slot2()
{
}

void CPatternType::slot3()
{
}

void CPatternType::slot15()
{
}

void CPatternType::slot17()
{
}

struct CCsetTypeBase4 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot15();
    virtual void slot17();
    int space[1];
};

struct CCsetTypeBase12 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot3();
};

struct CCsetTypeBase16 {
    virtual void slot0();
    virtual void slot1();
    virtual void base16Slot2();
};

struct CCsetType : Primary<4>, CCsetTypeBase4, CCsetTypeBase12, CCsetTypeBase16 {
    void slot0() __asm__("FUN_08e6bbe0");
    void slot1() __asm__("FUN_08e6bc6c");
    void slot2() __asm__("FUN_08e6abec");
    void slot3() __asm__("FUN_08e6ab34");
    void slot15() __asm__("FUN_08e6ade8");
    void slot17() __asm__("FUN_08e6b584");
    void base16Slot2() __asm__("FUN_08e6aaf0");
};

void CCsetType::slot0()
{
}

void CCsetType::slot1()
{
}

void CCsetType::slot2()
{
}

void CCsetType::slot3()
{
}

void CCsetType::slot15()
{
}

void CCsetType::slot17()
{
}

void CCsetType::base16Slot2()
{
}

struct C_0986e6a4Base8 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
};

struct C_0986e6a4 : Primary<8>, C_0986e6a4Base8 {
    void slot0() __asm__("FUN_08e66af8");
    void slot1() __asm__("FUN_08e71bd8");
    void slot2() __asm__("FUN_08e71a44");
};

void C_0986e6a4::slot0()
{
}

void C_0986e6a4::slot1()
{
}

void C_0986e6a4::slot2()
{
}

struct C_0986e6f4Base8 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
};

struct C_0986e6f4 : Primary<8>, C_0986e6f4Base8 {
    void slot0() __asm__("FUN_08e64414");
    void slot1() __asm__("FUN_08e71ea4");
    void slot2() __asm__("FUN_08e71c98");
};

void C_0986e6f4::slot0()
{
}

void C_0986e6f4::slot1()
{
}

void C_0986e6f4::slot2()
{
}

struct C_0986f0a8Base8 {
    virtual void slot0();
};

struct C_0986f0a8 : Primary<8>, C_0986f0a8Base8 {
    void slot0() __asm__("FUN_08e77ce4");
};

void C_0986f0a8::slot0()
{
}

/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn12_N11CPDiagnosis5slot0Ev=0x086f2a00 _ZThn12_N11CPDiagnosis5slot1Ev=0x086f2888 _ZThn32_N11CPDiagnosis5slot0Ev=0x086f29f4 _ZThn32_N11CPDiagnosis5slot1Ev=0x086f287c _ZThn32_N11CPDiagnosis11base32Slot2Ev=0x086f18f8 _ZThn48_N11CPDiagnosis5slot0Ev=0x086f29e8 _ZThn48_N11CPDiagnosis5slot1Ev=0x086f2870 _ZThn156_N11CPDiagnosis5slot0Ev=0x086f29d8 _ZThn156_N11CPDiagnosis5slot1Ev=0x086f2860 _ZThn156_N11CPDiagnosis12base156Slot2Ev=0x086f1f60 _ZThn172_N11CPDiagnosis5slot0Ev=0x086f29c8 _ZThn172_N11CPDiagnosis5slot1Ev=0x086f2850 _ZThn172_N11CPDiagnosis12base172Slot2Ev=0x086f31c0 _ZThn188_N11CPDiagnosis5slot0Ev=0x086f29b8 _ZThn188_N11CPDiagnosis5slot1Ev=0x086f2840 _ZThn188_N11CPDiagnosis12base188Slot2Ev=0x086f1c9c _ZThn124_N10C_096ea2b06slot20Ev=0x0895ca0c _ZThn124_N10C_096ea2b07slot112Ev=0x0895c42c _ZThn124_N10C_096ea2b07slot113Ev=0x0895c468 _ZThn140_N10C_096ea2b07slot112Ev=0x0895c41c _ZThn140_N10C_096ea2b07slot113Ev=0x0895c458 _ZThn168_N10C_096ea2b07slot112Ev=0x0895c40c _ZThn168_N10C_096ea2b07slot113Ev=0x0895c448 _ZThn180_N10C_096ea2b012base180Slot3Ev=0x0895c484 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CPDiagnosisBase12 {
    virtual void slot0();
    virtual void slot1();
    int space[4];
};

struct CPDiagnosisBase32 {
    virtual void slot0();
    virtual void slot1();
    virtual void base32Slot2();
    int space[3];
};

struct CPDiagnosisBase48 {
    virtual void slot0();
    virtual void slot1();
    int space[26];
};

struct CPDiagnosisBase156 {
    virtual void slot0();
    virtual void slot1();
    virtual void base156Slot2();
    int space[3];
};

struct CPDiagnosisBase172 {
    virtual void slot0();
    virtual void slot1();
    virtual void base172Slot2();
    int space[3];
};

struct CPDiagnosisBase188 {
    virtual void slot0();
    virtual void slot1();
    virtual void base188Slot2();
};

struct CPDiagnosis : Primary<12>, CPDiagnosisBase12, CPDiagnosisBase32, CPDiagnosisBase48, CPDiagnosisBase156, CPDiagnosisBase172, CPDiagnosisBase188 {
    void slot0() __asm__("FUN_086f2a0c");
    void slot1() __asm__("FUN_086f2894");
    void base32Slot2() __asm__("FUN_086f1904");
    void base156Slot2() __asm__("FUN_086f1f70");
    void base172Slot2() __asm__("FUN_086f31d0");
    void base188Slot2() __asm__("FUN_086f1cac");
};

void CPDiagnosis::slot0()
{
}

void CPDiagnosis::slot1()
{
}

void CPDiagnosis::base32Slot2()
{
}

void CPDiagnosis::base156Slot2()
{
}

void CPDiagnosis::base172Slot2()
{
}

void CPDiagnosis::base188Slot2()
{
}

struct C_096ea2b0Base124 {
    virtual void slot20();
    virtual void slot112();
    virtual void slot113();
    int space[3];
};

struct C_096ea2b0Base140 {
    virtual void slot112();
    virtual void slot113();
    int space[6];
};

struct C_096ea2b0Base168 {
    virtual void slot112();
    virtual void slot113();
    int space[2];
};

struct C_096ea2b0Base180 {
    virtual void base180Slot3();
};

struct C_096ea2b0 : Primary<124>, C_096ea2b0Base124, C_096ea2b0Base140, C_096ea2b0Base168, C_096ea2b0Base180 {
    void slot20() __asm__("FUN_0895ca18");
    void slot112() __asm__("FUN_0895c438");
    void slot113() __asm__("FUN_0895c474");
    void base180Slot3() __asm__("FUN_0895c494");
};

void C_096ea2b0::slot20()
{
}

void C_096ea2b0::slot112()
{
}

void C_096ea2b0::slot113()
{
}

void C_096ea2b0::base180Slot3()
{
}

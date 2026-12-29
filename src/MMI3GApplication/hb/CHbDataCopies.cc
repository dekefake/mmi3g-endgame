/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CHBMOSTControlResponse {
public:
    void copyFrom(const CHBMOSTControlResponse *b) __asm__("FUN_08088f64");

private:
    signed char m_0;
    char m_pad0[3];
    int m_4;
    int m_8;
};

class CSGDisplayManagementResponse {
public:
    void copyFrom(const CSGDisplayManagementResponse *b) __asm__("FUN_085f6580");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

class CSPHStartupResponse {
public:
    void copyFrom(const CSPHStartupResponse *b) __asm__("FUN_0871e8b4");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

class ScreenViewPort {
public:
    void copyFrom(const ScreenViewPort *b) __asm__("FUN_09052bc0");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class MapViewerFlagSetting {
public:
    void copyFrom(const MapViewerFlagSetting *b) __asm__("FUN_09052c02");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CSPHDisplayManagementResponse {
public:
    void copyFrom(const CSPHDisplayManagementResponse *b) __asm__("FUN_0917c314");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

class CSPProfMgrAdbResponse {
public:
    void copyFrom(const CSPProfMgrAdbResponse *b) __asm__("FUN_091d0730");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

void CHBMOSTControlResponse::copyFrom(const CHBMOSTControlResponse *b)
{
    signed char t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
}

void CSGDisplayManagementResponse::copyFrom(const CSGDisplayManagementResponse *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
    int t5 = b->m_16;
    m_16 = t5;
    int t6 = b->m_20;
    m_20 = t6;
    int t7 = b->m_24;
    m_24 = t7;
    int t8 = b->m_28;
    m_28 = t8;
    int t9 = b->m_32;
    m_32 = t9;
    int t10 = b->m_36;
    m_36 = t10;
}

void CSPHStartupResponse::copyFrom(const CSPHStartupResponse *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
    int t5 = b->m_16;
    m_16 = t5;
    int t6 = b->m_20;
    m_20 = t6;
    int t7 = b->m_24;
    m_24 = t7;
    int t8 = b->m_28;
    m_28 = t8;
    int t9 = b->m_32;
    m_32 = t9;
    int t10 = b->m_36;
    m_36 = t10;
    int t11 = b->m_40;
    m_40 = t11;
    int t12 = b->m_44;
    m_44 = t12;
    int t13 = b->m_48;
    m_48 = t13;
    int t14 = b->m_52;
    m_52 = t14;
    int t15 = b->m_56;
    m_56 = t15;
}

void ScreenViewPort::copyFrom(const ScreenViewPort *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
}

void MapViewerFlagSetting::copyFrom(const MapViewerFlagSetting *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
}

void CSPHDisplayManagementResponse::copyFrom(const CSPHDisplayManagementResponse *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
    int t5 = b->m_16;
    m_16 = t5;
    int t6 = b->m_20;
    m_20 = t6;
    int t7 = b->m_24;
    m_24 = t7;
    int t8 = b->m_28;
    m_28 = t8;
    int t9 = b->m_32;
    m_32 = t9;
    int t10 = b->m_36;
    m_36 = t10;
}

void CSPProfMgrAdbResponse::copyFrom(const CSPProfMgrAdbResponse *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
    int t5 = b->m_16;
    m_16 = t5;
    int t6 = b->m_20;
    m_20 = t6;
    int t7 = b->m_24;
    m_24 = t7;
    int t8 = b->m_28;
    m_28 = t8;
    int t9 = b->m_32;
    m_32 = t9;
    int t10 = b->m_36;
    m_36 = t10;
}

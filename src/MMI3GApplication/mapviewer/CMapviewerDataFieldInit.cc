/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CMapviewerRecordBeta {
public:
    void initialize() __asm__("FUN_080c3dec");

private:
    int m_pad0[210];
    signed char m_840;
    signed char m_841;
    signed char m_842;
    signed char m_843;
};

class CMapviewerRecordEpsilon {
public:
    int initialize() __asm__("FUN_081232cc");

private:
    int m_0;
    int m_pad0;
    int m_8;
};

class CMapviewerRecordZeta {
public:
    int initialize() __asm__("FUN_081233c4");

private:
    int m_pad0;
    int m_4;
    int m_pad1;
    int m_12;
};

class CGMapViewConfiguration {
public:
    void setFields(int b, int c, int d) __asm__("FUN_081262e0");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CMapviewerRecordTheta {
public:
    void setFields(int b, int c, int d, int s0) __asm__("FUN_08d06812");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CGDrawBox {
public:
    void setFields(int b, int c, int d, int s0) __asm__("FUN_08d0b664");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SCG3DRectangleB {
    int m_0;
    int m_4;
};

struct SCG3DRectangleC {
    int m_0;
    int m_4;
};

class CG3DRectangle {
public:
    void setFields(SCG3DRectangleB *b, SCG3DRectangleC *c) __asm__("FUN_08d0b784");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGMapViewDevices {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08d33c7e");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

struct SCMapviewerRecordNuB {
    int m_0;
    int m_4;
};

class CMapviewerRecordNu {
public:
    void setFields(SCMapviewerRecordNuB *b, int c) __asm__("FUN_08d5d280");

private:
    int m_0;
    int m_4;
    int m_8;
};

class CMapviewerRecordSigma {
public:
    int initialize() __asm__("FUN_092d36a0");

private:
    int m_pad0[60];
    int m_240;
    int m_pad1[269];
    int m_1320;
};

class CGGRPrimitiveContainerVBO {
public:
    void setFields(int b) __asm__("FUN_092ece74");

private:
    int m_pad0[13];
    int m_52;
};

class CGDrawJobFinishedInfo {
public:
    void setFields(int b, int c, int d, int s0) __asm__("FUN_09336ab0");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGRouteSettingId {
public:
    void setFields(int b, int c, int d, int s0) __asm__("FUN_0934119c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGAccessorMapEvent {
public:
    void setFields(int b, int c, int d, int s0) __asm__("FUN_09357414");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

void CMapviewerRecordBeta::initialize()
{
    m_840 = 0;
    m_841 = 0;
    m_842 = -1;
    m_843 = 0;
}

int CMapviewerRecordEpsilon::initialize()
{
    int t1 = m_0;
    int t2 = m_8;
    return (t1 + t2);
}

int CMapviewerRecordZeta::initialize()
{
    int t1 = m_4;
    int t2 = m_12;
    return (t1 + t2);
}

void CGMapViewConfiguration::setFields(int b, int c, int d)
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_24 = -1;
    m_0 = b;
    m_16 = c;
    m_20 = d;
    m_28 = (int)hbEmptyString;
}

void CMapviewerRecordTheta::setFields(int b, int c, int d, int s0)
{
    m_12 = 0;
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_16 = s0;
}

void CGDrawBox::setFields(int b, int c, int d, int s0)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_12 = s0;
}

void CG3DRectangle::setFields(SCG3DRectangleB *b, SCG3DRectangleC *c)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = c->m_0;
    m_8 = t3;
    int t4 = c->m_4;
    m_12 = t4;
}

void CGMapViewDevices::setFields(int b, int c, int d, int s0, int s1)
{
    m_0 = b;
    m_12 = s0;
    m_4 = c;
    m_8 = d;
    m_16 = s1;
}

void CMapviewerRecordNu::setFields(SCMapviewerRecordNuB *b, int c)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    m_8 = c;
}

int CMapviewerRecordSigma::initialize()
{
    int t1 = m_1320;
    int t2 = m_240;
    return (t2 + t1);
}

void CGGRPrimitiveContainerVBO::setFields(int b)
{
    int t1 = m_52;
    m_52 = (t1 + b);
}

void CGDrawJobFinishedInfo::setFields(int b, int c, int d, int s0)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_12 = s0;
}

void CGRouteSettingId::setFields(int b, int c, int d, int s0)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_12 = s0;
}

void CGAccessorMapEvent::setFields(int b, int c, int d, int s0)
{
    m_0 = b;
    m_4 = d;
    m_8 = c;
    m_12 = s0;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CSecBufferTextData2;
class CSecBufferTextData3;
class CSecBufferTextData4;
class CSecBufferTextData5;
class CSecBufferTextData;

class CDay {
public:
    unsigned short getDayAmount() __asm__("FUN_08e7c560");

    unsigned short m_value;
    unsigned char m_flag;
};

class CSecBufferText {
public:
    virtual void v0();
    virtual int v1(CSecBufferTextData *);
    int print(int value, const char *text) __asm__("FUN_08e7d384");
    int printUnsigned(unsigned value, const char *text) __asm__("FUN_08e7d3e4");
};

class CSecBufferTextData {
public:
    int m_pad[4];
};

class CSecBufferTextListener {
public:
    virtual void v0();
    virtual int v1(CSecBufferTextData2 *);
};

class CSecBufferTextData2 {
public:
    int m_pad[4];
};

class CSecBufferTextListener2 {
public:
    virtual void v0();
    virtual int v1(CSecBufferTextData3 *);
};

class CSecBufferTextData3 {
public:
    int m_pad[4];
};

class CSecBufferTextListener3 {
public:
    virtual void v0();
    virtual int v1(CSecBufferTextData4 *);
};

class CSecBufferTextData4 {
public:
    int m_pad[4];
};

class CSecBufferTextListener4 {
public:
    virtual void v0();
    virtual int v1(CSecBufferTextData5 *);
};

class CSecBufferTextData5 {
public:
    int m_pad[4];
};

extern const char sText[] __asm__("d_0986f674");
extern const char sText2[] __asm__("d_0986f678");
extern const char sText3[] __asm__("d_0986f67c");

int snprintf5(void *, unsigned, const char *, ...) __asm__("FUN_080492f0");
void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
unsigned short getDaysInMonth(unsigned short, unsigned char) __asm__("FUN_08e7c524");
unsigned short readShort(const void *value) __asm__("FUN_08e7d17c");
unsigned short readShort2(void *value) __asm__("FUN_08e7d1c0");
int formatNumber(CSecBufferTextListener *secBufferTextListener, int value) __asm__("FUN_08e7d2dc");
int hbSnprintf(CSecBufferTextListener2 *secBufferTextListener2, int value) __asm__("FUN_08e7d314");
int snprintf3(CSecBufferTextListener3 *secBufferTextListener3, int value) __asm__("FUN_08e7d34c");
int snprintf4(CSecBufferTextListener4 *secBufferTextListener4, int value, const char *text) __asm__("FUN_08e7d3b4");

unsigned short CDay::getDayAmount()
{
    return getDaysInMonth(m_value, m_flag);
}

unsigned short readShort(const void *value)
{
    unsigned short value2;
    copyMemory(&value2, value, 2);
    return value2;
}

unsigned short readShort2(void *value)
{
    unsigned short value2;
    copyMemory(&value2, value, 2);
    return value2;
}

int formatNumber(CSecBufferTextListener *secBufferTextListener, int value)
{
    CSecBufferTextData2 secBufferTextData2;
    snprintf5(&secBufferTextData2, 16, sText, value);
    return secBufferTextListener->v1(&secBufferTextData2);
}

int hbSnprintf(CSecBufferTextListener2 *secBufferTextListener2, int value)
{
    CSecBufferTextData3 secBufferTextData3;
    snprintf5(&secBufferTextData3, 16, sText2, value);
    return secBufferTextListener2->v1(&secBufferTextData3);
}

int snprintf3(CSecBufferTextListener3 *secBufferTextListener3, int value)
{
    CSecBufferTextData4 secBufferTextData4;
    snprintf5(&secBufferTextData4, 16, sText3, value);
    return secBufferTextListener3->v1(&secBufferTextData4);
}

int CSecBufferText::print(int value, const char *text)
{
    CSecBufferTextData secBufferTextData;
    snprintf5(&secBufferTextData, 16, text, value);
    return v1(&secBufferTextData);
}

int snprintf4(CSecBufferTextListener4 *secBufferTextListener4, int value, const char *text)
{
    CSecBufferTextData5 secBufferTextData5;
    snprintf5(&secBufferTextData5, 16, text, value);
    return secBufferTextListener4->v1(&secBufferTextData5);
}

int CSecBufferText::printUnsigned(unsigned value, const char *text)
{
    CSecBufferTextData secBufferTextData;
    snprintf5(&secBufferTextData, 16, text, value);
    return v1(&secBufferTextData);
}

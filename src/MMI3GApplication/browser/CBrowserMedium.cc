/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN14CBrowserMediumC1Eii=0x0881fb48 _ZTV14CBrowserMedium=0x096577e8 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CBrowserMedium {
public:
    CBrowserMedium(int value, int value2);
    virtual ~CBrowserMedium();
    int isValid() const __asm__("FUN_0881f7a8");
    int id() const __asm__("FUN_0881f7b8");
    int type() const __asm__("FUN_0881f7c8");
    int isUpdated() const __asm__("FUN_0881f820");
    int state() const __asm__("FUN_0881f830");
    void setUpdated(int updated) __asm__("FUN_0881f8e8");
    void setState(int state) __asm__("FUN_0881f8f8");
    void setDevicePath(CHBString path) __asm__("FUN_0881f950");
    void setName(CHBString name) __asm__("FUN_0881f8d0");
    void setInsertRule(CHBString rule) __asm__("FUN_0881f908");
    void setMountPath(CHBString path) __asm__("FUN_0881f920");
    void setMountPathFilter(CHBString filter) __asm__("FUN_0881f938");

    int m_value;
    int m_value2;
    CHBString m_string;
    int m_value3;
    int m_value4;
    CHBString m_string2;
    CHBString m_string3;
    CHBString m_string4;
    CHBString m_string5;
    CHBString m_string6;
    CHBString m_string7;
    int m_value5;
    int m_value6;
};

class CSGBrowserStub {
public:
    void reject(unsigned) __asm__("FUN_08f69118");
};

extern char g_data[] __asm__("d_096577f8");
extern unsigned g_value2[] __asm__("d_09930f00");
extern unsigned g_value[] __asm__("d_09930f3c");
extern const CHBTraceInfo traceConstructor __asm__("d_09cfc8ac");
extern const char sFile[] __asm__("s_096577fc");

void handle(const int *, int) __asm__("FUN_0881fb30");
void reject(CSGBrowserStub *browserStub) __asm__("FUN_08f693b8");

CBrowserMedium::CBrowserMedium(int value, int value2)
    : m_value2(value2), m_value(value), m_string(g_data), m_value4(1), m_value3(0), m_string3(g_data), m_string4(g_data), m_string5(g_data), m_string6(sFile), m_string7(g_data)
{
    m_value5 = 0;
    handle(&m_value6, 12);
    CHBTrace trace(&traceConstructor);
}

void reject(CSGBrowserStub *browserStub)
{
    for (unsigned i = 0; i < 2; i++) {
        unsigned result = g_value[i];
        browserStub->reject(result);
    }
    for (unsigned j = 0; j < 15; j++) {
        unsigned result2 = g_value2[j];
        browserStub->reject(result2);
    }
}

int CBrowserMedium::isValid() const
{
    return m_value5;
}

int CBrowserMedium::id() const
{
    return m_value;
}

int CBrowserMedium::type() const
{
    return m_value2;
}

int CBrowserMedium::isUpdated() const
{
    return m_value3;
}

int CBrowserMedium::state() const
{
    return m_value4;
}

void CBrowserMedium::setUpdated(int updated)
{
    m_value3 = updated;
}

void CBrowserMedium::setState(int state)
{
    m_value4 = state;
}

void CBrowserMedium::setDevicePath(CHBString path)
{
    m_string5.operator=(path);
}

void CBrowserMedium::setName(CHBString name)
{
    m_string.operator=(name);
}

void CBrowserMedium::setInsertRule(CHBString rule)
{
    m_string2.operator=(rule);
}

void CBrowserMedium::setMountPath(CHBString path)
{
    m_string3.operator=(path);
}

void CBrowserMedium::setMountPathFilter(CHBString filter)
{
    m_string4.operator=(filter);
}

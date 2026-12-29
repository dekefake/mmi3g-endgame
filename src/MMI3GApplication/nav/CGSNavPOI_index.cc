/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09850da8 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceNavPOI __asm__("d_09d0fa0c");

struct SPOIText {
    int m_0[3];
    int m_length;
};

class CPOIText
{
public:
    SPOIText *m_data;
};

class CNavLocation
{
public:
    void setText(int field, const CPOIText &text) __asm__("FUN_08344208");
    int m_0;
};

class CGSNavPOIStore
{
public:
    void store(int index, const CNavLocation &location) __asm__("FUN_08dc20dc");
    int m_0[14];
};

class CGSNavPOI
{
public:
    void resetLocation() __asm__("FUN_08dc209c");
    void prepareIndexLD(int index) __asm__("FUN_08dc2534");
    void setIndex(int index, const CPOIText &text) __asm__("FUN_08dc2628");
    int m_0[8];
    CGSNavPOIStore m_store;
    CNavLocation m_location;
};

void CGSNavPOI::setIndex(int index, const CPOIText &text)
{
    CHBTrace trace(&traceNavPOI);
    if (index == 0) {
        resetLocation();
        if (text.m_data->m_length == 0) {
            trace.info("abort detected");
            m_store.store(0, m_location);
            return;
        }
    }
    prepareIndexLD(index);
    m_location.setText(4096, text);
    m_store.store(0, m_location);
}

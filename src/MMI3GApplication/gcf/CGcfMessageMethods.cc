/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CGcfEventHandler;
class GCFAddr;
class SGcfHandlerMapEntry;
class SGcfMessageGcf;
class SGcfPendingMapEntry;

class CGcfHandlerMap {
public:
    SGcfHandlerMapEntry &doValueAt(int i) __asm__("FUN_08f71fcc");
    CGcfEventHandler *&valueAt(int i) __asm__("FUN_08f72004");
};

class CGcfMessage {
public:
    int setAddr(const CHBString &name, GCFAddr **addr) __asm__("FUN_08f7147c");
    int setDest(const CHBString &name) __asm__("FUN_08f714d8");
    int setSource(const CHBString &name) __asm__("FUN_08f714f0");

    int m_0;
    SGcfMessageGcf *m_gcf;
};

class CGcfPending {
public:
    int m_0;
};

class CGcfPendingMap {
public:
    SGcfPendingMapEntry &doValueAt(int i) __asm__("FUN_08f7208c");
    CGcfPending &valueAt(int i) __asm__("FUN_08f720c4");
};

class SGcfHandlerMapEntry {
public:
    int m_0;
    CGcfEventHandler *m_4;
};

class SGcfMessageGcf {
public:
    int m_0[3];
    GCFAddr *m_12;
    GCFAddr *m_16;
};

class SGcfPendingMapEntry {
public:
    int m_0;
    CGcfPending m_4;
};

int CGcfMessage::setDest(const CHBString &name)
{
    return setAddr(name, &m_gcf->m_12);
}

int CGcfMessage::setSource(const CHBString &name)
{
    return setAddr(name, &m_gcf->m_16);
}

CGcfEventHandler *&CGcfHandlerMap::valueAt(int i)
{
    return doValueAt(i).m_4;
}

CGcfPending &CGcfPendingMap::valueAt(int i)
{
    return doValueAt(i).m_4;
}

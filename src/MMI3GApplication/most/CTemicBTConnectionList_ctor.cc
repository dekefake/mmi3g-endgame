/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CTemicBTConnectionList=0x09722efc _ZN27CTemicBTConnectionListEntryC1Ev=0x089d639c _ZN21CTemicBTConnectionMapC1Ei=0x089d6524 _ZN22CTemicBTConnectionListC1Ev=0x089d66a0 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

#pragma interface

extern const CHBTraceInfo traceTemicConnections __asm__("d_09d08d68");

class CTemicBTConnectionListEntry
{
public:
    CTemicBTConnectionListEntry();
    CTemicBTConnectionListEntry &operator=(const CTemicBTConnectionListEntry &other) __asm__("FUN_089d64b0");
    int m_0[9];
};

class CTemicBTConnectionMap
{
public:
    CTemicBTConnectionMap(int size);
    int m_0[3];
    CTemicBTConnectionListEntry m_empty;
};

class CTemicBTConnectionList
{
public:
    CTemicBTConnectionList();
    virtual ~CTemicBTConnectionList();
    CTemicBTConnectionListEntry m_current;
    CTemicBTConnectionMap m_connections;
};

CTemicBTConnectionList::CTemicBTConnectionList() : m_connections(4)
{
    CHBTrace trace(&traceTemicConnections);
    m_connections.m_empty = m_current;
}

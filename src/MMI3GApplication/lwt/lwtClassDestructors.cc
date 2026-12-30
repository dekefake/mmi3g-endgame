/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9C08f26958=0x09423e90 _ZN9C08f26958D0Ev=0x0822c4b8 _ZTV22CLwtLocationInputCache=0x0991d8c4 _ZN22CLwtLocationInputCacheD0Ev=0x08f06b14 _ZTV19CLwtDatabaseMonitor=0x0991dc00 _ZN19CLwtDatabaseMonitorD0Ev=0x08f073b4 _ZN14CLwtDtorBaseA1D2Ev=0x08ebb9d8 _ZN14CLwtDtorBaseB1D2Ev=0x08f072fc _ZdlPv=0x0807e414 */

#pragma interface

class C08f26958 {
public:
    virtual ~C08f26958();
};

class CLwtLocationInputCache {
public:
    virtual ~CLwtLocationInputCache();
};

class CLwtDtorBaseA1 {
public:
    virtual ~CLwtDtorBaseA1();
    int m_pad;
};

class CLwtDtorBaseB1 {
public:
    virtual ~CLwtDtorBaseB1();
};

class CLwtDatabaseMonitor : public CLwtDtorBaseA1, public CLwtDtorBaseB1 {
public:
    virtual ~CLwtDatabaseMonitor();
};
C08f26958::~C08f26958()
{
}

CLwtLocationInputCache::~CLwtLocationInputCache()
{
}

CLwtDatabaseMonitor::~CLwtDatabaseMonitor()
{
}

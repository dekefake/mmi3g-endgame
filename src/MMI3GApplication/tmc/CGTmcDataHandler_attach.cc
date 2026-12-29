/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CTmcSharedMemoryFactoryC1Ev=0x080dfcac _ZN23CTmcSharedMemoryFactoryD1Ev=0x080dfcba */
#pragma interface

#include "CHBString.h"

class CTmcSharedMemory;

class CTmcSharedMemoryFactory {
public:
    CTmcSharedMemoryFactory();
    ~CTmcSharedMemoryFactory();
    CTmcSharedMemory *attach(int key, int size, int version, const CHBString &name, int flags) __asm__("FUN_080dfc08");

private:
    int m_0;
};

class CGTmcListener {
public:
    void setMemory(CTmcSharedMemory *memory) __asm__("FUN_080dd18a");
};

class CGTmcDataHandler {
public:
    virtual ~CGTmcDataHandler();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void update(int state);
    void attach(const int &key, const int &size, const int &version, const CHBString &name, const int &flags)
        __asm__("FUN_080df088");

private:
    int m_isAttached;
    CGTmcListener *m_listener;
    CTmcSharedMemory *m_memory;
    int m_16;
    int m_key;
    int m_size;
    int m_version;
    CHBString m_name;
    int m_flags;
};

void CGTmcDataHandler::attach(const int &key, const int &size, const int &version, const CHBString &name,
                              const int &flags)
{
    CTmcSharedMemoryFactory factory;
    m_memory = factory.attach(key, size, version, name, flags);
    if (m_memory) {
        m_isAttached = 1;
        m_key = key;
        m_size = size;
        m_version = version;
        m_name = name;
        m_flags = flags;
        update(0);
        if (m_listener)
            m_listener->setMemory(m_memory);
    }
}

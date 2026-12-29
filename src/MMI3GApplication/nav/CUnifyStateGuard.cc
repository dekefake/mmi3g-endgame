/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CUnifyStateGuardD1Ev=0x08e5dc1c */
#pragma interface

class CUnifyStateGuardListener;

class CUnifyStateGuard {
public:
    ~CUnifyStateGuard();

    CUnifyStateGuardListener *m_unifyStateGuardListener;
    int m_value;
};

class CUnifyStateGuardListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();

    int m_value;
};

int handle(const int *) __asm__("FUN_08e5dbe6");

CUnifyStateGuard::~CUnifyStateGuard()
{
    while (m_value != handle(&m_unifyStateGuardListener->m_value)) {
        CUnifyStateGuardListener *unifyStateGuardListener = m_unifyStateGuardListener;
        unifyStateGuardListener->v7();
    }
}

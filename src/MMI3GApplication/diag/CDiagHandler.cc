/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CDiagHandlerBaseD2Ev=0x086f5ef8 _ZN17CDiagHandlerEntryC1Ev=0x086f6004 _ZN17CDiagHandlerEntryD1Ev=0x086f60d4 _ZN12CDiagHandlerD0Ev=0x086f6b98 _ZN12CDiagHandlerD1Ev=0x086f6bf4 _ZTV12CDiagHandler=0x095d256c */
#pragma interface

class CDiagHandlerBase {
public:
    virtual ~CDiagHandlerBase();

};

class CDiagHandler : public CDiagHandlerBase {
public:
    virtual ~CDiagHandler();

    int m_value;
};

class CDiagHandlerEntry {
public:
    CDiagHandlerEntry();
    ~CDiagHandlerEntry();

    int m_pad[7];
};

extern char g_data[] __asm__("d_09cf5c50");

int assign(void *, CDiagHandlerEntry *) __asm__("FUN_086f6b58");

CDiagHandler::~CDiagHandler()
{
    {
        CDiagHandlerEntry diagHandlerEntry;
        assign(g_data, &diagHandlerEntry);
    }
    m_value = 0;
}

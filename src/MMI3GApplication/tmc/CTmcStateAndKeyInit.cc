/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CTmcOrderedKey=0x093e7c30 _ZN14CTmcOrderedKeyC1Ei=0x080fad94 _ZTV15CTmcEventFilter=0x0942dfb4 _ZN15CTmcEventFilterC1Ev=0x0825dd5c _ZTV17CTmcStreamHandler=0x0942fa00 _ZN17CTmcStreamHandlerC1Ei=0x08261f54 _ZTV15CTmcDataAdapter=0x0986f8ac _ZN15CTmcDataAdapterC1Ei=0x08277a48 */
#pragma interface

extern char g_tmcFilterTable[] __asm__("d_09c906c0");
extern int g_tmcMsgCountA __asm__("d_09c906d4");
extern int g_tmcMsgCountB __asm__("d_09c906d8");
extern int g_tmcMsgLimit __asm__("d_09c906d0");
extern int g_tmcTableVersion __asm__("d_09c906e0");
extern int g_tmcMsgCountC __asm__("d_09c906dc");
extern int g_tmcMsgCountD __asm__("d_09c906cc");

void tmcInitMessages() __asm__("FUN_0825f7c8");
void tmcReloadTables() __asm__("FUN_0825f810");

class CTmcIdHolder {
public:
    CTmcIdHolder(int id) : m_id(id) {}
    int m_id;
};

class CTmcOrderedKey {
public:
    CTmcOrderedKey(int key);
    virtual ~CTmcOrderedKey();

    int m_4;
    int m_key;
    int m_12;
    int m_16;
};

class CTmcEventFilter {
public:
    CTmcEventFilter();
    virtual ~CTmcEventFilter();

    char *m_table;
};

class CTmcStreamHandler : public CTmcIdHolder {
public:
    CTmcStreamHandler(int id);
    virtual ~CTmcStreamHandler();
};

class CTmcDataAdapter : public CTmcIdHolder {
public:
    CTmcDataAdapter(int id);
    virtual ~CTmcDataAdapter();
};

CTmcOrderedKey::CTmcOrderedKey(int key)
    : m_4(0)
    , m_key(key)
    , m_12(0)
    , m_16(-1)
{
}

CTmcEventFilter::CTmcEventFilter()
    : m_table(g_tmcFilterTable)
{
}

void tmcInitMessages()
{
    g_tmcMsgCountA = 0;
    g_tmcMsgCountB = 0;
    g_tmcMsgLimit = 2147483647;
    g_tmcTableVersion = 1;
    g_tmcMsgCountC = 0;
    g_tmcMsgCountD = 0;
}

void tmcReloadTables()
{
    ++g_tmcTableVersion;
}

CTmcStreamHandler::CTmcStreamHandler(int id)
    : CTmcIdHolder(id)
{
}

CTmcDataAdapter::CTmcDataAdapter(int id)
    : CTmcIdHolder(id)
{
}

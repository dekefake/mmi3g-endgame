/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CTmcSelectionListC1Ev=0x08260d10 memset=0x0804b7cc */

class CTmcSelectionList {
public:
    CTmcSelectionList();

    int m_0;
    int m_4;
    char m_8[512];
};

class SData2 {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    char m_unused40[276];
    char m_316[64];
};

class SData {
public:
    char m_unused0[4];
    int m_4;
};

extern signed char g_value __asm__("d_09a32c0c");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void tmcInitialiseEvents(SData2 *events, int queue, int storage) __asm__("FUN_0825e768");
SData *tmcRouteMode() __asm__("FUN_08260bf8");
int tmcFreeSelections() __asm__("FUN_08260cf8");
int initDatabase() __asm__("FUN_08ec0e4c");
int closeDatabase() __asm__("FUN_0827ceb0");
void clearDecoder() __asm__("FUN_08264b8c");

void tmcInitialiseEvents(SData2 *events, int queue, int storage)
{
    events->m_8 = 0;
    events->m_12 = 0;
    events->m_16 = 0;
    events->m_20 = 0;
    events->m_24 = 0;
    events->m_28 = 0;
    events->m_32 = 0;
    events->m_0 = queue;
    events->m_36 = 5254;
    events->m_4 = storage;
    memset(events->m_316, 0, 64);
}

int tmcFreeSelections()
{
    SData *data = tmcRouteMode();
    return data->m_4;
}

CTmcSelectionList::CTmcSelectionList()
    : m_0(0), m_4(0)
{
    memset(m_8, 0, 512);
}

void clearDecoder()
{
    g_value = 0;
    initDatabase();
    closeDatabase();
}

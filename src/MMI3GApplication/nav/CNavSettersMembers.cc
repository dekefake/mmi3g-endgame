/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CNavDatabaseRecord;
class CNavMessageHandlers;
class CPNavUpdateCtrl;

class CPNavUpdateCtrl {
public:
    static bool update(int value) __asm__("FUN_0858ac0c");
};

class CNavMessageHandlers {
public:
    static void mark(CNavMessageHandlers *navMessageHandlers) __asm__("FUN_08ea4c10");

    short m_0;
    short m_2;
    signed char m_4;
    char m_5[3];
    int m_8[4];
    signed char m_24;
};

class CNavDatabaseRecord {
public:
    static void mark(CNavDatabaseRecord *navDatabaseRecord) __asm__("FUN_08eadde8");

    int m_0[6];
    char m_24;
    signed char m_25;
};

extern CPNavUpdateCtrl *updateCtrl __asm__("d_09a37a80");
extern int debugEjectDelay __asm__("d_09a37a84");

bool CPNavUpdateCtrl::update(int value)
{
    if (updateCtrl)
        debugEjectDelay = value;
    return true;
}

void CNavMessageHandlers::mark(CNavMessageHandlers *navMessageHandlers)
{
    if (navMessageHandlers) {
        navMessageHandlers->m_0 = -1;
        navMessageHandlers->m_2 = 0;
        navMessageHandlers->m_4 = 0;
        navMessageHandlers->m_24 = 0;
    }
}

void CNavDatabaseRecord::mark(CNavDatabaseRecord *navDatabaseRecord)
{
    if (navDatabaseRecord)
        navDatabaseRecord->m_25 = 4;
}

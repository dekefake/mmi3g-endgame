/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char sNdrNotifyControllerFile[] __asm__("s_09554678");

short ndrLookupChannel(const int &table, int id) __asm__("FUN_0854126c");

class CNdrNotifySource {
public:
    int getTable() __asm__("FUN_08541550");
};

class CNdrNotifyOwner {
public:
    char m_0[20];
    CNdrNotifySource m_source;
};

class CNdrNotifyController {
public:
    void resolveChannel() __asm__("FUN_08541294");

private:
    char m_0[16];
    CNdrNotifyOwner *m_owner;
    int m_id;
    short m_channel;
};

void CNdrNotifyController::resolveChannel()
{
    if (m_owner) {
        short *slot = &m_channel;
        int table = m_owner->m_source.getTable();
        short channel = ndrLookupChannel(table, m_id);
        *slot = channel;
        if (channel == 0x7fff)
            hbAssertFailed(122, sNdrNotifyControllerFile);
    }
}

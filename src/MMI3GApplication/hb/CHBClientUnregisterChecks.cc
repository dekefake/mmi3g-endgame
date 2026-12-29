/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const char s_btClientFile[] __asm__("s_09952550");
extern const char s_telClientFile[] __asm__("s_099706f4");
extern const char s_mostClientFile[] __asm__("d_0997d538");

void unregisterBtClient(void *manager, void *client) __asm__("FUN_0846f970");
void unregisterTelClient(void *manager, void *client) __asm__("FUN_084d79c4");
void unregisterMostClient(void *manager, void *client) __asm__("FUN_0852bd58");

class CHBManagedClient {
public:
    void detachBluetooth() __asm__("FUN_08fb8114");
    void detachTelephony() __asm__("FUN_08fe0e58");
    void detachMost() __asm__("FUN_09032cd4");

private:
    char m_0[20];
    void *m_manager;
};

void CHBManagedClient::detachBluetooth()
{
    if (!m_manager)
        hbAssertFailed(62, s_btClientFile);
    else
        unregisterBtClient(m_manager, this);
}

void CHBManagedClient::detachTelephony()
{
    if (!m_manager)
        hbAssertFailed(62, s_telClientFile);
    else
        unregisterTelClient(m_manager, this);
}

void CHBManagedClient::detachMost()
{
    if (!m_manager)
        hbAssertFailed(62, s_mostClientFile);
    else
        unregisterMostClient(m_manager, this);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("d_0970a54c");

struct VCardValueA;

class CSGVCardProxy {
public:
    int request2(const void *owner, const VCardValueA &value) __asm__("FUN_08fde50c");
};

class CVCardCtrl {
public:
    int sendVCards(const VCardValueA &value) __asm__("FUN_0899c8b0");

private:
    char m_0[20];
    CSGVCardProxy *m_client;
};

int CVCardCtrl::sendVCards(const VCardValueA &value)
{
    if (m_client == 0) {
        hbAssertFailed(285, s_file);
        return 0;
    }
    return m_client->request2(this, value);
}

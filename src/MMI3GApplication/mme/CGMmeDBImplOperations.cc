/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMmeDBIf;
class CObjAccCallbacks;
class CGMmeDBImpl;
struct MmeObject2;
struct MmeObject3;
struct MmeObject4;

class CGMmeDBIf {
public:
    void responseSetLocale(int *) __asm__("FUN_083d764c");
    void responseBackup(int *) __asm__("FUN_083d7760");
};

class CObjAccCallbacks : public CGMmeDBIf {
public:
    void resumeRequest(int) __asm__("FUN_0806f7f0");

    int m_0;
};

class CGMmeDBImpl {
public:
    void onBackupFinished(int) __asm__("FUN_083d6414");
    void onReindexFinished(MmeObject4 *) __asm__("FUN_083d6464");

    int m_pad0[16];
    CObjAccCallbacks m_64;
};

struct MmeObject2 {
    int m_pad0;
    int m_4;
};

struct MmeObject3 {
    int m_pad0[2];
    int m_8;
};

struct MmeObject4 {
    int m_pad0[7];
    int m_28;
};

void CGMmeDBImpl::onBackupFinished(int message)
{
    MmeObject2 *item;
    int value;
    MmeObject3 *item2;
    int value2;

    item = (MmeObject2 *)(message + 20);
    value = item->m_4;
    if (value > 0) {
        m_64.resumeRequest(value);
        item2 = (MmeObject3 *)(message + 20);
        value2 = item2->m_8;
        m_64.responseBackup(&value2);
    }
}

void CGMmeDBImpl::onReindexFinished(MmeObject4 *message)
{
    int value;

    value = message->m_28;
    m_64.responseSetLocale(&value);
}

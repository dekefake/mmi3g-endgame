/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostDispatcher {
public:
    void add(int id, int client) __asm__("FUN_08345694");
};

class CHBLogDevAdmin {
public:
    int registerListener(int, int) __asm__("FUN_08068134");

    char m_data[4];
};

class SData {
public:
    char m_unused0[156];
    CHBLogDevAdmin m_156;
};

SData *instance(CMostDispatcher *) __asm__("FUN_08063e00");

void CMostDispatcher::add(int id, int client)
{
    instance(this)->m_156.registerListener(id, client);
}

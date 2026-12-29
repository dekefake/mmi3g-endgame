/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CPersistenceProxy {
public:
    void writeInt(int nameSpace, long long key, int value) __asm__("FUN_08719684");
};

class TDiagPersistenceAgent {
public:
    void prepare(int *registered, int id) __asm__("FUN_088c87b4");
    void writeInt(const int &nameSpace, const long long &key, const int &value) __asm__("FUN_088c8a00");

private:
    int m_0[7];
    CPersistenceProxy *m_proxy;
    int m_32;
    int m_36;
};

void TDiagPersistenceAgent::writeInt(const int &nameSpace, const long long &key, const int &value)
{
    prepare(&m_36, 0x80000000);
    m_proxy->writeInt(nameSpace, key, value);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMOSTServiceChangeNotice {
public:
    CHBMOSTServiceChangeNotice &operator=(const CHBMOSTServiceChangeNotice &other) __asm__("FUN_08089618");
    int m_0;
};

class CHBServiceBrokerStub {
public:
    int notify(int id) __asm__("FUN_08060f24");
    int update(const CHBMOSTServiceChangeNotice &value) __asm__("FUN_080612f0");

private:
    int m_pad[39];
    CHBMOSTServiceChangeNotice m_param;
};

int CHBServiceBrokerStub::update(const CHBMOSTServiceChangeNotice &value)
{
    m_param = value;
    return notify(-1073741822);
}

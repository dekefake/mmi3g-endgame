/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavVersionInfo {
public:
    CNavVersionInfo &operator=(const CNavVersionInfo &other) __asm__("FUN_081cbe30");

    int m_0;
};

class CSNCNavStatusControlStub {
public:
    void notify(unsigned id) __asm__("FUN_08e4f028");
    void setNavVersionInfo(const CNavVersionInfo &value) __asm__("FUN_08e4f5b4");

private:
    int m_0[28];
    CNavVersionInfo m_112;
};

void CSNCNavStatusControlStub::setNavVersionInfo(const CNavVersionInfo &value)
{
    m_112 = value;
    notify(0xc0000001);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSDTPServiceMapping {
public:
    CSDTPServiceMapping &operator=(const CSDTPServiceMapping &other) __asm__("FUN_08e4af84");

    int m_0;
};

class CSNCSDTPStub {
public:
    void notify(unsigned id) __asm__("FUN_08e4b62c");
    void setSDTPServiceMapping(const CSDTPServiceMapping &value) __asm__("FUN_08e4b784");

private:
    int m_0[28];
    CSDTPServiceMapping m_112;
};

void CSNCSDTPStub::setSDTPServiceMapping(const CSDTPServiceMapping &value)
{
    m_112 = value;
    notify(0xc0000001);
}

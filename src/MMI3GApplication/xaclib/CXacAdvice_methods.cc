/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CXacAdvFlags {
public:
    void assign() __asm__("FUN_08287214");
    int set(int) __asm__("FUN_08287118");

    char m_data[4];
};

class CXacAdvice {
public:
    void prepare() __asm__("FUN_08287228");

    char m_unused0[5];
    CXacAdvFlags m_5;
};

void CXacAdvice::prepare()
{
    m_5.assign();
    m_5.set(1);
}

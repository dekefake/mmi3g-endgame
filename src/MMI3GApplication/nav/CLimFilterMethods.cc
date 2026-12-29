/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLimList {
public:
    int m_0;
};

class CLimFilter {
public:
    const CLimList &getList() const __asm__("FUN_08efc000");

    int m_0[275];
    CLimList m_list;
};

class CLimFunction {
public:
    void commitResult(int size) __asm__("FUN_08f04f6c");

    int m_0[8];
};

class CLimTryBestMatch : public CLimFunction {
public:
    void sendResult() __asm__("FUN_08effcec");

    int m_32;
};

const CLimList &CLimFilter::getList() const
{
    return m_list;
}

void CLimTryBestMatch::sendResult()
{
    commitResult(m_32);
}

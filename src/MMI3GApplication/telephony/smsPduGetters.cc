/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SSmsPduPart4 {
    int m_0[91];
    int m_364;
    char m_368;
};

class CSmsSubmitPdu {
public:
    int vf18(int &value) __asm__("FUN_08f79dfa");
    int vf60(char &value) __asm__("FUN_08f79f46");

private:
    int m_0;
    SSmsPduPart4 *m_4;
};

int CSmsSubmitPdu::vf18(int &value)
{
    value = m_4->m_364;
    return 0;
}

int CSmsSubmitPdu::vf60(char &value)
{
    value = m_4->m_368;
    return 0;
}

class CSmsDeliverPdu {
public:
    int vf18(int &value) __asm__("FUN_08f7a466");
    int vf60(char &value) __asm__("FUN_08f7a53a");

private:
    int m_0;
    SSmsPduPart4 *m_4;
};

int CSmsDeliverPdu::vf18(int &value)
{
    value = m_4->m_364;
    return 0;
}

int CSmsDeliverPdu::vf60(char &value)
{
    value = m_4->m_368;
    return 0;
}

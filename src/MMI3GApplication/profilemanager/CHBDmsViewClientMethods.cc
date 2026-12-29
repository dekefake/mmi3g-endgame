/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDmsClient {
public:
    int vf38() const __asm__("FUN_08f5b780");

    int m_0[45];
    int m_180;
};

class CHBDmsViewClient {
public:
    int vf48() const __asm__("FUN_08f5d728");
    int vf18() const __asm__("FUN_08f5d814");
    int vf10() const __asm__("FUN_08f5d834");

    int m_0[24];
    int m_96;
    int m_100[7];
    int m_128;
    int m_132[12];
    int m_180;
};

int CHBDmsClient::vf38() const
{
    return m_180;
}

int CHBDmsViewClient::vf48() const
{
    return m_128;
}

int CHBDmsViewClient::vf18() const
{
    return m_180;
}

int CHBDmsViewClient::vf10() const
{
    return m_96;
}

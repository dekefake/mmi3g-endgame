/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMoipDtorObj {
public:
    int get4() const __asm__("FUN_08182660");
    int get8() const __asm__("FUN_08182670");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class CMoipInterface {
public:
    void *addr8() __asm__("FUN_0818275c");
    void *addr20() __asm__("FUN_0818276e");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[2];
    int m_20;
};
int CMoipDtorObj::get4() const
{
    return m_4;
}

int CMoipDtorObj::get8() const
{
    return m_8;
}

void *CMoipInterface::addr8()
{
    return &m_8;
}

void *CMoipInterface::addr20()
{
    return &m_20;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CHBJobIOCBase {
public:
    void startVerify(int type, unsigned address, unsigned size) __asm__("FUN_08fa49c0");
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();

private:
    int m_4[68];
    unsigned m_size;
    unsigned m_address;
    int m_284[15];
    int m_type;
};

void CHBJobIOCBase::startVerify(int type, unsigned address, unsigned size)
{
    m_address = address;
    m_type = type;
    m_size = size;
    vf38();
}

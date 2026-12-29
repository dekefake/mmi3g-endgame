/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringDataC1Ev=0x0807d9d4 _ZTV13CHBStringData=0x093d58ec */
#pragma interface

class CHBStringDataBase {
public:
    CHBStringDataBase() : m_4(0) {}

private:
    int m_4;
};

class CHBStringData : public CHBStringDataBase {
public:
    virtual void vf00();
    CHBStringData();

private:
    char m_8;
};

CHBStringData::CHBStringData() : m_8(0)
{
}

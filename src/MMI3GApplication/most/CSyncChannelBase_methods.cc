/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData;

class CSyncChannelBase {
public:
    void setState(int state) __asm__("FUN_09042744");

    char m_unused0[16];
    SData *m_16;
};

class SData {
public:
    virtual void vf00(int, CSyncChannelBase *);
};

int update(int, int, int) __asm__("FUN_0903d334");
void handle3(int value, int value2) __asm__("FUN_0903d3ac");

void handle3(int value, int value2)
{
    update(value, value2, value2);
}

void CSyncChannelBase::setState(int state)
{
    m_16->vf00(state, this);
}

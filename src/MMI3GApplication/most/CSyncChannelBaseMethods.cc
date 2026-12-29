/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSyncChannelBaseTarget;

class CSyncChannelBase {
public:
    void vf34() __asm__("FUN_0904275c");

private:
    int m_0[4];
    CSyncChannelBaseTarget *m_16;
};

class CSyncChannelBaseTarget {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
};

void CSyncChannelBase::vf34()
{
    m_16->vf18();
}

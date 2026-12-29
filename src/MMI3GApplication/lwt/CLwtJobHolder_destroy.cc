/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CLwtJobHolderD0Ev=0x08236030 _ZN7CLwtJobD1Ev=0x080b7730 _ZTV13CLwtJobHolder=0x09425c58 _ZdlPv=0x0807e414 */
#pragma interface

class CLwtJob {
public:
    ~CLwtJob();
};

class CLwtJobHolder {
public:
    virtual ~CLwtJobHolder();

private:
    int m_4[2];
    CLwtJob *m_12;
};

CLwtJobHolder::~CLwtJobHolder()
{
    delete m_12;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CGGRTemporaryLineContainer=0x09a0a324 _ZN14CGRAreaJobBaseC2Ev=0x092f2f5c _ZN26CGGRTemporaryLineContainerC1Eiii=0x092f19f8 */

#pragma interface

class CGRAreaJobBase {
public:
    CGRAreaJobBase();
    virtual ~CGRAreaJobBase();

    int m_4[9];
};

class CGGRTemporaryLineContainer : public CGRAreaJobBase {
public:
    CGGRTemporaryLineContainer(int value1, int value2, int value3);
    virtual ~CGGRTemporaryLineContainer();

private:
    int m_40;
    int m_44;
    int m_48;
};

CGGRTemporaryLineContainer::CGGRTemporaryLineContainer(int value1, int value2, int value3)
{
    m_40 = value3;
    m_44 = 0;
    m_48 = -1;
}

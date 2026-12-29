/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CSyncSourceResourceInfo=0x099846c4 _ZN27CSyncSourceResourceInfoBaseC2Ev=0x090433a4 _ZN11CHBByteListC1Ev=0x08085636 _ZN23CSyncSourceResourceInfoC1Ev=0x0904a3a0 */

#pragma interface

class CHBByteList {
public:
    CHBByteList();

    int m_0;
};

class CSyncSourceResourceInfoBase {
public:
    CSyncSourceResourceInfoBase();
    virtual ~CSyncSourceResourceInfoBase();

    int m_4;
};

class CSyncSourceResourceInfo : public CSyncSourceResourceInfoBase {
public:
    CSyncSourceResourceInfo();
    virtual ~CSyncSourceResourceInfo();
    void init(int value) __asm__("FUN_0904341c");

private:
    CHBByteList m_8;
    int m_12[3];
    signed char m_24;
};

CSyncSourceResourceInfo::CSyncSourceResourceInfo()
{
    m_24 = 0;
    init(1);
}

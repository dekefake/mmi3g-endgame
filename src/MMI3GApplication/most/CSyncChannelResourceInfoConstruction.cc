/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CSyncChannelResourceInfo=0x0997eb18 _ZN28CSyncChannelResourceInfoBaseC2Ev=0x090433a4 _ZN11CHBByteListC1Ev=0x08085636 _ZN24CSyncChannelResourceInfoC1Ei=0x09036ab4 */

#pragma interface

class CHBByteList {
public:
    CHBByteList();

    int m_0;
};

class CSyncChannelResourceInfoBase {
public:
    CSyncChannelResourceInfoBase();
    virtual ~CSyncChannelResourceInfoBase();

    int m_4;
};

class CSyncChannelResourceInfo : public CSyncChannelResourceInfoBase {
public:
    CSyncChannelResourceInfo(int value);
    virtual ~CSyncChannelResourceInfo();

private:
    CHBByteList m_8;
    int m_12[3];
    short m_24;
};

CSyncChannelResourceInfo::CSyncChannelResourceInfo(int value)
{
    m_24 = value;
}

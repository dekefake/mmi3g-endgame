/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN10CNavLinkIdC1ERKS_=0x08e37c7c _ZN10CNavLinkIdD1Ev=0x08e37cac _ZN22CNavSignPostDescriptorC1EitRK10CNavLinkIdi=0x08e33db0 _ZN22CNavSignPostDescriptorD1Ev=0x08e33e90 */

class CNavLinkId
{
public:
    CNavLinkId(const CNavLinkId &other);
    ~CNavLinkId();
    int m_0[5];
};

class CNavSignPostDescriptor
{
public:
    CNavSignPostDescriptor(int id, unsigned short type, const CNavLinkId &link, int text);
    ~CNavSignPostDescriptor();
    int m_0[9];
};

class CNavSignPostListData
{
public:
    void append(const CNavSignPostDescriptor &descriptor) __asm__("FUN_08e33acc");
};

class CNavSignpost
{
public:
    int append(int id, int kind, const CNavLinkId &link, int text) __asm__("FUN_08e33ae8");
    int m_0[10];
    CNavSignPostListData m_list;
};

int CNavSignpost::append(int id, int kind, const CNavLinkId &link, int text)
{
    unsigned short type = kind;
    CNavLinkId target(link);
    CNavSignPostDescriptor descriptor(id, type, target, text);
    m_list.append(descriptor);
    return 1;
}

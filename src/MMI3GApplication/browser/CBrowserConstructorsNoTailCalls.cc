/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14CHBFontManagerC1Ei=0x083bec38 _ZN14CNavStringListC1Ev=0x080642b0 _ZN18CHBFontManagerItemC1Ev=0x083c691c _ZN19CHBFontManagerCacheC1Ev=0x083be488 _ZN20CHBFontManagerMemberC1Ev=0x083be468 _ZTV14CHBFontManager=0x094f1680 _Znwj=0x0807e738 */
#pragma interface

class CHBFontManager;
class CHBFontManagerCache;
class CHBFontManagerItem;
class CHBFontManagerMember;
class CNavStringList;

class CHBFontManagerMember {
public:
    CHBFontManagerMember();

    int m_0;
};

class CHBFontManagerCache {
public:
    CHBFontManagerCache();

    int m_0;
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CHBFontManager {
public:
    virtual ~CHBFontManager();
    CHBFontManager(int value);
    int startProvider(int type) __asm__("FUN_083beafc");

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    CHBFontManagerItem *m_32;
    int m_36;
    int m_40;
    int m_44;
    CHBFontManagerMember m_48;
    int m_52[3];
    CNavStringList m_64;
    int m_68[3];
    CHBFontManagerCache m_80;
};

class CHBFontManagerItem {
public:
    CHBFontManagerItem();

    int m_0[13];
};

void *operator new(unsigned size) throw();

CHBFontManager::CHBFontManager(int value)
    : m_4(0), m_8(0), m_12(0), m_16(0), m_28(0), m_32(0), m_40(0), m_20(1), m_24(-1), m_36(-1), m_44(-1)
{
    m_32 = new CHBFontManagerItem;
    startProvider(value);
}

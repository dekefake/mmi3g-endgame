/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CNavCharacterSets=0x0986a1b8 _ZN13CNavValueBaseC2Ev=0x09374574 _ZN12CChannelListC1Ei=0x081b5dbc _ZN17CNavCharacterSetsC1Ev=0x08e3f498 */

#pragma interface

class CChannelList {
public:
    CChannelList(int value);

    int m_0;
};

class CNavValueBase {
public:
    CNavValueBase();
    virtual ~CNavValueBase();
};

class CNavCharacterSets : public CNavValueBase {
public:
    CNavCharacterSets();
    virtual ~CNavCharacterSets();

private:
    int m_4;
    CChannelList m_8;
};

CNavCharacterSets::CNavCharacterSets()
    : m_4(1), m_8(4)
{
}

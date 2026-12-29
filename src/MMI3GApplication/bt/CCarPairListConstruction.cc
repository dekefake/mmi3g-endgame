/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CCarPairList=0x09682d38 _ZN15CCarArgTaskBaseC2Ev=0x08879e24 _ZN17CDmsParameterListC1Ev=0x08787ffc _ZN12CCarPairListC1EP10STaskOwnerPKv=0x0887d96c */

#pragma interface

class SAIdList;
class STaskOwner;

class CCarArgTaskBase {
public:
    CCarArgTaskBase();
    virtual ~CCarArgTaskBase();

    int m_4[2];
};

class CDmsParameterList {
public:
    CDmsParameterList();
    SAIdList &operator=(const void *other) __asm__("FUN_0887d848");

    int m_0;
};

class CCarPairList : public CCarArgTaskBase {
public:
    CCarPairList(STaskOwner *taskOwner, const void *value);
    virtual ~CCarPairList();

private:
    CDmsParameterList m_12;
};

CCarPairList::CCarPairList(STaskOwner *taskOwner, const void *value)
{
    m_12 = value;
}

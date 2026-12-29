/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CGMapPlacedTmcSign=0x09a01370 _ZN14CGMapNameImageC2Ev=0x0929a340 _ZN12CGTmcMessageC1Ev=0x09349b18 _ZN18CGMapPlacedTmcSignC1Ev=0x092a3338 _ZN25CLandmarkAreaListBaseBaseD2Ev=0x092a453c _ZN21CLandmarkAreaListBaseD2Ev=0x092a4a54 _ZN18CGLandmarkAreaListC1Ev=0x092a4a6c */

#pragma interface

class CGLandmarkAreaList {
public:
    CGLandmarkAreaList();
    void init(int value7) __asm__("FUN_092a4a30");
};

class CGMapNameImage {
public:
    CGMapNameImage();
    virtual ~CGMapNameImage();

    int m_4[2];
};

class CGTmcMessage {
public:
    CGTmcMessage();

    int m_0;
};

class CGMapPlacedTmcSign : public CGMapNameImage {
public:
    CGMapPlacedTmcSign();
    virtual ~CGMapPlacedTmcSign();

    int m_12;
    CGTmcMessage m_16;
};

class CLandmarkAreaListBaseBase {
public:
    ~CLandmarkAreaListBaseBase();

    int m_0;
};

class CLandmarkAreaListBase : public CLandmarkAreaListBaseBase {
public:
    ~CLandmarkAreaListBase();
};

CGMapPlacedTmcSign::CGMapPlacedTmcSign()
    : m_12(0)
{
}

CLandmarkAreaListBase::~CLandmarkAreaListBase()
{
}

CGLandmarkAreaList::CGLandmarkAreaList()
{
    init(0);
}

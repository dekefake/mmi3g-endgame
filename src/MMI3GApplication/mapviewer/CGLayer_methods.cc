/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGMapBoundsBaseC1Ev=0x09267e38 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN20CAreaUpdateEventBaseC1EP5SData=0x09268020 _ZTV15CGMapBoundsBase=0x099fa72c _ZTV20CAreaUpdateEventBase=0x099fa710 */
#pragma interface

class SData3;
class CGTilePointer;
class SData2;
class SData;

class CGTileList {
public:
    int squeeze() __asm__("FUN_092648a4");

    char m_data0[16];
};

class CGLayer {
public:
    CGTilePointer *findTile(const SData2 &, CGTileList &) __asm__("FUN_09264c1c");
    void removeTile2(const SData2 &id) __asm__("FUN_092662bc");

    char m_unused0[24];
    CGTileList m_24;
    CGTileList m_40;
};

class CGMapBoundsBase {
public:
    CGMapBoundsBase();
    virtual void vf00();
};

class CHBInternalEvent {
public:
    CHBInternalEvent();
    virtual void vf00();

    char m_unused4[16];
};

class CAreaUpdateEventBase : public CHBInternalEvent {
public:
    CAreaUpdateEventBase(SData *data);

    int m_20;
};

class CGMapStyleLineName {
public:
    int countRotated(int letters, int length, int rotated, int mode) __asm__("FUN_0926a224");

    char m_unused0[4];
    SData3 *m_4;
};

class SData3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual int vf24();
};

class SData {
public:
    int m_0;
};

int removeTile(CGTileList &, const CGTilePointer &) __asm__("FUN_09266284");
int update(CGMapBoundsBase *) __asm__("FUN_0807e414");
int countSectionLabels(int, int, int, int) __asm__("FUN_08d04384");

void CGLayer::removeTile2(const SData2 &id)
{
    CGTilePointer *gTilePointer = findTile(id, m_24);
    removeTile(m_24, *gTilePointer);
    m_24.squeeze();
    removeTile(m_40, *gTilePointer);
    m_40.squeeze();
}

CGMapBoundsBase::CGMapBoundsBase()
{
    update(this);
}

CAreaUpdateEventBase::CAreaUpdateEventBase(SData *data)
    : m_20(data->m_0)
{
}

int CGMapStyleLineName::countRotated(int letters, int length, int rotated, int mode)
{
    return countSectionLabels(letters, length, rotated, m_4->vf24());
}

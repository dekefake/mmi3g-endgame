/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CGMapResponseListC1EP17CGMapWindowClient=0x08d2187c _ZN16CGRouteAreaEntryC2Ei=0x08d31f88 _ZN20CGMapObjectSelectionC1Ev=0x08d32c94 */
class CGMapResponseList;
class CGMapWindowClient;

class CGMapWindowControl {
public:
    void setClient(CGMapWindowClient *mapWindowClient) __asm__("FUN_08d21624");

    int m_pad[7];
    CGMapWindowClient *m_mapWindowClient;
    CGMapResponseList *m_mapResponseList;
    CGMapResponseList *m_mapResponseList2;
};

class CGMapResponseList {
public:
    CGMapResponseList(CGMapWindowClient *);

    int m_pad[6];
};

class CGRouteAreaEntry {
public:
    CGRouteAreaEntry(int);
    CGRouteAreaEntry();

    int m_pad[5];
};

class CGMapObjectSelection : public CGRouteAreaEntry {
public:
    CGMapObjectSelection();

    int m_value;
    int m_pad[2];
    int m_value2;
    int m_value3;
};

class CGMapObjectSelectionData {
public:
    int m_pad[2];
};

void handle2(CGMapObjectSelectionData *, int, int) __asm__("FUN_08d30f92");
void handle(const int *) __asm__("FUN_08d316b0");
void handle3(CGMapObjectSelection *, CGMapObjectSelectionData *) __asm__("FUN_08d32c78");

void CGMapWindowControl::setClient(CGMapWindowClient *mapWindowClient)
{
    m_mapWindowClient = mapWindowClient;
    m_mapResponseList = new CGMapResponseList(mapWindowClient);
    m_mapResponseList2 = new CGMapResponseList(mapWindowClient);
}

CGMapObjectSelection::CGMapObjectSelection()
    : CGRouteAreaEntry(6)
{
    handle(&m_value);
    m_value2 = 0;
    m_value3 = 5;
    CGMapObjectSelectionData mapObjectSelectionData;
    handle2(&mapObjectSelectionData, 3, 3);
    handle3(this, &mapObjectSelectionData);
    handle2(&mapObjectSelectionData, 1, 1);
    handle3(this, &mapObjectSelectionData);
    handle2(&mapObjectSelectionData, 2, 2);
    handle3(this, &mapObjectSelectionData);
    handle2(&mapObjectSelectionData, 4, 4);
    handle3(this, &mapObjectSelectionData);
    handle2(&mapObjectSelectionData, 5, 5);
    handle3(this, &mapObjectSelectionData);
    handle2(&mapObjectSelectionData, 6, 6);
    handle3(this, &mapObjectSelectionData);
}

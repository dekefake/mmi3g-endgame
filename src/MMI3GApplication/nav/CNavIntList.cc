/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CUnsignedIntListC1Ev=0x08073e7c _ZN11CNavIntListC1Ei=0x080eca74 _ZN22CTMCTunerDevControllerC1Ei=0x081b3b68 _ZN19CTmcSelectionFilterC1Ev=0x08e4a318 */
class CNavDeviceIntersectionZoomCtrlData3;
class CNavDeviceIntersectionZoomCtrlData;

class CUnsignedIntList {
public:
    CUnsignedIntList();
};

class CNavIntList {
public:
    CNavIntList(int value);

    int m_pad[2];
    CUnsignedIntList m_unsignedIntList;
};

class CTmcSelectionFilter {
public:
    CTmcSelectionFilter();
};

class CTMCTunerDevController {
public:
    CTMCTunerDevController(int value);

    int m_pad[2];
    CTmcSelectionFilter m_tmcSelectionFilter;
};

class CNavDeviceIntersectionZoomCtrl {
public:
    void updateZoomInfo() __asm__("FUN_081c34f8");

    int m_pad[41];
    CNavDeviceIntersectionZoomCtrlData3 *m_navDeviceIntersectionZoomCtrlData3;
    CNavDeviceIntersectionZoomCtrlData *m_navDeviceIntersectionZoomCtrlData;
};

class CNavDeviceIntersectionZoomCtrlData2 {
public:
    unsigned short m_value;
    int m_value2;
    unsigned short m_value3;
    int m_value4;
    unsigned char m_flag;
    unsigned char m_flag2;
};

class CNavDeviceIntersectionZoomCtrlData {
public:
    int m_pad[31];
    CNavDeviceIntersectionZoomCtrlData2 m_navDeviceIntersectionZoomCtrlData2;
};

class CMostProperty {
public:
    int send() __asm__("FUN_08099b1a");
};

class CNavDeviceIntersectionZoomCtrlData3 {
public:
    int m_pad[11447];
    CMostProperty m_mostProperty;
};

int handle(int, CNavIntList *) __asm__("FUN_080eca00");
int handle2(int, CTMCTunerDevController *) __asm__("FUN_081b3b18");
int handle3(CMostProperty *, unsigned short) __asm__("FUN_08e09e74");
int handle4(CMostProperty *, int) __asm__("FUN_08e09ecc");
int handle5(CMostProperty *, unsigned short) __asm__("FUN_08e09f24");
int handle6(CMostProperty *, int) __asm__("FUN_08e09f7c");
int handle7(CMostProperty *, unsigned char) __asm__("FUN_08e09fd4");
int handle8(CMostProperty *, unsigned char) __asm__("FUN_08e0a02c");
int isOnRoute2(void *, int) __asm__("FUN_08ecba3c");
void isOnRoute(void *value, int value2, int value3) __asm__("FUN_08220074");

CNavIntList::CNavIntList(int value)
{
    handle(value, this);
}

CTMCTunerDevController::CTMCTunerDevController(int value)
{
    handle2(value, this);
}

void CNavDeviceIntersectionZoomCtrl::updateZoomInfo()
{
    CNavDeviceIntersectionZoomCtrlData2 *navDeviceIntersectionZoomCtrlData2 = &m_navDeviceIntersectionZoomCtrlData->m_navDeviceIntersectionZoomCtrlData2;
    CMostProperty *mostProperty = &m_navDeviceIntersectionZoomCtrlData3->m_mostProperty;
    int result = handle3(mostProperty, navDeviceIntersectionZoomCtrlData2->m_value);
    if (result) {
        result = handle4(mostProperty, navDeviceIntersectionZoomCtrlData2->m_value2);
        if (result) {
            result = handle5(mostProperty, navDeviceIntersectionZoomCtrlData2->m_value3);
            if (result) {
                result = handle6(mostProperty, navDeviceIntersectionZoomCtrlData2->m_value4);
                if (result) {
                    handle7(mostProperty, navDeviceIntersectionZoomCtrlData2->m_flag);
                    handle8(mostProperty, navDeviceIntersectionZoomCtrlData2->m_flag2);
                    result = mostProperty->send();
                }
            }
        }
    }
}

void isOnRoute(void *value, int value2, int value3)
{
    isOnRoute2(value, value2 | (value3 == 1));
}

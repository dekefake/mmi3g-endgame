/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CNavRouteDisplayInfo=0x09869a50 _ZN24CNavRouteDisplayInfoDataC1Ev=0x08e34f98 _ZN20CNavRouteDisplayInfoC1Ev=0x08e39298 */

#pragma interface

class CNavRouteDisplayInfoData {
public:
    CNavRouteDisplayInfoData();

    int m_0;
};

class CNavRouteDisplayInfo {
public:
    CNavRouteDisplayInfo();
    virtual ~CNavRouteDisplayInfo();

private:
    CNavRouteDisplayInfoData m_4;
};

CNavRouteDisplayInfo::CNavRouteDisplayInfo()
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CWaySectionsC1EP17CRouteListRequesti=0x082126ec _ZN16CWaySectionsBaseC2Ev=0x082126d8 */

class CRouteListRequest;

class CWaySectionsBase {
public:
    CWaySectionsBase();
    int m_base[2];
};

class CWaySections : public CWaySectionsBase {
public:
    CWaySections(CRouteListRequest *request, int count);
    int m_8;
};

CWaySections::CWaySections(CRouteListRequest *request, int count)
    : m_8(0)
{
}

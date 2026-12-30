/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CWaySectionsC1EP17CRouteListRequesti=0x082126ec _ZN16CWaySectionsBaseC2EP17CRouteListRequesti=0x082126d8 */

class CRouteListRequest;

class CWaySectionsBase {
public:
    CWaySectionsBase(CRouteListRequest *request, int count);
    CRouteListRequest *m_request;
    int m_count;
};

class CWaySections : public CWaySectionsBase {
public:
    CWaySections(CRouteListRequest *request, int count);
    int m_8;
};

CWaySectionsBase::CWaySectionsBase(CRouteListRequest *request, int count) : m_request(request), m_count(count)
{
}

CWaySections::CWaySections(CRouteListRequest *request, int count)
    : CWaySectionsBase(request, count), m_8(0)
{
}

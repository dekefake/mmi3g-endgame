/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSignFinderC1EP12CRGRouteList=0x0828c4ec _ZN14CRGManElementsC1Ev=0x0828c488 _ZN22CSignFinderPart828c4d8C1Ev=0x0828c4d8 */
class CRGManElements {
public:
    CRGManElements();

    int m_0[8228];
};

class CSignFinderPart828c4d8 {
public:
    CSignFinderPart828c4d8();

    int m_0;
};

class CRGRouteList;

class CSignFinder {
public:
    CSignFinder(CRGRouteList *routes);

private:
    CRGManElements m_elements;
    CRGRouteList *m_routes;
    CSignFinderPart828c4d8 m_32916;
};

CSignFinder::CSignFinder(CRGRouteList *routes) : m_routes(routes)
{
}

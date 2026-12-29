/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSelectedSegmentsC1Ev=0x09061b78 _ZN9CHBStringD1Ev=0x08077774 _ZN17CSelectedSegmentsD1Ev=0x09061bbc _ZN8CMapViewD1Ev=0x09061bfc */
#include "CHBString.h"

class CMapView {
public:
    ~CMapView();
};

class CSelectedSegments {
public:
    CSelectedSegments();
    ~CSelectedSegments();

    int m_0;
    CHBString m_4;
};

CSelectedSegments::CSelectedSegments()
    : m_0(0)
{
}

CSelectedSegments::~CSelectedSegments()
{
}

CMapView::~CMapView()
{
}

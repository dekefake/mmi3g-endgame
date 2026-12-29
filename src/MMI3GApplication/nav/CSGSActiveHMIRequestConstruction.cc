/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavLocationD2Ev=0x080ff20c _ZN20CSGSActiveHMIRequestD1Ev=0x08dce358 */

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CSGSActiveHMIRequest : public CNavLocation {
public:
    ~CSGSActiveHMIRequest();
};

CSGSActiveHMIRequest::~CSGSActiveHMIRequest()
{
}

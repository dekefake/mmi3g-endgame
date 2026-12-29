/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavLocationD1Ev=0x080ff20c _ZN21CSGSActiveHMIResponseD1Ev=0x08dcdeb4 */

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CSGSActiveHMIResponse {
public:
    ~CSGSActiveHMIResponse();

private:
    int m_0[3];
    CNavLocation m_12;
    int m_16[8];
    CNavLocation m_48;
};

CSGSActiveHMIResponse::~CSGSActiveHMIResponse()
{
}

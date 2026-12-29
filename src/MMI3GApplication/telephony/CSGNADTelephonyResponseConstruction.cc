/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSGNADTelephonyAttribute1D2Ev=0x08469c50 _ZN23CSGNADTelephonyResponseD1Ev=0x0846a3c0 */

class CSGNADTelephonyAttribute1 {
public:
    ~CSGNADTelephonyAttribute1();

    int m_0;
};

class CSGNADTelephonyResponse : public CSGNADTelephonyAttribute1 {
public:
    ~CSGNADTelephonyResponse();
};

CSGNADTelephonyResponse::~CSGNADTelephonyResponse()
{
}

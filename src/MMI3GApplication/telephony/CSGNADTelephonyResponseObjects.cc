/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CSGNADTelephonyResponseBaseC2Ev=0x08469bc8 _ZN23CSGNADTelephonyResponseC1Ev=0x0846a440 */

class CSGNADTelephonyResponseBase {
public:
    CSGNADTelephonyResponseBase();

    int m_0;
};

class CSGNADTelephonyResponse : public CSGNADTelephonyResponseBase {
public:
    CSGNADTelephonyResponse();
};

CSGNADTelephonyResponse::CSGNADTelephonyResponse()
{
}

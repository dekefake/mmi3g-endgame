/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN22CSGBTTelephonyResponseC1Ev=0x0846b344 */

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CSGBTTelephonyResponse {
public:
    CSGBTTelephonyResponse();

private:
    int m_0[3];
    CNavStringList m_12;
};

CSGBTTelephonyResponse::CSGBTTelephonyResponse()
{
}

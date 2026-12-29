/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN22CSGBTTelephonyResponseD1Ev=0x0846b2c4 */

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CSGBTTelephonyResponse {
public:
    ~CSGBTTelephonyResponse();

private:
    int m_0[3];
    CHBSqlStringList m_12;
};

CSGBTTelephonyResponse::~CSGBTTelephonyResponse()
{
}

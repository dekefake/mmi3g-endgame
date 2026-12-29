/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CTelephonyTestClient=0x0950d72c _ZN16CTelephonyClientC2Ev=0x084709d4 _ZN20CTelephonyTestClientC1Ev=0x08421fe0 */

#pragma interface

class CTelephonyClient {
public:
    CTelephonyClient();
    virtual ~CTelephonyClient();
};

class CTelephonyTestClient : public CTelephonyClient {
public:
    CTelephonyTestClient();
    virtual ~CTelephonyTestClient();
};

CTelephonyTestClient::CTelephonyTestClient()
{
}

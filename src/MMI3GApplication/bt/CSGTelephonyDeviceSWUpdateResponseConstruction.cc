/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN34CSGTelephonyDeviceSWUpdateResponseC1ER14CHBInputStream=0x084db950 */

class CHBInputStream;

class CSGTelephonyDeviceSWUpdateResponse {
public:
    CSGTelephonyDeviceSWUpdateResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGTelephonyDeviceSWUpdateResponse &value) __asm__("FUN_084db910");

CSGTelephonyDeviceSWUpdateResponse::CSGTelephonyDeviceSWUpdateResponse(CHBInputStream &stream)
{
    stream >> *this;
}

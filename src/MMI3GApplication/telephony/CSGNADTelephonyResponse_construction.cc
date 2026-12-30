/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CSGNADTelephonyResponseC1ERKS_=0x0846a544 _ZN27CSGNADTelephonyResponseBaseC1Ev=0x08469bc8 */

class CSGNADTelephonyResponseBase {
public:
    CSGNADTelephonyResponseBase();
    ~CSGNADTelephonyResponseBase();

    char m_data[4];
};

class CSGNADTelephonyResponse {
public:
    CSGNADTelephonyResponse(const CSGNADTelephonyResponse &other);

    CSGNADTelephonyResponseBase m_0;
};

int assignPhoneBook(CSGNADTelephonyResponse *, const CSGNADTelephonyResponse *) __asm__("FUN_08469dd8");

CSGNADTelephonyResponse::CSGNADTelephonyResponse(const CSGNADTelephonyResponse &other)
{
    assignPhoneBook(this, &other);
}

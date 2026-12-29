/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CLwtDetailReply;
class CLwtPhoneDetailData;

class CLwtAddressDetail {
public:
    int append(CLwtPhoneDetailData *, int, const unsigned &) __asm__("FUN_0938a890");

    int m_pad[2];
    int m_value;
    int m_value2;
};

class CLwtPhoneDetail {
public:
    void addPhone(CLwtDetailReply *, const char *) __asm__("FUN_0938a474");
};

class CLwtPoiResultEntry {
public:
    const char *getDetails() __asm__("FUN_08f24fc8");
};

class CLwtPhoneDetailData {
public:
    signed char m_flag;
    unsigned char m_flag2;
    int m_pad[32];
};

extern signed char g_value __asm__("d_09a1e480");
extern signed char g_value2 __asm__("d_09a5fa54");
extern const char sText[] __asm__("s_09a1e504");

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
int formatText(void *, const char *, ...) __asm__("FUN_0804bf58");
void append(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2, void *value3) __asm__("FUN_0938a36c");
int getDetails(CLwtPhoneDetail *lwtPhoneDetail, CLwtPoiResultEntry *lwtPoiResultEntry, CLwtDetailReply *lwtDetailReply) __asm__("FUN_0938a4c8");

void append(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2, void *value3)
{
    copyMemory(&lwtAddressDetail->m_value, value3, 124);
    CLwtPhoneDetailData lwtPhoneDetailData;
    lwtPhoneDetailData.m_flag = g_value;
    hbMemset(&lwtPhoneDetailData.m_flag2, 0, 129);
    formatText(&lwtPhoneDetailData, sText, g_value2, 521, &lwtAddressDetail->m_value2);
    lwtAddressDetail->append(&lwtPhoneDetailData, value, value2);
}

int getDetails(CLwtPhoneDetail *lwtPhoneDetail, CLwtPoiResultEntry *lwtPoiResultEntry, CLwtDetailReply *lwtDetailReply)
{
    lwtPhoneDetail->addPhone(lwtDetailReply, lwtPoiResultEntry->getDetails());
    return 1;
}

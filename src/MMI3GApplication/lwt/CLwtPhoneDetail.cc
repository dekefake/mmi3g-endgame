/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CLwtDetailReply;

class CLwtPhoneDetail {
public:
    void addPhone(CLwtDetailReply *, const char *) __asm__("FUN_0938a474");
};

class CLwtPoiResultEntry {
public:
    const char *getDetails() __asm__("FUN_08f24fc8");
};

int getDetails(CLwtPhoneDetail *lwtPhoneDetail, CLwtPoiResultEntry *lwtPoiResultEntry, CLwtDetailReply *lwtDetailReply) __asm__("FUN_0938a4c8");

int getDetails(CLwtPhoneDetail *lwtPhoneDetail, CLwtPoiResultEntry *lwtPoiResultEntry, CLwtDetailReply *lwtDetailReply)
{
    lwtPhoneDetail->addPhone(lwtDetailReply, lwtPoiResultEntry->getDetails());
    return 1;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CBTInquiryResult;

class CBTInquiryResultListBase {
public:
    const CBTInquiryResult &operator[](int i) const __asm__("FUN_08f6de00");
};

class CBTInquiryResultList : public CBTInquiryResultListBase {
public:
    const CBTInquiryResult &operator[](int i) const __asm__("FUN_08f6de38");
};

const CBTInquiryResult &CBTInquiryResultList::operator[](int i) const
{
    return CBTInquiryResultListBase::operator[](i);
}

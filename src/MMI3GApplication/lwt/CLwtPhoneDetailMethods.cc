/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLwtDetailReply {
public:
    void add(const void *entry, unsigned size) __asm__("FUN_0938b4f8");
};

class CTaggedText {
public:
    void getLine(const char *text, int tag, char *line) __asm__("FUN_0938a3f4");

    int m_0;
};

class CLwtPhoneDetailData {
public:
    int m_0;
};

class CLwtPhoneDetail : public CTaggedText {
public:
    void addPhone(CLwtDetailReply *reply, const char *phone) __asm__("FUN_0938a474");

private:
    unsigned m_4;
    CLwtPhoneDetailData m_8;
    char m_12;
    char m_13[119];
    char m_132;
};

void CLwtPhoneDetail::addPhone(CLwtDetailReply *reply, const char *phone)
{
    getLine(phone, 49, &m_12);
    getLine(phone, 50, &m_132);
    reply->add(&m_8, m_4);
}

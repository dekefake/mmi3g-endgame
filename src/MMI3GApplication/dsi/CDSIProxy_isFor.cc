/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
struct CDSIAddress {
    short m_id;
    short m_type;
};

class CDSIMessage {
public:
    short id() const { return m_address.m_id; }
    short type() const { return m_address.m_type; }
    int m_0[7];
    CDSIAddress m_address;
};

struct CDSIProxy {
    short id() const __asm__("FUN_086fcf64") __attribute__((pure));
    short type() const __asm__("FUN_086fcf76") __attribute__((pure));
    int isFor(const CDSIMessage *message) const __asm__("FUN_086fcf88");
};

int CDSIProxy::isFor(const CDSIMessage *message) const
{
    return message->id() == id() && message->type() == type();
}

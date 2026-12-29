/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CChannelEntry;

class CChannelListBase {
public:
    CChannelEntry &operator[](int index) __asm__("FUN_08744b18");
};

class CChannelList : public CChannelListBase {
public:
    CChannelEntry &operator[](int index) __asm__("FUN_08744b50");
};

CChannelEntry &CChannelList::operator[](int index)
{
    return CChannelListBase::operator[](index);
}

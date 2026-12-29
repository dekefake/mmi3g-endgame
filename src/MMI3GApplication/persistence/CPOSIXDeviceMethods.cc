/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPOSIXMessageId;

class CPOSIXDevice {
public:
    int replyError(const CPOSIXMessageId &id, int error) __asm__("FUN_08518574");
    int reply(const CPOSIXMessageId &id, int error) __asm__("FUN_08518630");
};

class CPOSIXMount {
public:
    unsigned nextInode() __asm__("FUN_08518200");

    int m_0[24];
    unsigned m_nextInode;
};

unsigned CPOSIXMount::nextInode()
{
    return m_nextInode;
}

int CPOSIXDevice::reply(const CPOSIXMessageId &id, int error)
{
    return replyError(id, error);
}

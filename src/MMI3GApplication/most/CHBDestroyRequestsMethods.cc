/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBArrayWindowRequestEntry;
class CHBStream;

class CAmpStreamProperty {
public:
    CHBStream *value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CHBDestroyRequests {
public:
    CHBArrayWindowRequestEntry &doAt(int index) __asm__("FUN_08c81438");
    CHBArrayWindowRequestEntry &at(int index) __asm__("FUN_08c81470");
};

class CHBLogFuncNotificationCheck {
public:
    CHBStream *functionIds() __asm__("FUN_08c80ffc");

    int m_0[106];
    CAmpStreamProperty m_functionIds;
};

CHBStream *CHBLogFuncNotificationCheck::functionIds()
{
    return m_functionIds.value();
}

CHBArrayWindowRequestEntry &CHBDestroyRequests::at(int index)
{
    return doAt(index);
}

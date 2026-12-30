/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBAddressD1Ev=0x0806b194 _ZN23CNdrServiceRequestEventC1ERK10CHBAddressi=0x0853f670 _ZN23CNdrServiceRequestEventnwEj=0x0807e738 */

class CHBAddress {
public:
    ~CHBAddress();

    char m_0[16];
};

class CHBProxyBase {
public:
    CHBAddress address() const __asm__("FUN_0809313c");
};

class CNdrServiceRequestEvent {
public:
    CNdrServiceRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[88];
};

class CNdrServiceClientProxy : public CHBProxyBase {
public:
    CNdrServiceRequestEvent *newRequest(int type) __asm__("FUN_085420f4");
};

struct CNdrInfoList {
    void copyFrom(const CNdrInfoList &other) __asm__("FUN_08f51850");

    int m_0;
    int m_1;
    int m_2;
};

class CNdrInfoData {
public:
    CNdrInfoList getEntries() __asm__("FUN_08542d28");

private:
    char m_0[8];
    CNdrInfoList m_entries;
};

CNdrServiceRequestEvent *CNdrServiceClientProxy::newRequest(int type)
{
    return new CNdrServiceRequestEvent(address(), type);
}

CNdrInfoList CNdrInfoData::getEntries()
{
    CNdrInfoList result;
    result.copyFrom(m_entries);
    return result;
}

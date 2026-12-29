/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSyncSubRequestC1Et=0x09036c08 _ZN16CSyncMainRequestC1Et=0x09036ab4 _ZN15CSyncSubRequestnwEj=0x0807e738 _ZN16CSyncMainRequestnwEj=0x0807e738 */
class CSyncSubRequest {
public:
    CSyncSubRequest(unsigned short functionId);
    static void *operator new(unsigned size) throw();

private:
    int m_0[3];
};

class CSyncMainRequest {
public:
    CSyncMainRequest(unsigned short functionId);
    static void *operator new(unsigned size) throw();

private:
    int m_0[7];
};

class CPSyncChannelSRM {
public:
    CSyncSubRequest *createSubRequest(unsigned short functionId) const __asm__("FUN_0874ae5c");
    CSyncMainRequest *createRequest(unsigned short functionId) const __asm__("FUN_0874aea0");

private:
    int m_0[16];
    unsigned short m_functionId;
};

CSyncSubRequest *CPSyncChannelSRM::createSubRequest(unsigned short functionId) const
{
    if (m_functionId != functionId)
        return 0;
    return new CSyncSubRequest(m_functionId);
}

CSyncMainRequest *CPSyncChannelSRM::createRequest(unsigned short functionId) const
{
    if (m_functionId != functionId)
        return 0;
    return new CSyncMainRequest(m_functionId);
}

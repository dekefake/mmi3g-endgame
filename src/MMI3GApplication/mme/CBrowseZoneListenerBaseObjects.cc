/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CBrowseZoneListenerBase=0x0951ca74 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN23CBrowseZoneListenerBaseC2Ev=0x0845e150 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[31];
};

class CBrowseZoneListenerBase : public CHBStubBase {
public:
    CBrowseZoneListenerBase();
    virtual ~CBrowseZoneListenerBase();

private:
    int m_128;
    int m_132;
    int m_136;
};

extern const char textSGMmeBrowse[] __asm__("s_0951cad0");

CBrowseZoneListenerBase::CBrowseZoneListenerBase()
    : CHBStubBase(textSGMmeBrowse, 10)
{
    m_128 = 0;
    m_132 = 0;
    m_136 = 0;
}

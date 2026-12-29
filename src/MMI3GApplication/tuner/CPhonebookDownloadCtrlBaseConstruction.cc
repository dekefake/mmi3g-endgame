/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CPhonebookDownloadCtrlBase=0x099db514 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN26CPhonebookDownloadCtrlBaseC2Ev=0x091cabe8 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[28];
};

class CPhonebookDownloadCtrlBase : public CHBStubBase {
public:
    CPhonebookDownloadCtrlBase();
    virtual ~CPhonebookDownloadCtrlBase();

private:
    int m_116;
    int m_120;
};

extern const char textSPPhonebookDownloadCtrl[] __asm__("s_099db560");

CPhonebookDownloadCtrlBase::CPhonebookDownloadCtrlBase()
    : CHBStubBase(textSPPhonebookDownloadCtrl, 11)
{
    m_116 = 0;
    m_120 = 0;
}

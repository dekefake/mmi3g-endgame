/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN12CBaseFileMapD2Ev=0x08c7c0c8 _ZN11CHBIOStreamC2Ev=0x08095a50 _ZN11CGMmeFolderD1Ev=0x083eef44 _ZN11CGMmeFolderD0Ev=0x083eef70 _ZTV11CGMmeFolder=0x0950178c _ZN12CNavSignCtrlD0Ev=0x0859723c _ZN12CNavSignCtrlD1Ev=0x08597290 _ZTV12CNavSignCtrl=0x09574c14 _ZN21CPMMEMediaRecorderDMSD0Ev=0x087a6298 _ZN21CPMMEMediaRecorderDMSD1Ev=0x087a62dc _ZTV21CPMMEMediaRecorderDMS=0x09603d64 _ZN16CRecorderDmsDataD1Ev=0x087a6270 _ZN10CUdFileMapD1Ev=0x087f2c48 _ZN10CUdFileMapD0Ev=0x087f2e3c _ZTV10CUdFileMap=0x09637e8c _ZN15CHBSocketStreamC2Ei=0x08c76f58 _ZN15CHBSocketStreamC1Ei=0x08c76f88 _ZTV15CHBSocketStream=0x09806270 _ZN16CGNavRangeUpdateD1Ev=0x092638f0 _ZN16CGNavRangeUpdateD0Ev=0x09263918 _ZTV16CGNavRangeUpdate=0x099f95bc _ZN19CGMapNameStreetSignD0Ev=0x0929162c _ZN19CGMapNameStreetSignD1Ev=0x09291680 _ZTV19CGMapNameStreetSign=0x099ffdd0 _ZTV14CGMapSignBase0=0x09a0003c _ZN14CGMapSignBase1D2Ev=0x0929fb34 */

#pragma interface

#include "CHBString.h"

struct CHBTimer { ~CHBTimer(); char m_d[4]; };
struct CHBTimerListener { virtual ~CHBTimerListener(); char m_p[28]; };
struct CHBDmsSqlClientListener { virtual ~CHBDmsSqlClientListener(); char m_p[104]; };
struct CRecorderDmsData { ~CRecorderDmsData(); int m_d; };
struct CBaseFileMap { virtual ~CBaseFileMap(); void unmap() __asm__("FUN_08c7c054"); char m_p[40]; };

extern int g_mmeFolderCount __asm__("d_09a37758");
extern void *g_mediaRecorderDms __asm__("d_09a39d18");
extern const char g_navSignTag[] __asm__("d_09574db0");
void unregisterSignCtrl(const char *tag) __asm__("FUN_0853fca8");

class CGMmeFolder {
public:
    virtual ~CGMmeFolder();
private:
    CHBString m_name;
};

class CNavSignCtrl : public CHBTimerListener {
public:
    virtual ~CNavSignCtrl();
private:
    CHBString m_name;
    CHBTimer m_timer;
};

class CPMMEMediaRecorderDMS : public CHBDmsSqlClientListener {
public:
    virtual ~CPMMEMediaRecorderDMS();
private:
    CRecorderDmsData m_data;
};

class CUdFileMap : public CBaseFileMap {
public:
    virtual ~CUdFileMap();
private:
    CHBString m_path;
};

class CHBInputBase {
public:
    virtual void in0();
};

class CHBOutputBase {
public:
    virtual void out0();
};

class CHBIOStream : public CHBInputBase, public CHBOutputBase {
public:
    CHBIOStream();
    virtual void io0();
    virtual void io1();
    virtual void io2();
    virtual void io3();
    virtual void io4();
    virtual void io5();
    virtual void io6();
    virtual void io7();
    virtual void io8();
};

class CHBSocketStream : public CHBIOStream {
public:
    CHBSocketStream(int fd);
private:
    int m_fd;
};

class CGNavRangeNotifier {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void unsubscribe(unsigned id, void *listener);
};

class CGNavRangeUpdate {
public:
    virtual ~CGNavRangeUpdate();
private:
    CGNavRangeNotifier *m_notifier;
};

class CGMapSignLabel {
public:
    virtual void v0();
    virtual void release();
};

class CGMapSignBase1 {
public:
    virtual ~CGMapSignBase1();
};

class CGMapSignBase0 : public CGMapSignBase1 {
public:
    virtual ~CGMapSignBase0() {}
protected:
    char m_pad[20];
    CGMapSignLabel *m_label;
};

class CGMapNameStreetSign : public CGMapSignBase0 {
public:
    virtual ~CGMapNameStreetSign();
    void releaseBuffers() __asm__("FUN_09294064");
    void setOwner(void *owner) __asm__("FUN_09291594");
};

CGMmeFolder::~CGMmeFolder()
{
    --g_mmeFolderCount;
}

CNavSignCtrl::~CNavSignCtrl()
{
    unregisterSignCtrl(g_navSignTag);
}

CPMMEMediaRecorderDMS::~CPMMEMediaRecorderDMS()
{
    g_mediaRecorderDms = 0;
}

CUdFileMap::~CUdFileMap()
{
    unmap();
}

CHBSocketStream::CHBSocketStream(int fd) : m_fd(fd)
{
}

CGNavRangeUpdate::~CGNavRangeUpdate()
{
    m_notifier->unsubscribe(0xc0000003U, this);
}

CGMapNameStreetSign::~CGMapNameStreetSign()
{
    m_label->release();
    releaseBuffers();
    setOwner(0);
}


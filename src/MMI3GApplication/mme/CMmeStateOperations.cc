/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c memcpy=0x08049910 .LC0=0x095f14b8 .LC1=0x095f14f0 */
#include "CHBTrace.h"

class CGMmeRipIf;
class CGMmeRipIfData;
class CPIPodPlaybackPosition;
class CPIPodPlayerPresCtrl;
class CPIPodPlayerPresCtrlData;
class CPIPodPlayerPresCtrlItem;
class CPIPodPlayerPresCtrlMember;
class CPMMEMediaRecorderPresCtrlObj;
class CPlaylistEntry;

class CGMmeRipIfData {
public:
    bool operator==(const CGMmeRipIfData &other) const __asm__("FUN_08f7415c");

    int m_0[13];
};

class CGMmeRipIf {
public:
    void vf10(CGMmeRipIfData *mmeRipIfData) __asm__("FUN_0845b91c");
    int notifyAttribute(unsigned id) __asm__("FUN_0845b56c");

    int m_0[27];
    CGMmeRipIfData m_108;
    int m_160[12];
    int m_208;
};

class CPIPodPlaybackPosition {
public:
    void reset(int value)
    {
        m_44 = value;
        m_48 = value;
    }

    int m_0[11];
    int m_44;
    int m_48;
};

class CPMMEMediaRecorderPresCtrlObj {
public:
    CPMMEMediaRecorderPresCtrlObj &operator=(const CPIPodPlayerPresCtrlData &v) __asm__("FUN_08780c34");

    int m_0;
};

class CPIPodPlayerPresCtrlMember {
public:
    void doSetPlaybackFolder(CPIPodPlayerPresCtrlData *) __asm__("FUN_0878a6e8");

    int m_0;
};

class CPIPodPlayerPresCtrl {
public:
    void setPlaybackFolder(CPIPodPlayerPresCtrlData *data, int value) __asm__("FUN_08785dd8");

    int m_0[2];
    CPIPodPlayerPresCtrlItem *m_8;
    int m_12[11];
    CPIPodPlayerPresCtrlMember m_56;
    int m_60[271];
    CPMMEMediaRecorderPresCtrlObj m_1144;
    CPIPodPlaybackPosition m_1148;
};

class CPIPodPlayerPresCtrlData {
public:
    CPlaylistEntry &last() __asm__("FUN_087851a8");

    int m_0;
};

class CPIPodPlayerPresCtrlItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24(CPIPodPlayerPresCtrlData *);
};

class CPlaylistEntry {
public:
    int m_0[2];
    int m_8;
};

extern CHBTraceInfo traceIPodPlayerPresCtrl __asm__("d_09cf87b8");

void CGMmeRipIf::vf10(CGMmeRipIfData *mmeRipIfData)
{
    if (m_208 == 2 && m_108 == *mmeRipIfData)
        return;
    m_108 = *mmeRipIfData;
    notifyAttribute(-1073741824);
}

void CPIPodPlayerPresCtrl::setPlaybackFolder(CPIPodPlayerPresCtrlData *data, int value)
{
    CHBTrace trace(&traceIPodPlayerPresCtrl);
    if (data->m_0 > 0) {
        if (trace.isEnabled(64))
            trace.debug("[iPodPresCtrl] Change playbackfolder to %s (%d entries)", data->last().m_8 + 17, value);
        m_1144 = *data;
        m_1148.reset(value);
        m_8->vf24(data);
        m_56.doSetPlaybackFolder(data);
    } else {
        trace.error("[iPodPresCtrl] Attempt to change playback folder to an empty folder.");
    }
}

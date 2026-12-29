/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CMediaLauncherEventBaseD2Ev=0x089c44bc _ZN19CMediaLauncherEventD1Ev=0x089c4514 _ZN23CMediaLauncherEventBaseC2Ev=0x089c45c0 _ZN19CMediaLauncherEventC1ERKS_=0x089c4654 */

class CMediaLauncherEventBase {
public:
    CMediaLauncherEventBase();
    ~CMediaLauncherEventBase();

    int m_0;
};

class CMediaLauncherEvent : public CMediaLauncherEventBase {
public:
    CMediaLauncherEvent(const CMediaLauncherEvent &other);
    ~CMediaLauncherEvent();
};

CMediaLauncherEvent::~CMediaLauncherEvent()
{
}

CMediaLauncherEvent::CMediaLauncherEvent(const CMediaLauncherEvent &other)
{
}

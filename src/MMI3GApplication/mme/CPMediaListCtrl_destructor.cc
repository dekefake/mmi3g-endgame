/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN9CHBStringD1Ev=0x08077774 _ZN16CPMediaListModelD2Ev=0x0918cacc _ZN16CHBComponentBaseD2Ev=0x080753b4 _ZN19CPMediaListNotifierD2Ev=0x089bd598 _ZN17CHardwareListenerD2Ev=0x0871a394 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN19CMediastoreListenerD2Ev=0x08466704 _ZN12CRipListenerD2Ev=0x0845cce8 _ZN15CPlayerListenerD2Ev=0x08463194 _ZN13CZoneListenerD2Ev=0x08459994 _ZN16CPMediaListQueryD1Ev=0x08772c50 _ZN16CPMediaListDriveD1Ev=0x0879d13c _ZN8CHBTimerD1Ev=0x08094ab4 _ZN16CPMediaListSyncsD1Ev=0x087a08d4 _ZN15CPMediaListCtrlD0Ev=0x08772d1c _ZN15CPMediaListCtrlD1Ev=0x08772fb8 _ZTV15CPMediaListCtrl=0x095e5954 _ZThn412_N15CPMediaListCtrlD1Ev=0x08772f28 _ZThn396_N15CPMediaListCtrlD1Ev=0x08772f38 _ZThn376_N15CPMediaListCtrlD1Ev=0x08772f48 _ZThn360_N15CPMediaListCtrlD1Ev=0x08772f58 _ZThn344_N15CPMediaListCtrlD1Ev=0x08772f68 _ZThn328_N15CPMediaListCtrlD1Ev=0x08772f78 _ZThn300_N15CPMediaListCtrlD1Ev=0x08772f98 _ZThn276_N15CPMediaListCtrlD1Ev=0x08772fa8 _ZThn412_N15CPMediaListCtrlD0Ev=0x08772c8c _ZThn396_N15CPMediaListCtrlD0Ev=0x08772c9c _ZThn376_N15CPMediaListCtrlD0Ev=0x08772cac _ZThn360_N15CPMediaListCtrlD0Ev=0x08772cbc _ZThn344_N15CPMediaListCtrlD0Ev=0x08772ccc _ZThn328_N15CPMediaListCtrlD0Ev=0x08772cdc _ZThn300_N15CPMediaListCtrlD0Ev=0x08772cfc _ZThn276_N15CPMediaListCtrlD0Ev=0x08772d0c */
#include "CPMediaListCtrl.h"

CPMediaListCtrl::~CPMediaListCtrl()
{
    m_hardware->detach(this);
    m_mediastore->detach(this);
    m_rip->detach(this);
    m_zone->detach(this);
    m_internalMedia.disable();
    m_externalMedia.disable();
}

CPMediaListCtrl *CPMediaListCtrl::self()
{
    return this;
}

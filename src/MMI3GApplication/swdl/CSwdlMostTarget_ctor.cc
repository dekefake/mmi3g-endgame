/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN15CSwdlMostTargetC1ERK9CHBStringi=0x086d7458 _ZTV15CSwdlMostTarget=0x095cb23c _ZN16CSwdlMostControlC2Ev=0x086aa568 _ZN15CSwdlMostClientC2Ev=0x086aa58c _ZN15CSwdlTargetBaseC2ERK9CHBStringiiii=0x086b2828 _ZN18CSwdlDeviceVersionC1Ev=0x086e4808 */
#include "CSwdlMostTarget.h"

CSwdlMostTarget::CSwdlMostTarget(const CHBString &name, int device)
    : CSwdlTargetBase(name, 0, 0, 0, 512), m_job(0), m_download(0), m_upload(0), m_device(device), m_1e8(0), m_1ec(0), m_1f0(0),
      m_1f4(0), m_1f8(0), m_1fc(0), m_200(0)
{
    start();
    readVersions();
    setReady(0);
}

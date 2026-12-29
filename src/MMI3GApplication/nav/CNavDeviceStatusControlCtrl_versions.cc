/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11SNavVersionC1ERKS_=0x081cbedc _ZN11SNavVersionD1Ev=0x081cbef0 */
#include "CNavDeviceStatusControlCtrl.h"

void CNavDeviceStatusControlCtrl::updateSoftwareVersion(const SNCUpdate &)
{
    CSoftwareVersionProperty &property = m_fblock->softwareVersion();
    SNavVersion version(m_proxy->m_softwareVersion);
    property.setMajor(version.m_major);
    property.setMinor(version.m_minor);
    property.setPatch(version.m_patch);
    if (property.setBuild(version.m_build))
        property.send();
}

void CNavDeviceStatusControlCtrl::updateDatabaseMedium(const SNCUpdate &)
{
    CDatabaseMediumProperty &property = m_fblock->databaseMedium();
    const CNavDatabaseVersion &medium = m_proxy->m_medium;
    if (property.setRegion(medium.m_region) && property.setVersion(medium.m_version) && property.setState(medium.m_state))
        property.send();
}

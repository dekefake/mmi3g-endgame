/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CGMmeMostDevConfig=0x09971238 _ZN18CGMmeMostDevConfigC2Ev=0x08fe5f54 _ZN16CSpeechSourceMapC1Ev=0x081c419c _ZN18CGMmeMostDevConfigD1Ev=0x08fe5f18 _ZN9CHBStringD1Ev=0x08077774 _ZN16CSpeechSourceMapD1Ev=0x081c412c */
#include "CGMmeMostDevConfig.h"



enum {
    MME_FBLOCK_ID = 0xc7
};

CGMmeMostDevConfig::CGMmeMostDevConfig()
    : m_fblockId(MME_FBLOCK_ID), m_instanceId(1), m_dtcpRequired(0), m_syncDataSinkCount(0)
{
}

CGMmeMostDevConfig::~CGMmeMostDevConfig()
{
}

const CSpeechSourceMap &CGMmeMostDevConfig::resourceInfoMap() const
{
    return m_resourceInfoMap;
}

int CGMmeMostDevConfig::dtcpRequired() const
{
    return m_dtcpRequired;
}

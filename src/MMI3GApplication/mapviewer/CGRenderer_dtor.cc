/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-rerun-cse-after-loop -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTV10CGRenderer=0x09a0d83c _ZN10CGRendererD2Ev=0x0931c0d0 _ZN10CGRendererD1Ev=0x0931c018 _ZN10CGRendererD0Ev=0x0931bf5c _ZN9CGGRLightD1Ev=0x092f010c _ZN17CGRendererPainterD2Ev=0x092a1fa0 _ZN7CHBListI15SGRendererImageED1Ev=0x0931beb8 _ZN7CHBListI15SGRendererLabelED1Ev=0x092e4958 _ZN14CGRendererFaceD1Ev=0x092ac3f8 _ZN14CGGRStyleStoreD1Ev=0x092f1468 */
#include "CGRenderer.h"

CGRenderer::~CGRenderer()
{
    m_styles = 0;
    if (m_textures)
        m_textures->release(&m_texture);
    delete m_face;
    m_820 = 0;
}

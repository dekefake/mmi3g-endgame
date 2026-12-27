/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CGGRQuadC1EPK9SGGRPointRK13CGGRTransform=0x092d17dc */
#include "CGGRTile.h"

class CGGRQuad {
public:
    CGGRQuad(const SGGRPoint *corners, const CGGRTransform &transform);
    int isVisible(const SGGRLimits &rect, unsigned char &edges) const __asm__("FUN_092d1510");

private:
    int m_0[24];
};

enum { AllEdges = 15 };

void CGGRTile::prepare(SGGRDrawContext *const context, const SGGRPoint *corners)
{
    CGGRTransform modelView = *context->m_view * m_transform;
    m_modelView = modelView;
    m_viewTransform = *context->m_screen * m_transform;
    m_screenTransform = *context->m_target * m_transform;
    m_scales[0] = CGGRScale(1.0 / modelView.scaleX());
    m_scales[1] = CGGRScale(1.0 / modelView.scaleY());
    CGGRTransform inverse = m_transform.inverse();
    CGGRQuad quad(corners, inverse);
    m_isChanged = 1;
    if (context->graphics()->hasStrips()) {
        if (!m_324) {
            m_strips.split();
            m_texturedStrips.split();
            m_324 = 1;
        }
        for (CGGRTileJob *job = m_changedJobs; job; job = job->next())
            job->clearStrips();
        m_strips.draw(&quad, context->m_scale);
        m_texturedStrips.draw(&quad, context->m_scale);
    } else {
        unsigned char edges = AllEdges;
        if (!quad.isVisible(m_limits, edges))
            m_isChanged = 0;
    }
}

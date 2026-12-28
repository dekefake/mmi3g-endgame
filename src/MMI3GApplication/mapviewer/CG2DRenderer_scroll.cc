/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 printf=0x08048fc4 __get_errno_ptr=0x0804acc0 gf_draw_begin=0x08049dc4 gf_draw_finish=0x0804cf88 gf_draw_end=0x0804ca10 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 _ZN8CGAGLQnx4blitEP12CGSurfaceQnxRK11CScreenRectRK12CScreenPoint=0x08d07a38 _ZN7CHBListIP22CGGRImageInstanceGroupEixEi=0x093080cc */
#include "CG2DRenderer.h"
#include "CGAGLQnx.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceDoScrollBufferLeft __asm__("d_09d8a420");
extern const CHBTraceInfo traceDoScrollBufferRight __asm__("d_09d8a414");
extern const CHBTraceInfo traceDoScrollBufferDown __asm__("d_09d8a408");
extern const CHBTraceInfo traceDoScrollBufferUp __asm__("d_09d8a3fc");
extern const CHBTraceInfo traceWaitForScrolling __asm__("d_09d8a39c");
extern const char textDrawBegin[] __asm__("s_09a0ce68");
extern const char textDrawFinish[] __asm__("s_09a0ced4");
extern const char textError[] __asm__("s_09a0ce94");
extern const char textLine[] __asm__("d_09a0ced0");

CScreenRect &moveBack(CScreenRect &area, const CScreenPoint &offset) __asm__("FUN_08d563fc");

extern "C" int abs(int value);
extern "C" int gf_draw_finish(gf_context_t context);

enum { LargestStep = 50 };

#define CHECK_GRAPHICS(line, call, text)                                                                 \
    if (int error = call) {                                                                              \
        const char *name = gfErrorName(error);                                                           \
        CHBString message;                                                                               \
        message.format(textError, fileCG2DRenderer, line, name, text, *__get_errno_ptr());               \
        trace.error(message.c_str());                                                                    \
        hbErrorLog(0, 1, message.c_str());                                                               \
        printf(textLine, message.c_str());                                                               \
    }

static inline int isEmpty(const CScreenRect &area)
{
    return !(area.size().width() && area.size().height());
}

static inline void setSize(CScreenRect &area, const CScreenSize &size)
{
    area.m_size = size;
    area.normalize();
}

inline void CG2DRenderer::waitForScrolling()
{
    CHBTrace trace(&traceWaitForScrolling);
    CHECK_GRAPHICS(1244, gf_draw_begin(m_surface.m_gfContext), textDrawBegin)
    CHECK_GRAPHICS(1245, gf_draw_finish(m_surface.m_gfContext), textDrawFinish)
    gf_draw_end(m_surface.m_gfContext);
}

inline void CG2DRenderer::copyScrolled(const CScreenRect &area)
{
    CScreenRect source(area.m_origin - m_scrollState.m_offset, area.m_size);
    m_context.graphics()->blit(&m_surface, source, area.m_origin);
}

inline void CG2DRenderer::scrollLeft(int step)
{
    CHBTrace trace(&traceDoScrollBufferLeft);
    for (int rest; (rest = m_scrollState.m_scrolledArea.size().width()) != 0;) {
        m_buffer.lock(m_tileMutex);
        if (step > rest)
            step = rest;
        CScreenRect &scrolled = m_scrollState.m_scrolledArea;
        CScreenRect moved(CScreenPoint(scrolled.x(), scrolled.y()), CScreenSize(step, scrolled.size().height()));
        copyScrolled(moved);
        setSize(scrolled, CScreenSize(scrolled.size().width() - step, scrolled.size().height()));
        setSize(m_scrollState.m_bufferArea, CScreenSize(m_scrollState.m_bufferArea.size().width() + step, m_scrollState.m_bufferArea.size().height()));
        scrolled.m_origin += CScreenPoint(step, 0);
        m_buffer.unlock(m_tileMutex);
        waitForScrolling();
    }
}

inline void CG2DRenderer::scrollRight(int step)
{
    CHBTrace trace(&traceDoScrollBufferRight);
    for (int rest; (rest = m_scrollState.m_scrolledArea.size().width()) != 0;) {
        m_buffer.lock(m_tileMutex);
        if (step > rest)
            step = rest;
        CScreenRect &scrolled = m_scrollState.m_scrolledArea;
        CScreenRect moved(CScreenPoint(scrolled.right() - step, scrolled.y()), CScreenSize(step, scrolled.size().height()));
        copyScrolled(moved);
        setSize(scrolled, CScreenSize(scrolled.size().width() - step, scrolled.size().height()));
        setSize(m_scrollState.m_bufferArea, CScreenSize(m_scrollState.m_bufferArea.size().width() + step, m_scrollState.m_bufferArea.size().height()));
        moveBack(m_scrollState.m_bufferArea, CScreenPoint(step, 0));
        m_buffer.unlock(m_tileMutex);
        waitForScrolling();
    }
}

inline void CG2DRenderer::scrollUp(int step)
{
    CHBTrace trace(&traceDoScrollBufferUp);
    for (int rest; (rest = m_scrollState.m_scrolledArea.size().height()) != 0;) {
        m_buffer.lock(m_tileMutex);
        if (step > rest)
            step = rest;
        CScreenRect &scrolled = m_scrollState.m_scrolledArea;
        CScreenRect moved(CScreenPoint(scrolled.x(), scrolled.y()), CScreenSize(scrolled.size().width(), step));
        copyScrolled(moved);
        setSize(scrolled, CScreenSize(scrolled.size().width(), scrolled.size().height() - step));
        setSize(m_scrollState.m_bufferArea, CScreenSize(m_scrollState.m_bufferArea.size().width(), m_scrollState.m_bufferArea.size().height() + step));
        scrolled.m_origin += CScreenPoint(0, step);
        m_buffer.unlock(m_tileMutex);
        waitForScrolling();
    }
}

inline void CG2DRenderer::scrollDown(int step)
{
    CHBTrace trace(&traceDoScrollBufferDown);
    for (int rest; (rest = m_scrollState.m_scrolledArea.size().height()) != 0;) {
        m_buffer.lock(m_tileMutex);
        if (step > rest)
            step = rest;
        CScreenRect &scrolled = m_scrollState.m_scrolledArea;
        CScreenRect moved(CScreenPoint(scrolled.x(), scrolled.bottom() - step), CScreenSize(scrolled.size().width(), step));
        copyScrolled(moved);
        setSize(scrolled, CScreenSize(scrolled.size().width(), scrolled.size().height() - step));
        setSize(m_scrollState.m_bufferArea, CScreenSize(m_scrollState.m_bufferArea.size().width(), m_scrollState.m_bufferArea.size().height() + step));
        moveBack(m_scrollState.m_bufferArea, CScreenPoint(0, step));
        m_buffer.unlock(m_tileMutex);
        waitForScrolling();
    }
}

void CG2DRenderer::scroll(const CScreenPoint &offset)
{
    m_buffer.lock(m_tileMutex);
    m_view.m_values[0][2] += offset.x();
    m_view.m_values[1][2] += offset.y();
    m_inverse = m_view.inverse();
    m_updateRect.m_origin += offset;
    m_updateRect.clip(CScreenRect(nullScreenPoint, m_surface.size()));
    int horizontal = abs(offset.x());
    int vertical = abs(offset.y());
    int isHorizontal = horizontal > vertical;
    if (!isEmpty(m_updateRect)) {
        m_scrollState.m_offset = offset;
        m_scrollState.m_scrolledArea = m_updateRect;
        CScreenRect &scrolled = m_scrollState.m_scrolledArea;
        if (isHorizontal) {
            if (offset.x() >= 0)
                m_scrollState.m_bufferArea = CScreenRect(CScreenPoint(scrolled.right(), scrolled.y()), CScreenSize(0, scrolled.size().height()));
            else
                m_scrollState.m_bufferArea = CScreenRect(CScreenPoint(scrolled.x(), scrolled.y()), CScreenSize(0, scrolled.size().height()));
        } else {
            if (offset.y() >= 0)
                m_scrollState.m_bufferArea = CScreenRect(CScreenPoint(scrolled.x(), scrolled.bottom()), CScreenSize(scrolled.size().width(), 0));
            else
                m_scrollState.m_bufferArea = CScreenRect(CScreenPoint(scrolled.x(), scrolled.y()), CScreenSize(scrolled.size().width(), 0));
        }
        int step = isHorizontal ? horizontal : vertical;
        if (step > LargestStep)
            step = LargestStep;
        m_buffer.unlock(m_tileMutex);
        if (isHorizontal) {
            if (offset.x() < 0)
                scrollLeft(step);
            else
                scrollRight(step);
        } else {
            if (offset.y() < 0)
                scrollUp(step);
            else
                scrollDown(step);
        }
    } else {
        m_buffer.unlock(m_tileMutex);
    }
    {
        CScreenRect area = viewArea();
        for (int i = m_groups.count() - 1; i >= 0; i--) {
            CG2DGroupList &groups = m_groups[i].m_value;
            for (int j = groups.count() - 1; j >= 0; j--)
                groups[j]->intersect(area);
        }
    }
    m_buffer.lock(m_tileMutex);
    m_scrollState.m_bufferArea = CScreenRect(CScreenPoint(0, 0), m_surface.size());
    m_buffer.unlock(m_tileMutex);
}

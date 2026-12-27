/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN20SGMapNameLineElementD1Ev=0x092946ec _ZdlPv=0x0807e414 */
#define MAPNAME_FILE "s_09a00120"
#include "CHBTrace.h"
#include "CGMapNameLine.h"

extern const CHBTraceInfo traceLineRelease __asm__("d_09d85c2c");
extern const char textLineName[] __asm__("s_09a00134");
extern const char textBeforeRemoving[] __asm__("s_09a00138");
extern const char textRemoved[] __asm__("s_09a00148");
extern const char textCentrePixel[] __asm__("s_09a00154");
extern const char textCentreGeo[] __asm__("s_09a0016c");

const char *lineNameText(const unsigned *name) __asm__("FUN_09294698");

static inline int isEmpty(const CGMapNameTarget &target)
{
    return target.image() == 0;
}

int CGMapNameLine::releaseImages(CGMapNameContext *view, const SGMapNamePoint &offset, CGMapNameDrawContext *context,
                                 void *, int mode)
{
    CHBTrace trace(&traceLineRelease);
    if (trace.isEnabled(8))
        trace.info(textLineName, lineNameText(m_text->name()));
    if (mode == CGMapNameTarget::KindImage) {
        SGMapNameLineElement *element = m_elements;
        while (element) {
            if (element->m_target.image()) {
                trace.info(textBeforeRemoving);
                if (!element->m_target.image())
                    hbAssertFailed(210, mapNameFile);
                if (context->isImageUnused(element->m_target.image())) {
                    element->m_target.release(context);
                    trace.info(textRemoved);
                }
            }
            element = element->m_next;
            if (element)
                hbAssertFailed(260, mapNameFile);
        }
    } else if (mode == CGMapNameTarget::KindFace) {
        SGMapNameLineElement *element = m_elements;
        while (element) {
            if (!isEmpty(element->m_target) && element->m_letters) {
                unsigned short i;
                for (i = 0; i < m_text->m_length; i++) {
                    SGMapNamePoint center(
                        element->m_letters[i].m_position.x() + offset.x() + (short)(element->m_letters[i].m_width / 2),
                        element->m_letters[i].m_position.y() + offset.y() + (short)(element->m_letters[i].m_height / 2));
                    trace.info(textCentrePixel, center.x(), center.y());
                    view->context3(center);
                    trace.info(textCentreGeo, center.x(), center.y());
                    const int isVisible = view->bufferRect().contains(center);
                    if (isVisible)
                        break;
                }
                if (i >= m_text->m_length)
                    element->m_target.release(context);
            }
            element = element->m_next;
            if (element)
                hbAssertFailed(293, mapNameFile);
        }
    }
    if (m_elements && !m_elements->m_target.image()) {
        SGMapNameLineElement *next = m_elements->m_next;
        delete m_elements;
        m_elements = next;
    }
    return m_elements != 0;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fcheck-new -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN14CHeapReferenceD1Ev=0x08cc48ec _ZN14CHeapReferenceD2Ev=0x08cc48ec _ZN14CBlockIteratorC1EPKvj=0x080b625e */
#include "CGGdbMostRouteProvider.h"

extern const CGnTraceContext traceProcessMrd __asm__("d_09811ad0");
extern const char textFalse[] __asm__("s_0981088c");
extern const char textUnexpectedEnd[] __asm__("s_09810894");
extern const char textAdministrationNotNull[] __asm__("s_09810ea0");
extern const char textNoAdministration[] __asm__("s_09810ec0");
extern const char textProcess[] __asm__("s_09811168");

static inline int isNull(const CGGdbRouteAdministrationReference &reference)
{
    return reference.get() == 0;
}

bool CGGdbMostRouteProvider::processMrd(unsigned char option, CMostRouteDataStream &stream)
{
    CGnTraceScope trace(&traceProcessMrd);
    CGGdbRouteAdministrationReference administration = getRouteAdministration(0);
    if (isNull(administration)) {
        GN_ASSERT(&traceProcessMrd, GnError, 1667, textAdministrationNotNull, (textNoAdministration, m_navId));
        return false;
    }
    SGMrdInformation information;
    CBlockIterator iterator(0, 0);
    GN_TRACE(&traceProcessMrd, GnInfo, (textProcess, m_navId, stream.size()));
    information.m_index = m_mrd.m_index;
    iterator.set(stream.data(), stream.size());
    if (iterator.m_size < 4) {
        GN_ASSERT(&traceProcessMrd, GnError, 1686, textFalse, (textUnexpectedEnd));
        return false;
    }
    unsigned amount = iterator.readUInt32();
    for (unsigned i = 0; i < amount; i++) {
        if (!processSegment(iterator, information))
            return false;
        administration->add(m_mrd.m_key, information);
        information.m_index += information.m_count;
    }
    m_mrd.m_index = information.m_index;
    if (option >> 5 & 1) {
        if (m_mrd.m_option) {
            m_mrd.m_timeouts = 0;
        } else {
            CGGdbRouteElementReference element;
            administration->getElement(m_mrd.m_key, element);
            switch (element->getType()) {
            case CGGdbRouteElement::Trips:
                if (m_mrd.m_76)
                    requestTrips(m_mrd.m_index);
                break;
            case CGGdbRouteElement::Ways:
                if (m_mrd.m_76)
                    requestWays(m_mrd.m_key, m_mrd.m_index);
                break;
            case CGGdbRouteElement::Vectors:
                if (m_mrd.m_76)
                    requestVectors(m_mrd.m_key, m_mrd.m_index);
                break;
            }
        }
    }
    if ((option >> 5 ^ 1) & 1) {
        int changed;
        administration->finish(m_mrd.m_key, changed);
        m_mrd.m_isProcessing = 0;
        m_mrd.m_key = SGRouteKey(m_navId);
        m_mrd.m_index = 0;
        m_mrd.m_76 = 0;
        m_mrd.m_handle = 0;
        m_mrd.m_timeouts = 0;
    }
    if (m_mrd.m_retries)
        m_mrd.m_retries--;
    administration->notify();
    return true;
}

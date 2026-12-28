/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: pthread_mutex_lock=0x0804c770 pthread_mutex_unlock=0x0804bd28 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN7CHBListI17CGMapPlacedTargetEixEi=0x09281ff0 _ZN7CHBListI17CGMapPlacedTargetE6removeEii=0x09285650 _ZN7CHBListI17CGMapPlacedTargetE6insertEiiPKS0_=0x092856d8 _ZN17CGMapPlacedTargetC1ERK20SGMapTargetReference=0x092a31ac _ZN17CGMapPlacedTargetD1Ev=0x092a322c _ZN7CHBListI20SGMapTargetReferenceEC1Ei=0x09281754 _ZN7CHBListI20SGMapTargetReferenceE6insertEiiPKS0_=0x081246ac _ZN7CHBListI20SGMapTargetReferenceED1Ev=0x08123058 _ZNK7CHBListI20SGMapTargetReferenceEixEi=0x08d35840 */
#define MAPNAME_FILE "s_099fddbc"
#include "CGMapNameCollection.h"

extern const CHBTraceInfo traceSetTargets __asm__("d_09d859ac");
extern const char s_targets[] __asm__("s_099fe134");
extern const char s_target[] __asm__("s_099fe164");
extern const char s_newTargets[] __asm__("s_099fe18c");
extern const char s_newTarget[] __asm__("s_099fe1a8");

static inline int hasType(int types, unsigned short type)
{
    return types >> type & 1;
}

static inline int lacksType(int types, unsigned short type)
{
    return !(types >> type & 1);
}

int CGMapNameCollection::setTargets(const CHBList<SGMapTargetReference> &targets, int types)
{
    bool isChanged;
    CHBTrace trace(&traceSetTargets);
    if (trace.isEnabled(8)) {
        trace.info(s_targets, targets.count(), types);
        for (int i = 0; i < targets.count(); i++)
            trace.info(s_target, i, targets[i].x(), targets[i].y(), targets[i].type(), targets[i].number(), targets[i].id());
    }
    m_mutex.lock();
    isChanged = false;
    for (int i = m_newTargets.count() - 1; i >= 0; i--) {
        int j;
        for (j = targets.count() - 1; j >= 0; j--)
            if (targets[j] == m_newTargets[i].m_target)
                break;
        if (j < 0 && hasType(types, m_newTargets[i].m_target.m_type)) {
            m_newTargets.remove(i, i);
            isChanged = true;
        }
    }
    for (int i = targets.count() - 1; i >= 0; i--) {
        int j;
        for (j = m_newTargets.count() - 1; j >= 0; j--)
            if (targets[i] == m_newTargets[j].m_target)
                break;
        if (j < 0) {
            if (lacksType(types, targets[i].m_type))
                hbAssertFailed(1539, mapNameFile);
            const SGMapTargetReference &target = targets[i];
            m_newTargets.insert(0, 1, &(const CGMapPlacedTarget &)CGMapPlacedTarget(target));
            isChanged = true;
        }
    }
    m_areTargetsChanged = m_areTargetsChanged || isChanged;
    if (isChanged && m_listener) {
        CHBList<SGMapTargetReference> list(5);
        for (int i = m_newTargets.count() - 1; i >= 0; i--)
            list.insert(0, 1, &m_newTargets[i].m_target);
        m_listener->targetsChanged(list);
    }
    if (trace.isEnabled(8)) {
        trace.info(s_newTargets);
        for (int i = 0; i < m_newTargets.count(); i++) {
            const CGMapPlacedTarget &placed = m_newTargets[i];
            trace.info(s_newTarget, i, placed.m_target.m_x, m_newTargets[i].m_target.y(), m_newTargets[i].m_target.number(),
                m_newTargets[i].m_target.id());
        }
    }
    m_mutex.unlock();
    return isChanged;
}

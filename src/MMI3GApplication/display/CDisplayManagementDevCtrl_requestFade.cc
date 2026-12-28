/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/display -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CDisplayManagementDevCtrl.h"

enum { FADE_STEPS = 10 };

extern const CHBTraceInfo traceFade __asm__("d_09ce246c");
extern const char sInvalidDisplayable[] __asm__("s_09596314");
extern const char sInvalidDisplay[] __asm__("s_09595f1c");
extern const char sNoActiveContext[] __asm__("s_09596d30");
extern const char sInconsistentContext[] __asm__("s_09596d60");
extern const char sNotInContext[] __asm__("s_09596db8");
extern const char sAlreadyHasOpacity[] __asm__("s_09596df0");
extern const char sFade[] __asm__("s_09596e1c");
extern const char sCancelFade[] __asm__("s_09596e58");
extern const char sStartTimer[] __asm__("s_09596e8c");
extern const char sFadeStarted[] __asm__("s_09596eb4");

static inline const char *nameOf(const DisplayableID &id)
{
    return displayableName(id);
}

static inline bool sameOpacity(const int &a, const int &b)
{
    if (a == b)
        return true;
    return false;
}

typedef DisplayableID (*GetId)(const CDisplayable *);
DisplayableID idOf(const CDisplayable *displayable) __asm__("FUN_085ee25c");

void CDisplayManagementDevCtrl::requestFadeToOpacity(const DisplayableID &id, const int &display, const int &opacity, const int &duration)
{
    int change;
    CHBTrace trace(&traceFade);
    CDisplayable &displayable = getDisplayable(id);
    if (displayable.getID() == DISPLAYABLE_INVALID) {
        trace.error(sInvalidDisplayable, id);
        requestFailed(REQUEST_FADE);
        return;
    }
    CDisplay &screen = getDisplay(display);
    if (screen.getID() == -1) {
        trace.error(sInvalidDisplay, display);
        requestFailed(REQUEST_FADE);
        return;
    }
    if (screen.getContext() == -1) {
        trace.error(sNoActiveContext, screen.getID());
        requestFailed(REQUEST_FADE);
        return;
    }
    CDisplayContext &context = getDisplayContext(screen.getContext());
    if (screen.getContext() != context.getID() && trace.isEnabled(2))
        trace.critical(sInconsistentContext, context.getID(), screen.getID(), screen.getContext());
    if (context.contains(displayable.getID()) != 1) {
        trace.error(sNotInContext, displayableName(displayable.getID()), screen.getID());
        requestFailed(REQUEST_FADE);
        return;
    }
    if (sameOpacity(displayable.getRestoredOpacity(screen.getID()), opacity) != 0) {
        if (trace.isEnabled(64))
            trace.debug(sAlreadyHasOpacity,
                        displayableName(((GetId)((char *)idOf + 4 + ((((int)this & 2) >> 2) - 1 << 2)))(&displayable)),
                        displayable.getRestoredOpacity(screen.getID()));
        return;
    }
    if (trace.isEnabled(64))
        trace.debug(sFade, nameOf(id), display, opacity, duration);
    if (m_fadeTimer->isActive()) {
        if (trace.isEnabled(64))
            trace.debug(sCancelFade, nameOf(m_fade.m_displayable));
        stopTimer(m_fadeTimer);
        responseFadeComplete(m_fade.m_displayable, m_fade.m_display);
    }
    m_fade.m_mutex.lock(-1);
    m_fade.m_displayable = displayable.getID();
    m_fade.m_display = screen.getID();
    m_fade.m_repeats = FADE_STEPS;
    m_fade.m_steps = FADE_STEPS;
    m_fade.m_opacity = displayable.getRestoredOpacity(screen.getID());
    change = opacity - m_fade.m_opacity;
    m_fade.m_step = change / FADE_STEPS;
    m_fade.m_interval = duration / FADE_STEPS;
    m_fade.m_mutex.unlock();
    if (trace.isEnabled(64))
        trace.debug(sStartTimer, nameOf(m_fade.m_displayable));
    m_fadeTimer->start(m_fade.m_interval, m_fade.m_repeats);
    if (trace.isEnabled(64))
        trace.debug(sFadeStarted, nameOf(m_fade.m_displayable));
    responseFade(m_fade.m_displayable, m_fade.m_display);
}

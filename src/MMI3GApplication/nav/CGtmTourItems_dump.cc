/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z7rgTracePvPKcz=0x08e832b0 _ZN13CGtmViewPoint4dumpEv=0x082314e4 _ZN19CGtmSoftDestination4dumpEv=0x082316f4 */
void rgTrace(void *context, const char *format, ...);

extern int tourItemTrace[] __asm__("d_09b0dac8");
extern const char viewPointText[] __asm__("s_09424ec8");
extern const char viewPointTitle[] __asm__("s_09424ee0");
extern const char viewPointNextHard[] __asm__("s_09424f10");
extern const char viewPointNextSoft[] __asm__("s_09424f24");
extern const char viewPointNextView[] __asm__("s_09424f38");
extern const char viewPointPosition[] __asm__("s_09424f4c");
extern const char softText[] __asm__("s_09424f98");
extern const char softTitle[] __asm__("s_09424fb4");
extern const char softNextHard[] __asm__("s_09424fec");
extern const char softNextSoft[] __asm__("s_09425000");
extern const char softNextView[] __asm__("s_09425014");
extern const char softId[] __asm__("s_09425028");
extern const char softImportance[] __asm__("s_09425034");
extern const char softType[] __asm__("s_09425048");
extern const char softDirection[] __asm__("s_09425058");
extern const char softHeading[] __asm__("s_09425070");
extern const char softPosition[] __asm__("s_09425084");
extern const char softOffsetHard[] __asm__("s_09425098");
extern const char softOffsetSoft[] __asm__("s_094250b4");
extern const char softOffsetView[] __asm__("s_094250d0");

class CGtmTourItem {
protected:
    int m_0[3];
    int m_nextHardDestination;
    int m_16;
    int m_nextSoftDestination;
    int m_24;
    int m_nextViewPoint;
    int m_32[13];
};

class CGtmViewPoint : public CGtmTourItem {
public:
    void dump();

private:
    long m_longitude;
    long m_latitude;
};

class CGtmSoftDestination : public CGtmTourItem {
public:
    void dump();

private:
    unsigned m_id;
    int m_88[3];
    int m_offsetHardDestination;
    int m_offsetSoftDestination;
    int m_offsetViewPoint;
    int m_type;
    int m_importance;
    int m_120;
    int m_longitude;
    int m_latitude;
    int m_direction;
    int m_heading;
};

void CGtmViewPoint::dump()
{
    rgTrace(tourItemTrace, viewPointText);
    rgTrace(tourItemTrace, viewPointTitle);
    rgTrace(tourItemTrace, viewPointNextHard, m_nextHardDestination);
    rgTrace(tourItemTrace, viewPointNextSoft, m_nextSoftDestination);
    rgTrace(tourItemTrace, viewPointNextView, m_nextViewPoint);
    rgTrace(tourItemTrace, viewPointPosition, m_longitude, m_latitude);
}

void CGtmSoftDestination::dump()
{
    rgTrace(tourItemTrace, softText);
    rgTrace(tourItemTrace, softTitle);
    rgTrace(tourItemTrace, softNextHard, m_nextHardDestination);
    rgTrace(tourItemTrace, softNextSoft, m_nextSoftDestination);
    rgTrace(tourItemTrace, softNextView, m_nextViewPoint);
    rgTrace(tourItemTrace, softId, m_id);
    rgTrace(tourItemTrace, softImportance, m_importance);
    rgTrace(tourItemTrace, softType, m_type);
    rgTrace(tourItemTrace, softDirection, m_direction);
    rgTrace(tourItemTrace, softHeading, m_heading);
    rgTrace(tourItemTrace, softPosition, m_longitude, m_latitude);
    rgTrace(tourItemTrace, softOffsetHard, m_offsetHardDestination);
    rgTrace(tourItemTrace, softOffsetSoft, m_offsetSoftDestination);
    rgTrace(tourItemTrace, softOffsetView, m_offsetViewPoint);
}

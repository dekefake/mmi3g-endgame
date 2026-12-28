/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN13CGArrayReaderC1EPKvj=0x08d2f8f0 _ZN20CG3dJVSegmentFactoryC1Ev=0x080c58a0 _Znwj=0x0807e738 _ZN20CGMapJVIntersectionsC2Ev=0x08d55f58 _ZN9CHBClientC2Ev=0x08108aec _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN22CGMapSymbolicJVStyleDBC1EP18CGMapStyleProviderPKci=0x080bfea8 _ZN20CGManeuverAppearanceC1Ev=0x08340e70 _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZN11CG3dJVSceneC1Ev=0x080bee64 _ZN7CHBListI11CGMapJVSignEC1Ev=0x08d2fbcc _ZN14CGManeuverTileC1Ev=0x08d57c94 _ZN10CGManeuverC1Ev=0x08d572c4 _ZN14CGManeuverPathC1Ev=0x08d5641c _ZN12CGeoPositionC1ERKiS1_=0x080c0750 _ZN18CG3dJVSymbolicTurnC1Ev=0x080c33bc _ZN11CGMapJVViewC1EP19CGMapJVConfiguratorP21CGMapJVStatusListener=0x080c13ec _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZTV11CGMapJVView=0x093e13ec _ZN11CGMapJVViewD1Ev=0x080c1290 _ZN11CGMapJVViewD0Ev=0x080c1118 _ZN20CGManeuverAppearanceD1Ev=0x08052a70 _ZN7CHBListI11CGMapJVSignED1Ev=0x080c0930 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN22CGMapSymbolicJVStyleDBD1Ev=0x080bef94 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN9CHBClientD2Ev=0x08108b10 _ZN12CGeoPositionD1Ev=0x0834043a _ZN14CGManeuverTileD1Ev=0x08d57d54 _ZN7CHBListI14CGManeuverPartEC1Ev=0x080c09d4 _ZN7CHBListI14CGManeuverPartED1Ev=0x080c0a0c _ZN7CHBListI14CGManeuverPartE6insertEiiPKS0_=0x080c172c */
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CGMapJVView.h"
#include "CHBTrace.h"
#include "CG3dJVSegmentFactory.h"
#include "CG3dJVSymbolicTurn.h"

extern const CHBTraceInfo traceCreateJunctions __asm__("d_09a6c688");
extern const char s_tileManeuvers[] __asm__("s_093e151c");
extern const char s_calculate[] __asm__("s_093e156c");
extern const char s_beforeCalculate[] __asm__("s_093e1594");
extern const char s_roadClasses[] __asm__("s_093e15c0");
extern const char s_insert[] __asm__("s_093e15d0");
int hasTurnToSign(const CHBList<CGMapJVSign> *signs, unsigned short maneuver) __asm__("FUN_08d2fbe4");

static inline int highway(const CGManeuverTile *tile, const unsigned short maneuver)
{
    const unsigned char index = tile->findManeuver(maneuver);
    int isHighway = 0;
    if (index <= 1)
        isHighway = tile->m_isHighway[index];
    return isHighway;
}

static inline void previous(const CG3dJVScene *&scene)
{
    scene--;
}

void CGMapJVView::createJunctions()
{
    CHBTrace trace(&traceCreateJunctions);
    CHBList<CGManeuverPart> parts;
    for (int tile = TileAmount - 1; tile >= 0; tile--) {
        if ((m_tiles + tile)->m_isLoaded && ((m_tiles + tile)->hasHighway() || (m_tiles + tile)->m_id)) {
            unsigned i = 0;
            trace.info(s_tileManeuvers, (m_tiles + tile)->m_maneuvers[0], (m_tiles + tile)->m_maneuvers[1]);
            for (; i < (m_tiles + tile)->m_maneuverAmount; i++) {
                const unsigned short index = i;
                const unsigned char id = (m_tiles + tile)->maneuver(index);
                int scene;
                for (scene = SceneAmount - 1; scene >= 0; scene--) {
                    if (m_scenes[scene].hasManeuver(id))
                        break;
                }
                if (scene < 0) {
                    CG3dJVSegmentFactory factory;
                    int free;
                    for (free = SceneAmount - 1; free >= 0; free--) {
                        if (!m_scenes[free].m_maneuver)
                            break;
                    }
                    trace.info(s_calculate, (m_tiles + tile)->maneuver(0), (m_tiles + tile)->maneuver(1));
                    if (free >= 0) {
                        trace.info(s_beforeCalculate);
                        m_scenes[free].m_isValid = factory.create((m_tiles + tile), (m_tiles + tile)->maneuver(index),
                                                                   &m_scenes[free], &m_styles);
                    }
                }
            }
        }
    }
    int scene;
    int roadClass;
    int nextRoadClass;
    int isTunnel;
    int isNextTunnel;
    int isHighway;
    int isNextHighway;
    const CG3dJVScene *junction;
    for (scene = SceneAmount - 1, junction = &m_scenes[SceneAmount - 1]; scene >= 0;) {
        if (junction->maneuver()) {
            roadClass = 0;
            nextRoadClass = 0;
            isTunnel = 0;
            isNextTunnel = 0;
            isHighway = 0;
            isNextHighway = 0;
            const unsigned short maneuver = junction->maneuver();
            int tile;
            for (tile = TileAmount - 1; tile >= 0; tile--) {
                if ((m_tiles + tile)->m_isLoaded && (m_tiles + tile)->hasManeuver(maneuver))
                    break;
            }
            if (tile >= 0) {
                roadClass = (m_tiles + tile)->streetClass(0);
                if ((m_tiles + tile)->m_maneuverAmount > 1)
                    nextRoadClass = (m_tiles + tile)->streetClass(1);
                trace.info(s_roadClasses, roadClass, nextRoadClass);
                isTunnel = (m_tiles + tile)->isTunnel(junction->maneuver());
                isNextTunnel = (m_tiles + tile)->isTunnel(junction->nextManeuver());
                isHighway = highway(m_tiles + tile, junction->maneuver());
                isNextHighway = highway(m_tiles + tile, junction->nextManeuver());
            }
            trace.info(s_insert, scene, junction->maneuver(), junction->nextManeuver(), roadClass,
                       nextRoadClass, isTunnel, isNextTunnel, isHighway, isNextHighway);
            junction++;
            junction--;
            CGManeuverPart part(junction->maneuver(), 0, junction->nextManeuver(), roadClass, nextRoadClass,
                                isTunnel, isNextTunnel, 0, hasTurnToSign(&m_signs, junction->maneuver()),
                                hasTurnToSign(&m_signs, (++junction, --junction)->nextManeuver()), isHighway, isNextHighway);
            parts.insert(0, 1, &part);
        }
        scene--;
        previous(junction);
        while (0)
            ;
    }
    m_listener->setAvailableManeuvers(parts);
}

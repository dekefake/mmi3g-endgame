/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZN15CGMapJVRendererC1EP18CGMapStyleProviderP17CGMapWindowClientPKcii20CGLConfigurationList=0x080be87c _ZN19CGMapJVRendererBaseC2EP17CGMapWindowClient=0x080bedf8 _ZN20CGMapBasicInfoDrawerC2Ev=0x08d4fa50 _ZTV16CGMapImageDrawer=0x0982e8fc _ZN24CGMapWindowManagerClientC2Ev=0x08d21544 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZTV15CGMapJVRenderer=0x093e0c8c _ZN15CGMapImageQueueC1Ev=0x08d05664 _ZN22CGMapSymbolicJVStyleDBC1EP18CGMapStyleProviderPKci=0x080bfea8 _ZN16CGMapIconContextC1EP18CGMapStyleProviderPKc=0x08d04e78 _ZN10CGLContextC1EPv=0x08d0753c _ZN13CGMapJVTargetC1Ev=0x08d0678c _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN20CGManeuverAppearanceC1Ev=0x08340e70 _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZN16CGMapJVAnimationC1Ev=0x080c03c8 _ZN20CGLConfigurationListC1ERKS_=0x080bbb08 _ZN13CGMapWindowIdC1Ei=0x080d2bce */
#include "CGMapJVRenderer.h"

class CGMemoryTracker {
public:
    void begin(const CHBString &owner) __asm__("FUN_08cf74ac");
    void end() __asm__("FUN_08cf67f4");
};

extern CGMemoryTracker memoryTracker __asm__("d_09d0b444");
extern const char s_emptyText[] __asm__("s_093e0dd0");
extern const char s_memoryOwner[] __asm__("s_093e0e40");

class CGMemoryScope {
public:
    CGMemoryScope(const char *owner) { memoryTracker.begin(CHBString(owner)); }
    ~CGMemoryScope() { memoryTracker.end(); }
};

CGMapJVRenderer::CGMapJVRenderer(CGMapStyleProvider *provider, CGMapWindowClient *client, const char *name, int kind, int display,
                                 CGLConfigurationList configurations)
    : CGMapJVRendererBase(client), m_styles(provider, name, reinterpret_cast<int>(&m_images)), m_iconContext(provider, name),
      m_metricSystem(0), m_context(0), m_viewport(CScreenPoint(0, 0), CScreenSize(2, 2)), m_isVisible(0), m_x(CoordinateNotSet),
      m_y(CoordinateNotSet), m_text(s_emptyText), m_isTextSet(0), m_maneuver(0), m_isManeuverValid(0), m_distance(0), m_hasDistance(0),
      m_scene(0), m_tile(0), m_tileId(0), m_timer(self()), m_isAnimated(0), m_mode(3), m_background(0), m_isBackgroundChanged(0),
      m_tunnelTexture(0), m_isTunnelTextureChanged(0), m_configurations(configurations), m_window(0), m_isUpdating(0),
      m_isUpdatePending(0)
{
    if (!m_configurations.count())
        m_configurations.append(0);
    m_clearTarget = CScreenSize(0, 0);
    m_styles.getViewport(&m_viewport);
    m_transformation.set(1.5f, -30.0f, 0.0f, 0.0f, 0.0f);
    unsigned amount = 0;
    const int hasClearAreas = m_styles.clearAreas(&amount) != 0;
    createWindow(kind, hasClearAreas);
    if (hasClearAreas) {
        const int kind = m_context.kind();
        if (kind == 1 || kind == 2)
            m_clearTarget.setClipped();
    }
    CGMemoryScope scope(s_memoryOwner);
    m_context.setDisplay(display);
    m_context.init();
    m_size = CScreenSize(1, 1);
    selectConfiguration(0);
    m_context.create(m_size);
    if (!(m_clearTarget == CScreenSize(0, 0)))
        m_context.create(m_clearTarget);
    m_context.activate();
}

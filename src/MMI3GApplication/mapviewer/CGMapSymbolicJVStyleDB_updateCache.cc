/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c __fpscr_values=0x09a61230 */
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CGMapJVRenderer.h"
#include "CHBTrace.h"

class CGMapJVStyleTable {
public:
    int configuration(const CGMapStyleKey &key, unsigned short *value) const __asm__("FUN_08d1db38");
    int flag(const CGMapStyleKey &key, int *value) const __asm__("FUN_08d1db64");
    int number(const CGMapStyleKey &key, int *value) const __asm__("FUN_08d1dab4");
    unsigned viewports(const CGMapStyleKey &key, const CGMapJVViewport **viewports) const __asm__("FUN_08d1c808");
    unsigned screenArea(const CGMapStyleKey &key, const CScreenRect **area) const __asm__("FUN_08d1cf90");
    unsigned tunnels(const CGMapStyleKey &key, const CGMapJVTunnelStyle **tunnels) const __asm__("FUN_08d1c842");
    unsigned data(const CGMapStyleKey &key, const unsigned **data) const __asm__("FUN_08d1cb7e");
    int data(const CGMapStyleKey &key, const unsigned **data, unsigned *size) const __asm__("FUN_08d1db96");
};

void loadStyles(CGMapStyleDB *styles) __asm__("FUN_08d5596c");
void colorToFloats(unsigned color, float *components) __asm__("FUN_080beff8");
void loadClientStyles(int client, CGMapStyleKey &key, int part, const CGMapJVStyleTable *table) __asm__("FUN_08d05250");

extern const CHBTraceInfo traceUpdateCache __asm__("d_09a6c5a0");
extern const char s_styleFile[] __asm__("s_093e10ec");
extern const char s_day[] __asm__("s_093e1108");
extern const char s_night[] __asm__("s_093e110c");
extern const char s_type[] __asm__("s_093e1114");
extern const char s_config[] __asm__("s_093e111c");
extern const char s_signRect[] __asm__("s_093e1124");
extern const char s_streetColor[] __asm__("s_093e1130");
extern const char s_stripeColor[] __asm__("s_093e113c");
extern const char s_groundColor[] __asm__("s_093e1148");
extern const char s_tunnelConfig[] __asm__("s_093e1154");
extern const char s_borderWidth[] __asm__("s_093e1164");
extern const char s_serviceDistance[] __asm__("s_093e1170");
extern const char s_tunnelBorderWidth[] __asm__("s_093e1188");
extern const char s_arrowBetweenLanes[] __asm__("s_093e119c");
extern const char s_arrow[] __asm__("s_093e11b0");
extern const char s_transformation[] __asm__("s_093e11b8");
extern const char s_oldFormat[] __asm__("s_093e11c8");
extern const char s_transformations[] __asm__("s_093e1224");
extern const char s_transformationRules[] __asm__("s_093e1234");

enum { OldTransformationSize = 84, TransformationSize = 105, NewTransformationSize = 176 };

static inline const CGMapJVStyleTable *styleTable(const int *data)
{
    return reinterpret_cast<const CGMapJVStyleTable *>(data);
}

void CGMapSymbolicJVStyleDB::updateCache()
{
    CHBTrace trace(&traceUpdateCache);
    m_key.set(m_isNight ? s_day : s_night, 2);
    loadStyles(this);
    m_key.set(s_type, 4);
    m_borderWidth = 0.0f;
    register int zero __asm__("r8") = 0;
    m_178 = zero;
    m_ec = ((int)this & 2) >> 2;
    m_viewports = (const CGMapJVViewport *)zero;
    m_transformations = (const int *)zero;
    m_typedTransformations = (const int *)zero;
    m_ranges = (const CGMapJVConfigurationRange *)zero;
    m_rangeAmount = zero;
    if (styleTable(m_8)->configuration(m_key, &m_ec)) {
        m_key.set(s_config, 4);
        m_viewportAmount = styleTable(m_8)->viewports(m_key, &m_viewports);
        if (m_viewportAmount && m_viewports) {
            if (m_viewport >= m_viewportAmount)
                m_viewport = zero;
            if (m_hasConfigurations) {
                const unsigned configuration = m_configuration;
                m_viewport = configuration;
                if (configuration >= m_viewportAmount)
                    m_viewport = zero;
            }
            m_screen = CScreenRect(CScreenPoint(0, 0), CScreenSize(0, 0));
            const CScreenRect *area = 0;
            m_key.set(s_signRect, 4);
            if (styleTable(m_8)->screenArea(m_key, &area) && area)
                m_screen = *area;
            m_stippleWidth = m_viewports[m_viewport].m_30[0] * (1.0f / 65536);
            m_laneWidth = m_viewports[m_viewport].m_30[1] * (1.0f / 65536);
            int number = 0;
            m_key.set(s_streetColor, 4);
            if (styleTable(m_8)->number(m_key, &number))
                colorToFloats(number, &m_lineColor.m_red);
            m_key.set(s_stripeColor, 4);
            if (styleTable(m_8)->number(m_key, &number))
                colorToFloats(number, &m_stippleColor.m_red);
            m_key.set(s_groundColor, 4);
            if (styleTable(m_8)->number(m_key, &number))
                colorToFloats(number, m_backgroundColor);
            m_key.set(s_tunnelConfig, 4);
            m_1f0 = styleTable(m_8)->tunnels(m_key, &m_tunnels);
            m_key.set(s_borderWidth, 4);
            if (styleTable(m_8)->number(m_key, &number))
                m_borderWidth = (float)(double)(unsigned)number * (1.0f / 65536);
            m_key.set(s_serviceDistance, 4);
            if (styleTable(m_8)->number(m_key, &number))
                m_1d4 = (float)(double)(unsigned)number * (1.0f / 65536);
            m_key.set(s_tunnelBorderWidth, 4);
            if (styleTable(m_8)->number(m_key, &number))
                m_wideBorderWidth = (float)(double)(unsigned)number * (1.0f / 65536);
            m_key.set(s_arrowBetweenLanes, 4);
            styleTable(m_8)->flag(m_key, &m_17c);
            m_key.set(s_arrow, 4);
            m_arrow.load(m_key, reinterpret_cast<const CGMapStyleTable *>(m_8));
            m_key.set(s_transformation, 4);
            unsigned size = styleTable(m_8)->data(m_key, reinterpret_cast<const unsigned **>(&m_transformations));
            if (m_transformations) {
                trace.error(s_oldFormat);
                if (size == OldTransformationSize) {
                    m_178 = 1;
                    m_188 = 1;
                } else if (size >= TransformationSize) {
                    m_188 = size / TransformationSize;
                    if (size != m_188 * TransformationSize)
                        hbAssertFailed(222, s_styleFile);
                } else {
                    hbAssertFailed(226, s_styleFile);
                }
            }
            m_key.set(s_transformations, 4);
            size = styleTable(m_8)->data(m_key, reinterpret_cast<const unsigned **>(&m_typedTransformations));
            if (size) {
                m_188 = size / NewTransformationSize;
                m_18a = size / 16;
            }
            m_key.set(s_transformationRules, 4);
            const unsigned *ranges = 0;
            if (styleTable(m_8)->data(m_key, &ranges, &m_rangeAmount) && m_rangeAmount) {
                m_rangeAmount = m_rangeAmount * 4 / sizeof(CGMapJVConfigurationRange);
                m_ranges = reinterpret_cast<const CGMapJVConfigurationRange *>(ranges);
            }
            if (m_client)
                loadClientStyles(m_client, m_key, 4, styleTable(m_8));
        }
    }
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZTV22CGMapSymbolicJVStyleDB=0x093e0fe8 _ZN18CGMapJVArrowColorsC1Ev=0x080c00dc _ZN22CGMapSymbolicJVStyleDBC1EP18CGMapStyleProviderPKci=0x080bfea8 _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 memset=0x0804b7cc __fpscr_values=0x09a61230 _ZN12CGMapStyleDBC2EP18CGMapStyleProviderPKc=0x08d55838 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN24CGMapJVTransformationRowC1Eih=0x080bf118 */
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CGMapJVRenderer.h"
#include "CHBTrace.h"

extern "C" void *memset(void *destination, int value, unsigned size);
int formatText(char *text, const char *format, ...) __asm__("FUN_0804bf58");
void colorToFloats(unsigned color, float *components) __asm__("FUN_080beff8");

extern const char s_styleFile[] __asm__("s_093e10ec");
extern const char s_empty[] __asm__("s_093e1248");
extern const char s_number[] __asm__("s_093e125c");
extern const char s_defaultConfiguration[] __asm__("s_093e1260");
extern const CHBTraceInfo traceTransformation __asm__("d_09a6c5ac");
extern const char s_lookup[] __asm__("s_093e1000");
extern const char s_typeMissing[] __asm__("s_093e1018");
extern const char s_typedTransformation[] __asm__("s_093e1068");
extern const char s_transformation[] __asm__("s_093e1090");
extern const char s_oldTransformation[] __asm__("s_093e10c8");

void colorToFloats(unsigned color, float *components)
{
    if (components) {
        *components = ((color >> 16) & 0xff) / 255.0f;
        components++;
        *components = ((color >> 8) & 0xff) / 255.0f;
        components++;
        *components = (color & 0xff) / 255.0f;
        components++;
        *components = (color >> 24) / 255.0f;
    }
}

unsigned short CGMapSymbolicJVStyleDB::configurationIndex(unsigned from, unsigned maneuver, unsigned state,
                                                          unsigned short distance) const
{
    unsigned short index = 0;
    if (m_ranges) {
        for (unsigned i = 0; i < m_rangeAmount; i++) {
            const CGMapJVConfigurationRange &range = m_ranges[i];
            if (from >= range.m_minimumFrom && from <= range.m_maximumFrom && maneuver >= range.m_minimumManeuver &&
                maneuver <= range.m_maximumManeuver && state >= range.m_minimumState &&
                state <= range.m_maximumState && distance >= range.m_minimumDistance &&
                distance <= range.m_maximumDistance) {
                index = range.m_index;
                break;
            }
        }
    }
    return index;
}

const CGImage *CGMapSymbolicJVStyleDB::loadImage(CScreenPoint *position, void *context) const
{
    const CGImage *image = loadOverlayImage(position, context);
    if (image) {
        if (m_viewports && m_viewports[m_viewport].m_image)
            hbAssertFailed(497, s_styleFile);
    } else if (m_viewports &&
               m_viewports[m_viewport].m_image &&
               m_viewportAmount) {
        *position = m_viewports[m_viewport].m_imagePosition;
        image = loadStyleImage(&m_provider->m_images,
                               m_viewports[m_viewport].m_image, context,
                               &m_provider->m_path);
    }
    return image;
}

int CGMapSymbolicJVStyleDB::update(unsigned state)
{
    if (m_isConfigurationSet)
        return m_configuration;
    if (m_hasConfigurations) {
        const unsigned char previous = m_configuration;
        const unsigned configuration = selectConfiguration();
        m_configuration = configuration;
        m_viewport = configuration;
        if (configuration >= m_viewportAmount)
            m_viewport = 0;
        if (m_configuration != previous) {
            char name[20];
            name[0] = s_empty[0];
            memset(name + 1, 0, sizeof name - 1);
            formatText(name, s_number, m_configuration);
            m_key.set(name, 1);
            updateCache();
        }
    } else if (m_viewports) {
        m_viewport = 0;
        for (int i = m_viewportAmount - 1; i >= 0; i--) {
            const CGMapJVViewport &viewport = m_viewports[i];
            if (viewport.m_state == (viewport.m_stateMask & state)) {
                m_viewport = i;
                break;
            }
        }
    }
    return (unsigned char)m_viewport;
}

int CGMapSymbolicJVStyleDB::setNight(int flags, int mask)
{
    int isNight = m_isNight;
    if (mask & 1)
        isNight = flags & 1;
    const int isChanged = m_isNight != isNight;
    m_isNight = isNight;
    if (isChanged)
        updateCache();
    return isChanged;
}

CGMapSymbolicJVStyleDB::CGMapSymbolicJVStyleDB(CGMapStyleProvider *provider, const char *name, int client)
    : CGMapStyleDB(provider, name), m_client(client), m_ec(0), m_isNight(1), m_viewports(0),
      m_viewportAmount(0), m_viewport(0), m_screen(CScreenPoint(0, 0), CScreenSize(0, 0)), m_178(0),
      m_17c(1), m_transformations(0), m_typedTransformations(0), m_188(0), m_18a(0), m_ranges(0), m_rangeAmount(0), m_stippleWidth(0.4f),
      m_laneWidth(5.0f), m_borderWidth(0.0f), m_wideBorderWidth(0.0f), m_1d4(0.0f), m_isBorderWide(0), m_animation(2),
      m_animationTime(15), m_animationInterval(100), m_1e4(1), m_1e8(1), m_tunnels(0), m_tunnelTexture(0)
{
    m_key.set(name, 0);
    m_key.set(s_defaultConfiguration, 1);
    m_lineColor.m_red = 0.5f;
    m_lineColor.m_green = 0.5f;
    m_lineColor.m_blue = 0.5f;
    m_lineColor.m_alpha = 1.0f;
    m_stippleColor.m_red = 1.0f;
    m_stippleColor.m_green = 1.0f;
    m_stippleColor.m_blue = 1.0f;
    m_stippleColor.m_alpha = 1.0f;
    m_backgroundColor[0] = 1.0f;
    m_backgroundColor[1] = 1.0f;
    m_backgroundColor[2] = 1.0f;
    m_backgroundColor[3] = 1.0f;
    updateCache();
}

class CGMapJVTransformationRow {
public:
    CGMapJVTransformationRow(int type, unsigned char row);

    int m_type;
    unsigned char m_row;
};

template <unsigned Amount>
static inline int findRow(const CGMapJVTransformationRow (&rows)[Amount], int type)
{
    unsigned i = 0;
    int row = 0;
    for (; i < Amount; i++) {
        if (rows[i].m_type == type) {
            row = rows[i].m_row;
            break;
        }
    }
    return row;
}

void CGMapSymbolicJVStyleDB::getTransformation(CGMapJVTransformation *const transformation, unsigned short index,
                                               unsigned type, int mode) const
{
    CHBTrace trace(&traceTransformation);
    trace.info(s_lookup, index, type);
    if (m_typedTransformations) {
        if (!*m_typedTransformations) {
            trace.error(s_typeMissing);
            const CGMapJVTransformationRow rows[] = {
                CGMapJVTransformationRow(16, 0), CGMapJVTransformationRow(15, 1), CGMapJVTransformationRow(18, 2),
                CGMapJVTransformationRow(17, 3), CGMapJVTransformationRow(19, 4), CGMapJVTransformationRow(20, 5),
                CGMapJVTransformationRow(35, 6), CGMapJVTransformationRow(34, 7), CGMapJVTransformationRow(41, 8),
                CGMapJVTransformationRow(40, 9), CGMapJVTransformationRow(11, 10)
            };
            int position = findRow(rows, type) * 16 + mode * 5;
            if (index < m_188)
                position += index * 176;
            position++;
            transformation->set(m_typedTransformations[position] / 65536.0f,
                                m_typedTransformations[position + 1] / 65536.0f,
                                m_typedTransformations[position + 2] / 65536.0f,
                                m_typedTransformations[position + 3] / 65536.0f,
                                m_typedTransformations[position + 4] / 65536.0f);
            trace.info(s_typedTransformation, m_typedTransformations[position], m_typedTransformations[position + 1],
                       m_typedTransformations[position + 2], m_typedTransformations[position + 3],
                       m_typedTransformations[position + 4]);
            trace.info(s_transformation, transformation->m_scale, transformation->m_angleX, transformation->m_x,
                       transformation->m_y, transformation->m_angleZ);
        } else {
            unsigned short i = 0;
            unsigned short found = 0;
            for (; (i < m_18a) & (found <= index); i++) {
                int first = i * 16;
                if (type == m_typedTransformations[first]) {
                    int position = first + mode * 5 + 1;
                    found++;
                    transformation->set(m_typedTransformations[position] / 65536.0f,
                                        m_typedTransformations[position + 1] / 65536.0f,
                                        m_typedTransformations[position + 2] / 65536.0f,
                                        m_typedTransformations[position + 3] / 65536.0f,
                                        m_typedTransformations[position + 4] / 65536.0f);
                    trace.info(s_typedTransformation, m_typedTransformations[position], m_typedTransformations[position + 1],
                               m_typedTransformations[position + 2], m_typedTransformations[position + 3],
                               m_typedTransformations[position + 4]);
                    trace.info(s_transformation, transformation->m_scale, transformation->m_angleX, transformation->m_x,
                               transformation->m_y, transformation->m_angleZ);
                }
            }
        }
    } else {
        const CGMapJVTransformationRow rows[] = {
            CGMapJVTransformationRow(15, 0), CGMapJVTransformationRow(16, 0), CGMapJVTransformationRow(17, 1),
            CGMapJVTransformationRow(18, 1), CGMapJVTransformationRow(19, 2), CGMapJVTransformationRow(20, 3),
            CGMapJVTransformationRow(35, 4), CGMapJVTransformationRow(34, 5), CGMapJVTransformationRow(11, 6)
        };
        int row = findRow(rows, type);
        if (m_transformations) {
            int size = m_178 ? 4 : 5;
            int position = size * row * 3 + size * mode;
            if (index < m_188)
                position += index * 105;
            transformation->set(m_transformations[position] / 65536.0f,
                                m_transformations[position + 1] / 65536.0f,
                                m_transformations[position + 2] / 65536.0f,
                                m_transformations[position + 3] / 65536.0f,
                                !m_178 ? m_transformations[position + 4] / 65536.0f : 0.0f);
            trace.info(s_oldTransformation, m_transformations[position], m_transformations[position + 1],
                       m_transformations[position + 2], m_transformations[position + 3], m_transformations[position + 4]);
        }
        trace.info(s_transformation, transformation->m_scale, transformation->m_angleX, transformation->m_x,
                   transformation->m_y, transformation->m_angleZ);
    }
}

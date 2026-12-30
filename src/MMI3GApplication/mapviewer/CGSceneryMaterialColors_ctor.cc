/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CGSceneryMaterialColorsC1ERK23CGSceneryMaterialSource=0x0936b02e */
#include "CGSceneryAccessor.h"

static inline unsigned packColor(const unsigned char channels[4])
{
    unsigned rg = (channels[0] << 16) | (channels[1] << 8);
    unsigned char blue = channels[2];
    unsigned char alpha = channels[3];
    return rg | blue | (alpha << 24);
}

struct CGSceneryMaterialColors {
    CGSceneryMaterialColors(const CGSceneryMaterialSource &source);

    unsigned m_ambient;
    unsigned m_diffuse;
    unsigned m_specular;
    unsigned char m_shininess;
};

CGSceneryMaterialColors::CGSceneryMaterialColors(const CGSceneryMaterialSource &source)
    : m_ambient(packColor(source.m_ambient)),
      m_diffuse(packColor(source.m_diffuse)),
      m_specular(packColor(source.m_specular)),
      m_shininess(source.m_shininess)
{
}

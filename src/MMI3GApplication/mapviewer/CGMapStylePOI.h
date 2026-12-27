#ifndef CGMAPSTYLEPOI_H
#define CGMAPSTYLEPOI_H

#pragma interface
#include "CGMapStylePoint.h"

struct SGMapStyleShadow;

class CGMapStylePOI : public CGMapStylePoint {
public:
    enum { TypeNone = 0xffff, TypeDefault = 0xfffe, TypeTunnel = 0xfffd };

    CGMapStylePOI(CGMapPointContext *context, int event, const SGMapStyleShadow **shadow);
    CGMapStylePOI(CGMapPointContext *context, unsigned short type, const SGMapStyleShadow **shadow, int isGdbType);
    CGMapStylePOI(CGMapPointContext *context, unsigned short type, unsigned short subType,
                  const SGMapStyleShadow **shadow, int isGdbType);
    virtual ~CGMapStylePOI();
    void *operator new(unsigned size) throw() __asm__("FUN_0807e738");
    virtual void releaseTexture(SGMapPointDrawing *drawing, int isContained);
    virtual int isContainer();
    virtual void draw();
    virtual int iconSize(SGMapStyleIconSize *size, SGMapStylePosition *anchor, int isContained);
    virtual CGMapStyleTexture *acquireIcon(SGMapPointDrawing *drawing, int isContained);

    unsigned short type() const { return m_type; }
    unsigned short subType() const { return m_subType; }

    void drawIcon(CGMapDrawContext *context, CGMapDrawTargetPtr &result, const CGNamePoint &position, int isSelected,
                  int isContained, const CGNamePoint *containedPosition) __asm__("FUN_0927a830");

private:
    enum { FlagWithIcon = 1, ShadowBit = 2, ContainerBit = 5, ContainedPositionBit = 6 };

    void selectEntry() __asm__("FUN_0927a4c4");

    int usesContainedPosition()
    {
        selectEntry();
        int result = 0;
        if (m_entry && (m_entry->m_flags >> ContainedPositionBit & 1))
            result = 1;
        return result;
    }
    int drawContained(CGMapDrawContext *context, const CGNamePoint &position, unsigned key,
                      const SGMapStylePosition &anchor, const CGNamePoint &offset, const CGNameColor &color);

    unsigned m_entryCount;
    const SGMapStylePointEntry *m_entries;
    const SGMapStylePointEntry *m_entry;
    unsigned short m_type;
    unsigned short m_subType;
    unsigned m_scale;
    int m_colorScheme;
    int m_variant;
    CGMapStyleTexture m_texture;
    CGMapStyleTexture m_containedTexture;
    unsigned short m_textureUsers;
    unsigned short m_containedTextureUsers;
    int m_isGdbType;
    const SGMapStyleShadow **m_shadow;
};

#endif

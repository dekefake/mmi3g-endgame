/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: sprintf=0x0804bf58 _ZN14CGMapStylePath3setEPKcj=0x08d1c220 _ZN11CGNameColorC1Ej=0x08cf939e _ZN11CGNameColorC1Effff=0x08cf9324 */
#include "CGMapStylePOI.h"

extern const char s_099fce8c[] __asm__("s_099fce8c");
extern const char s_099fce94[] __asm__("s_099fce94");

extern "C" int sprintf(char *target, const char *format, ...);

inline int CGMapStylePOI::drawContained(CGMapDrawContext *context, const CGNamePoint &position, unsigned key,
                                        const SGMapStylePosition &anchor, const CGNamePoint &offset,
                                        const CGNameColor &color)
{
    CGMapNameIcon *contained = m_context->m_images->icon(key, context);
    if (contained)
        context->drawImage(contained, CGNameColor(0), relativeTo(position, anchor), 0.0f, offset, color);
    return !(m_entry->m_flags & FlagWithIcon);
}

void CGMapStylePOI::drawIcon(CGMapDrawContext *context, CGMapDrawTargetPtr &result, const CGNamePoint &position,
                             int isSelected, int isContained, const CGNamePoint *containedPosition)
{
    selectEntry();
    if (m_entry) {
        unsigned containedIcon = 0;
        SGMapStylePosition containedAnchor(0, 0);
        bool atContainedPosition = false;
        if (isContained) {
            if (m_entry->m_smallIcon) {
                containedIcon = m_entry->m_smallIcon;
                containedAnchor.m_x = m_entry->m_smallAnchor.m_x;
                containedAnchor.m_y = m_entry->m_smallAnchor.m_y;
                atContainedPosition = usesContainedPosition();
            } else {
                CGMapStylePOI *container = m_context->containerStyle();
                if (container) {
                    if (container != this)
                        container->selectEntry();
                    if (container->m_entry && container->m_entry->m_icon) {
                        const SGMapStylePosition &anchor = container->m_entry->m_anchor;
                        containedIcon = container->m_entry->m_icon;
                        containedAnchor.m_x = anchor.m_x;
                        containedAnchor.m_y = anchor.m_y;
                        atContainedPosition = container->usesContainedPosition();
                    }
                }
            }
        }
        const SGMapStyleAnimationFrame *frames = 0;
        unsigned frameCount = 0;
        if (isSelected) {
            char name[28];
            sprintf(name, s_099fce8c, m_entry->m_animation);
            m_context->m_path.set(name, 6);
            frameCount = m_context->m_properties.animation(m_context->m_path, &frames);
        }
        if (frames) {
            unsigned key = m_entry->m_icon;
            SGMapSelectableAnchor anchor(m_entry->m_anchor);
            if (m_entry->m_selectedIcon) {
                key = m_entry->m_selectedIcon;
                anchor.m_x = m_entry->m_selectedAnchor.m_x;
                anchor.m_y = m_entry->m_selectedAnchor.m_y;
            }
            if (atContainedPosition && containedPosition) {
                if (!containedIcon) {
                    containedIcon = key;
                    containedAnchor.m_x = anchor.m_x;
                    containedAnchor.m_y = anchor.m_y;
                }
                drawAnimated(context, position, result, frames, frameCount, containedIcon, containedAnchor,
                             m_entry->m_flags & FlagWithIcon ? key : 0, anchor, containedPosition, key, &anchor);
            } else {
                SGMapStylePosition none(0, 0);
                drawAnimated(context, position, result, frames, frameCount, key, anchor, 0, none, 0, 0, 0);
            }
        } else {
            CGMapNameIcon *icon = m_context->m_images->icon(m_entry->m_icon, context);
            if (icon) {
                CGMapDrawTarget *target = context->begin(m_context->m_layerTable.m_layers[SGMapLayerTable::LayerPOI]);
                if (target) {
                    CGNamePoint offset(0, 0);
                    CGNameColor color(0.0f, 0.0f, 0.0f, 0.5f);
                    if (m_shadow && *m_shadow && (m_entry->m_flags >> ShadowBit & 1)) {
                        const int *words = (*m_shadow)->m_words;
                        offset.m_x = words[0];
                        offset.m_y = words[1];
                        color = CGNameColor((*m_shadow)->m_words[2]);
                    }
                    if (isSelected && m_entry->m_selectedIcon) {
                        CGMapNameIcon *selected = m_context->m_images->icon(m_entry->m_selectedIcon, context);
                        if (selected)
                            context->drawImage(selected, CGNameColor(0),
                                               CGMapSelectedIconPosition(position, m_entry->m_selectedAnchor), 0.0f,
                                               offset, color);
                    }
                    if (!(containedIcon
                          && drawContained(context, position, containedIcon, containedAnchor, offset, color)))
                        context->drawImage(icon, CGNameColor(0), relativeTo(position, m_entry->m_anchor), 0.0f, offset,
                                           color);
                    context->end();
                    result.attachImage(target, s_099fce94);
                }
            }
        }
    }
}

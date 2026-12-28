/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "elementtree.h"

void placeClear(Place *place) __asm__("FUN_08a50454");
void placeClear(Place *place)
{
    place->offset = 0;
    place->length = 0;
}

void placeSet(Place *place, void *node, int offset) __asm__("FUN_08a4f85c");
void placeSet(Place *place, void *node, int offset)
{
    place->node = node;
    place->offset = offset;
    place->length = 0;
}

int isAncestor(Element *element, Element *ancestor) __asm__("FUN_08a4fb88");
int isAncestor(Element *element, Element *ancestor)
{
    if (!ancestor)
        return 0;
    while (element) {
        if (element == ancestor)
            return 1;
        element = element->parent;
    }
    return 0;
}

int elementAlignment(Element *element) __asm__("FUN_08a50fd2");
int elementAlignment(Element *element)
{
    if (!element->node)
        return 0;
    return (*element->node)->flags & 0xf00;
}

int elementKind(Element *element) __asm__("FUN_08a50ff8");
int elementKind(Element *element)
{
    if (!element->node)
        return 0;
    return (*element->node)->flags & 0xfff000;
}

Element *containerOf(Element *element, Element *start) __asm__("FUN_08a57094");
Element *containerOf(Element *element, Element *start)
{
    Element *root = element->root;
    Element *at;
    if (!start)
        return root;
    for (at = start; at != root; at = at->parent)
        if (at->flags & 0x10)
            break;
    return at;
}

void resetLayout(Element *element) __asm__("FUN_08a4f80c");
void resetLayout(Element *element)
{
    if (!(element->layoutFlags & 0x100))
        return;
    element->unknown36 = 0;
    element->state &= ~4;
    element->unknown104 = 0;
    element->unknown84 = 0;
    element->layoutFlags &= ~0xff;
    element->unknown40 = 0;
    element->width = 0x7fffffff;
    element->unknown44 = 0;
    element->unknown88 = 0;
    element->style &= ~6;
}

void enableLayout(Element *element) __asm__("FUN_08a4f5ec");
void enableLayout(Element *element)
{
    element->state |= 0x1820;
    element->state |= 0x2000;
    element->style |= 0x380;
    element->style |= 0x1800;
    element->style &= ~0x10000;
}

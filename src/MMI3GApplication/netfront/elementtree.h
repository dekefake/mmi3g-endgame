#ifndef NETFRONT_ELEMENTTREE_H
#define NETFRONT_ELEMENTTREE_H

typedef struct Element Element;
typedef struct Browser Browser;
typedef struct Document Document;

typedef struct Place {
    void *node;
    short offset;
    short length;
} Place;

typedef struct ElementNode {
    int unknown0;
    int flags;
} ElementNode;

struct Element {
    Document *document;
    int flags;
    int state;
    int style;
    char unknown16[20];
    int unknown36;
    int unknown40;
    int unknown44;
    char unknown48[28];
    int layoutFlags;
    int unknown80;
    int unknown84;
    int unknown88;
    char unknown92[12];
    int unknown104;
    int width;
    char unknown112[16];
    ElementNode **node;
    char unknown132[28];
    Element *root;
    char unknown164[4];
    unsigned int border;
    char unknown172[16];
    Element *parent;
};

#endif

#ifndef CTILEACCESSOR_H
#define CTILEACCESSOR_H

#pragma interface

#include "CAtlasFields.h"
#include "CGHydraInterface.h"
#include "CGnTrace.h"

struct SGdbMapPoint;

struct STilePoint {
    int m_x;
    int m_y;
    int m_height;
    short m_12;
    unsigned short m_identifier;
};

struct STileOrigin {
    int m_x;
    int m_y;
    int m_height;
    short m_12;
    short m_14;
};

struct SGdbNamingItem {
    unsigned short m_element;
    unsigned short m_nameKind;
    unsigned m_size;
    int m_minimumScale;
    int m_maximumScale;
    char m_language[4];
    unsigned short m_count;
};

struct SGdbNameReference;

typedef int (*NameComparator)(const SGdbNameReference &first, const SGdbNameReference &second);

struct STileRect {
    void clear() __asm__("FUN_092467c8");

    int m_left;
    int m_top;
    int m_right;
    int m_bottom;
};

struct STileBasicAttributes {
    enum { CodeType = 0, CodeClass = 1, CodeLevel = 2, CodeKind = 3 };

    void clearCodes()
    {
        m_codes[0] = 0;
        m_codes[1] = 0;
        m_codes[2] = 0;
        m_codes[3] = 0;
    }
    void setForm(int form) { m_18 = form; }
    void clear(int none)
    {
        m_8 = none;
        m_12 = none;
        m_16 = none;
        m_18 = none;
        m_19 = false;
        m_20 = none;
        m_22 = false;
        m_23 = false;
        m_24 = false;
        m_25 = false;
        m_26 = false;
        m_27 = false;
        m_28 = false;
        m_29 = -1;
        m_30 = false;
    }

    unsigned short m_codes[4];
    int m_8;
    int m_12;
    short m_16;
    signed char m_18;
    unsigned char m_19;
    short m_20;
    signed char m_22;
    bool m_23;
    unsigned char m_24;
    unsigned char m_25;
    unsigned char m_26;
    unsigned char m_27;
    unsigned char m_28;
    signed char m_29;
    bool m_30;
};

class IPointsReceiver {
public:
    virtual int addPoint(unsigned short index, int x, int y, short height);
    virtual int addPoint(unsigned short index, int x, int y, unsigned short flags);
    virtual int addPoint(unsigned short index, int x, int y, short height, unsigned short identifier) = 0;
};

class CPointArrayReceiver : public IPointsReceiver {
public:
    CPointArrayReceiver(unsigned short first, unsigned short size, STilePoint *points) __asm__("FUN_09246da8");
    virtual int addPoint(unsigned short index, int x, int y, short height);
    virtual int addPoint(unsigned short index, int x, int y, unsigned short flags);
    virtual int addPoint(unsigned short index, int x, int y, short height, unsigned short identifier);

    unsigned short m_first;
    unsigned short m_size;
    STilePoint *m_points;
};

class CTileAccessor : public CAtlasAccessorBase {
public:
    CTileAccessor();
    virtual ~CTileAccessor();
    virtual EAccessorType getType() const __asm__("FUN_09246850");
    virtual const CTileAccessor *getTileAccessor() const __asm__("FUN_09246854");
    virtual unsigned getNumberOfElements() const __asm__("FUN_09246858");
    virtual unsigned getNumberOfElementsOfForm(int form) const __asm__("FUN_0924685c");
    virtual unsigned getFirstIndexOfForm(int form) const __asm__("FUN_09246860");
    virtual int getLastIndexOfForm(int form) const __asm__("FUN_09246864");
    virtual int getForm(unsigned elementIndex) const;
    virtual unsigned getFirstDrawnIndexOfForm(int form) const __asm__("FUN_092468ec");
    virtual int getLastDrawnIndexOfForm(int form) const __asm__("FUN_092468f0");
    virtual unsigned getNumberOfNamingItems() const __asm__("FUN_09246900");
    virtual int getNamingItem(unsigned index, void *options, unsigned size, char *name, SGdbNamingItem &item) const
        __asm__("FUN_09246904");
    virtual unsigned getNumberOfNamedElements() const __asm__("FUN_09246938");
    virtual bool getNamedElement(unsigned index, unsigned short &element, unsigned short &name,
                                 unsigned short *count) const __asm__("FUN_0924693c");
    virtual unsigned getNumberOfNames(unsigned elementIndex) const __asm__("FUN_0924694e");
    virtual int getDisplayName(unsigned elementIndex, unsigned nameIndex, void *context, unsigned size, char *name,
                               unsigned short *type, bool *isLast) const;
    virtual NameComparator getNameComparator() const __asm__("FUN_09246a0c");
    virtual void getBasicAttributes(unsigned elementIndex, STileBasicAttributes &attributes) const;
    virtual int getExtendedAttribute(unsigned elementIndex) const;
    virtual void getBoundings(unsigned elementIndex, STileRect &rect) const;
    virtual unsigned getNumberOfPoints(unsigned elementIndex) const;
    virtual unsigned getPoints(unsigned elementIndex, unsigned short first, unsigned step,
                               IPointsReceiver &receiver) const;
    virtual void getOrigin(STileOrigin &origin, char &shift) const __asm__("FUN_09246d0c");
    virtual unsigned getTmcRanges(unsigned elementIndex) const;

    unsigned readPoints(unsigned elementIndex, unsigned short first, unsigned step, unsigned short size,
                              STilePoint *points) const;
};

class CRouteTileAccessor : public CTileAccessor {
public:
    CRouteTileAccessor();
    virtual ~CRouteTileAccessor();
    virtual EAccessorType getType() const __asm__("FUN_093c2f70");
    virtual const CRouteTileAccessor *getRouteTileAccessor() const __asm__("FUN_093c2f74");
    virtual int findPosition(unsigned vectorIndex, STilePoint &position, unsigned short &line, unsigned short &first,
                             unsigned short &last, SGdbMapPoint *mapPosition) const __asm__("FUN_093c2f78");
    virtual void getVectorRange(int &first, int &last) const __asm__("FUN_093c2f7c");
};

#endif

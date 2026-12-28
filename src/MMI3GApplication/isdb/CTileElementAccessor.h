#ifndef CTILEELEMENTACCESSOR_H
#define CTILEELEMENTACCESSOR_H

#pragma interface

enum EElementForm { ElementForm_Undefined, ElementForm_Point };

struct TElementAttributes {
    enum { Kind_Poi = 6, Kind_Trail = 8 };

    short m_kind;
    short m_category;
    short m_4;
    short m_6;
    int m_8;
    int m_12;
    short m_pointAmount;
    char m_18;
    char m_priority;
    short m_20;
    char m_22;
    char m_23;
    char m_24;
    char m_25;
    char m_26;
    char m_27;
    char m_28;
    char m_29;
    char m_30;
};

struct TElementBounds {
    int m_left;
    int m_bottom;
    int m_right;
    int m_top;
};

class CElementPointReceiver {
public:
    virtual int addPoint(int index, int x, int y, int attribute) = 0;
};

struct SElementOrigin {
    int m_x;
    int m_y;
    int m_height;
    short m_12;
    short m_14;
};

struct SNamingItem {
    unsigned short m_element;
    unsigned short m_nameKind;
    unsigned m_size;
    int m_minimumScale;
    int m_maximumScale;
    char m_language[4];
    unsigned short m_count;
};

struct SElementNameReference;

typedef int (*ElementNameComparator)(const SElementNameReference &first, const SElementNameReference &second);

class CTileElementAccessor {
public:
    CTileElementAccessor();
    virtual ~CTileElementAccessor();

protected:
    int m_4;
};

struct SLitPoi {
    int m_x;
    int m_y;
    short m_8;
    short m_10;
    unsigned char m_12;
    char m_13;
    char m_14;
    char m_15;
    short m_16;
    unsigned short m_18;
    unsigned short m_recordIndex;
    short m_22;
    int m_24;
    int m_28;
};

class CLitPoiTileContent {
public:
    unsigned getNumberOfPoi() const { return m_numberOfPoi; }
    const SLitPoi &getPoi(unsigned short index) const { return getPois()[index]; }
    int getTileIndex() const { return m_tileIndex; }

private:
    const SLitPoi *getPois() const { return reinterpret_cast<const SLitPoi *>(this + 1); }

    unsigned m_numberOfPoi;
    int m_tileIndex;
};

class CLitPoiTileAccessor : public CTileElementAccessor {
public:
    CLitPoiTileAccessor(const CLitPoiTileContent &content, unsigned firstRecord, int numberOfPoi);
    virtual ~CLitPoiTileAccessor();
    virtual unsigned getNumberOfElements() const __asm__("FUN_09253a9c");
    virtual unsigned getFirstDrawnIndexOfForm(int form) const __asm__("FUN_09253c78");
    virtual int getLastDrawnIndexOfForm(int form) const __asm__("FUN_09253c7c");
    virtual unsigned getNumberOfNamingItems() const __asm__("FUN_09253c92");
    virtual int getNamingItem(unsigned index, void *options, unsigned size, char *name, SNamingItem &item) const
        __asm__("FUN_09253c9a");
    virtual unsigned getNumberOfNamedElements() const __asm__("FUN_09253cfc");
    virtual bool getNamedElement(unsigned index, unsigned short &element, unsigned short &name,
                                 unsigned short *count) const __asm__("FUN_09253d04");
    virtual unsigned getNumberOfNames(unsigned elementIndex) const __asm__("FUN_09253d24");
    virtual int getDisplayName(unsigned elementIndex, unsigned nameIndex, void *context, unsigned size, char *name,
                               unsigned short *type, bool *isLast) const __asm__("FUN_09253d28");
    virtual ElementNameComparator getNameComparator() const __asm__("FUN_09253d80");
    virtual unsigned getNumberOfPoints(unsigned elementIndex) const __asm__("FUN_092540c0");
    virtual void getOrigin(SElementOrigin &origin, char &shift) const __asm__("FUN_09254178");
    static int comparePoiNames(const SElementNameReference &first, const SElementNameReference &second)
        __asm__("FUN_09253d8c");
    virtual unsigned short getNumberOfElementsOfForm(EElementForm form) const __asm__("FUN_09253aa4");
    virtual unsigned short getFirstIndexOfForm(EElementForm form) const __asm__("FUN_09253b18");
    virtual int getLastIndexOfForm(EElementForm form) const __asm__("FUN_09253b80");
    virtual EElementForm getForm(unsigned short elementIndex) const __asm__("FUN_09253c00");
    virtual void getBasicAttributes(unsigned short elementIndex, TElementAttributes &attributes) const __asm__("FUN_09253e00");
    virtual int getAttribute(unsigned short elementIndex, int attribute) const __asm__("FUN_09253f68");
    virtual void getBoundings(unsigned short elementIndex, TElementBounds &bounds) const __asm__("FUN_09254034");
    virtual unsigned short getPoints(unsigned short elementIndex, unsigned short firstPoint, unsigned short pointAmount, CElementPointReceiver &receiver) const __asm__("FUN_092540c4");

private:
    enum { Attribute_TileIndex = 5, Attribute_RecordIndex, Attribute_Value28, Attribute_Value24 };

    const CLitPoiTileContent &m_content;
    unsigned short m_firstRecord;
    unsigned short m_numberOfPoi;
};

struct SElementNameReference {
    const CLitPoiTileAccessor *m_accessor;
    unsigned short m_element;
};

struct STrailPoint {
    int m_x;
    int m_y;
    int m_8[4];
};

struct STrailTileContent {
    int m_version;
    int m_left;
    int m_bottom;
    int m_right;
    int m_top;
};

class CTrailTileAccessor : public CTileElementAccessor {
public:
    virtual ~CTrailTileAccessor();
    virtual int isOutdated() const __asm__("FUN_09255bf0");
    virtual unsigned getNumberOfElements() const __asm__("FUN_09255bfe");
    virtual unsigned getNumberOfElementsOfForm(int form) const __asm__("FUN_09255c02");
    virtual unsigned getFirstIndexOfForm(int form) const __asm__("FUN_09255c0a");
    virtual int getLastIndexOfForm(int form) const __asm__("FUN_09255c0e");
    virtual int getForm(unsigned elementIndex) const __asm__("FUN_09255c18");
    virtual unsigned getFirstDrawnIndexOfForm(int form) const __asm__("FUN_09255c1c");
    virtual int getLastDrawnIndexOfForm(int form) const __asm__("FUN_09255c20");
    virtual void getBasicAttributes(unsigned short elementIndex, TElementAttributes &attributes) const __asm__("FUN_09255c2c");
    virtual void getBoundings(unsigned short elementIndex, TElementBounds &bounds) const __asm__("FUN_09255cd8");
    virtual unsigned short getNumberOfPoints(unsigned short elementIndex) const __asm__("FUN_09255d5c");
    virtual unsigned short getPoints(unsigned short elementIndex, unsigned short firstPoint, unsigned short pointAmount, CElementPointReceiver &receiver) const __asm__("FUN_09255dc4");

private:
    unsigned short numberOfPoints() const { return m_numberOfPoints; }

    const STrailTileContent *m_content;
    const STrailPoint *m_points;
    unsigned m_numberOfPoints;
    int m_version;
};

#endif

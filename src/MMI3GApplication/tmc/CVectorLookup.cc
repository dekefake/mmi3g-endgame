/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class SXacVectorInfo {
public:
};

class SCrossingLink : public SXacVectorInfo {
public:
};

class SXacVectorIterator {
public:
    int m_value;
};

class SMmiVectorIterator : public SXacVectorIterator {
public:
};

class SMmiVector : public SXacVectorInfo {
public:
};

class SXacPos {
public:
};

class SKdvPoint : public SXacPos {
public:
};

int xacGetFirstVectorInArea(SXacVectorIterator *, SXacVectorInfo *, SXacPos *, SXacPos *, short, short, int) __asm__("FUN_08271eb4");
int xacGetFirstVectorInStreet(SXacVectorIterator *, SXacVectorInfo *, unsigned, int, short) __asm__("FUN_08271f80");
int findFirstLink(SXacVectorIterator &xacVectorIterator, SCrossingLink *crossingLink, unsigned value) __asm__("FUN_08272024");
int firstVectorInBox(SMmiVectorIterator *mmiVectorIterator, SMmiVector *mmiVector, SKdvPoint *kdvPoint, SKdvPoint *kdvPoint2) __asm__("FUN_08272044");

int findFirstLink(SXacVectorIterator &xacVectorIterator, SCrossingLink *crossingLink, unsigned value)
{
    return xacGetFirstVectorInStreet(&xacVectorIterator, crossingLink, value, -1, -1);
}

int firstVectorInBox(SMmiVectorIterator *mmiVectorIterator, SMmiVector *mmiVector, SKdvPoint *kdvPoint, SKdvPoint *kdvPoint2)
{
    return xacGetFirstVectorInArea(mmiVectorIterator, mmiVector, kdvPoint, kdvPoint2, -1, -1, 0);
}

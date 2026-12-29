/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

#pragma interface

struct SHBTypeInfo;

extern const SHBTypeInfo streamObjectType __asm__("d_09d11128");

class CNavStreamObject {
public:
    virtual void v0();
    virtual void v1();
    virtual void *castTo(const SHBTypeInfo *type);
};

class CNavStreamObjectList {
public:
    CNavStreamObject *const &operator[](int index) const __asm__("FUN_0807193c");

private:
    int m_count;
    int m_capacity;
    CNavStreamObject **m_data;
};

class CNavRISegmentInfo;

class CNavRISegmentInfoList {
public:
    virtual ~CNavRISegmentInfoList();

private:
    CNavRISegmentInfo *infoAt(int index) const __asm__("FUN_08e35028");

    int m_4[8];
    CNavStreamObjectList m_infos;
};

CNavRISegmentInfo *CNavRISegmentInfoList::infoAt(int index) const
{
    CNavStreamObject *object = m_infos[index];
    return object ? (CNavRISegmentInfo *)object->castTo(&streamObjectType) : 0;
}

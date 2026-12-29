/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#pragma interface

struct SHBTypeInfo;

extern const SHBTypeInfo segmentInfoType __asm__("d_09d11048");

class CNavRISegmentInfo {
public:
    virtual void v0();
    virtual void v1();
    virtual const CNavRISegmentInfo *queryType(const SHBTypeInfo *type) const;
    CNavRISegmentInfo &operator=(const CNavRISegmentInfo &other) __asm__("FUN_08e36368");
    static CNavRISegmentInfo *create() __asm__("FUN_08e37054");
};

class CNavRISegmentInfoList {
public:
    CNavRISegmentInfo *copyInfo(const CNavRISegmentInfo *info) __asm__("FUN_08e34f40");
};

CNavRISegmentInfo *CNavRISegmentInfoList::copyInfo(const CNavRISegmentInfo *info)
{
    CNavRISegmentInfo *copy = 0;
    if (info) {
        const CNavRISegmentInfo *found = info->queryType(&segmentInfoType);
        if (found) {
            CNavRISegmentInfo *created = CNavRISegmentInfo::create();
            if (created) {
                *created = *found;
                copy = created;
            }
        }
    }
    return copy;
}

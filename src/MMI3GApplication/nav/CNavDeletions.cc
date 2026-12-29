/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CVariantMap {
public:
    virtual ~CVariantMap();
};

class CVariantMapBuilder {
public:
    virtual ~CVariantMapBuilder();
};

class CNavRISegmentInfoObject {
public:
    virtual ~CNavRISegmentInfoObject();
};


class CVariantMapObject {
};

class CVariantMapBuilderObject {
};

class CNavRISegmentInfo {
};

void deleteVariantMap(CVariantMap *object) __asm__("FUN_08327760");
void deleteVariantMapBuilder(CVariantMapBuilder *object) __asm__("FUN_0833380c");
void deleteNavRISegmentInfoObject(CNavRISegmentInfoObject *object) __asm__("FUN_08e37084");
void deleteVariantMap(CVariantMap *object)
{
    delete object;
}

void deleteVariantMapBuilder(CVariantMapBuilder *object)
{
    delete object;
}

void deleteNavRISegmentInfoObject(CNavRISegmentInfoObject *object)
{
    delete object;
}

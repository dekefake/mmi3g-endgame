/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPersistencyDataSetStreamsEntry;

class CPersistencyDataSetStreams {
public:
    SPersistencyDataSetStreamsEntry &doSetId(void *entry) const __asm__("FUN_08c7bdd4");

    int m_0;
};

class CPersistencyDataSetIndex : public CPersistencyDataSetStreams {
public:
    unsigned short setId(void *entry) const __asm__("FUN_0852230c");
};

class SPersistencyDataSetStreamsEntry {
public:
    unsigned short m_0;
};

unsigned short CPersistencyDataSetIndex::setId(void *entry) const
{
    return doSetId(entry).m_0;
}

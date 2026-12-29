/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGtmTrackFileC1Ev=0x08233f8c _ZN13CGtmTrackFileC2Ev=0x08233ffc _ZN14CGtmFileReaderC1EPKc=0x08232d52 _ZN14CGtmPointChunkC1Ev=0x08233d18 _ZN14CGtmTrackChunkC1Ev=0x0823192c _ZN15CGtmHeaderChunkC1Ev=0x08231cf0 _ZN9CGtmChunkC1EiiiPvP14CGtmFileReader=0x08231de0 _ZTV13CGtmTrackFile=0x09425944 _ZTV9CGtmChunk=0x09425128 */
#pragma interface

class CGtmHeaderChunk {
public:
    CGtmHeaderChunk();

    int m_0[554];
};

class CGtmTrackChunk {
public:
    CGtmTrackChunk();

    int m_0[554];
};

class CGtmPointChunk {
public:
    CGtmPointChunk();

    int m_0[23];
};

class CGtmFileReader {
public:
    CGtmFileReader(const char *path);

private:
    int m_0[266];
};

class CGtmChunk {
public:
    virtual void vf00();
    CGtmChunk(int a, int b, int c, void *data, CGtmFileReader *reader);

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    CGtmFileReader *m_reader;
    int m_44;
    int m_48;
    int m_52;
    void *m_data;
};

CGtmChunk::CGtmChunk(int a, int b, int c, void *data, CGtmFileReader *reader)
    : m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_24(0), m_28(0), m_32(0), m_36(3), m_reader(reader), m_44(a), m_48(b), m_52(c), m_data(data)
{
}

class CGtmTrackFile {
public:
    virtual void vf00();
    CGtmTrackFile();

private:
    CGtmFileReader m_reader;
    int m_1068;
    CGtmHeaderChunk m_header;
    CGtmTrackChunk m_track;
    CGtmPointChunk m_point;
    int m_5596;
};

CGtmTrackFile::CGtmTrackFile() : m_reader(0), m_1068(0), m_5596(3)
{
}

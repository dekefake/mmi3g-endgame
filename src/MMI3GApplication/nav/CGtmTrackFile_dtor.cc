/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CGtmTrackFileD1Ev=0x08230c30 _ZN13CGtmTrackFileD2Ev=0x08230b88 _ZN14CGtmFileReaderD1Ev=0x08232d74 _ZN14CGtmPointChunkD1Ev=0x0822fd28 _ZN14CGtmTrackChunkD1Ev=0x08230b54 _ZN15CGtmHeaderChunkD1Ev=0x08230b20 _ZTV13CGtmTrackFile=0x09425944 _ZdlPv=0x0807e414 */
#pragma interface

class CGtmFileReader {
public:
    ~CGtmFileReader();

    int m_0[266];
};

class CGtmHeaderChunk {
public:
    ~CGtmHeaderChunk();

    int m_0[554];
};

class CGtmTrackChunk {
public:
    ~CGtmTrackChunk();

    int m_0[554];
};

class CGtmPointChunk {
public:
    ~CGtmPointChunk();

    int m_0[23];
};

class CGtmTrackFile {
public:
    virtual ~CGtmTrackFile();

private:
    CGtmFileReader m_reader;
    int m_1068;
    CGtmHeaderChunk m_header;
    CGtmTrackChunk m_track;
    CGtmPointChunk m_point;
};

CGtmTrackFile::~CGtmTrackFile()
{
    m_1068 = 0;
}

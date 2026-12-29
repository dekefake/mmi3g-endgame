/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc _ZN14CGtmTrackChunkC1Ev=0x0823192c _ZTV14CGtmTrackChunk=0x09424f5c _ZN9CGtmChunkC2Ev=0x08231da8 _ZN20CLocationDescriptionC1Ev=0x08ea0e10 _ZN15CGtmHeaderChunkC1Ev=0x08231cf0 _ZTV15CGtmHeaderChunk=0x094250ec */

#pragma interface

class CGtmChunk {
public:
    CGtmChunk();
    virtual ~CGtmChunk();

private:
    int m_values[20];
};

struct SGtmChunkData {
    int m_0[14];
};

class CLocationDescription {
public:
    CLocationDescription();

private:
    int m_0[499];
};

class CGtmTrackChunk : public CGtmChunk {
public:
    CGtmTrackChunk();
    virtual ~CGtmTrackChunk();

private:
    SGtmChunkData m_data;
    CLocationDescription m_location;
};

class CGtmHeaderChunk : public CGtmChunk {
public:
    CGtmHeaderChunk();
    virtual ~CGtmHeaderChunk();

private:
    SGtmChunkData m_data;
    CLocationDescription m_location;
};

CGtmTrackChunk::CGtmTrackChunk()
    : m_data()
{
}

CGtmHeaderChunk::CGtmHeaderChunk()
    : m_data()
{
}

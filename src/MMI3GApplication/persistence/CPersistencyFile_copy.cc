/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBMessageStreamC1ERKS_=0x0807d454 _ZN16CPersistencyFileC1ERKS_=0x0851ad8c _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN17CPersistencyIdMapC2ERKS_=0x08c7b99c _ZN18CPersistencyJobMapC1ERKS_=0x0851aca0 _ZN20CPersistencyFileNameC1ERKS_=0x08519364 _ZN21CPersistencyStreamMapC1ERKS_=0x0851ad08 _ZN23CPersistencyFileContentC1ERKS_=0x0851ad44 _ZTV21CPersistencyStreamMap=0x0954d218 */
#pragma interface

class CPersistencyIdMap {
public:
    CPersistencyIdMap(const CPersistencyIdMap &map);
    virtual void vf00();

private:
    int m_4[17];
};

class CHBMessageStream {
public:
    CHBMessageStream(const CHBMessageStream &stream);

private:
    int m_0[6];
};

class CPersistencyStreamMap : public CPersistencyIdMap {
public:
    CPersistencyStreamMap(const CPersistencyStreamMap &map);

private:
    CHBMessageStream m_stream;
};

class CPersistencyJobMap {
public:
    CPersistencyJobMap(const CPersistencyJobMap &map);

private:
    int m_0[24];
};

class CInterfaceVersion {
public:
    CInterfaceVersion(const CInterfaceVersion &version);

private:
    int m_0[2];
};

class CPersistencyFileContent {
public:
    CPersistencyFileContent(const CPersistencyFileContent &content);

private:
    CPersistencyStreamMap m_streams;
    CPersistencyJobMap m_jobs;
    CInterfaceVersion m_version;
};

class CPersistencyFileName {
public:
    CPersistencyFileName(const CPersistencyFileName &name);

private:
    int m_0[5];
};

class CPersistencyFile {
public:
    CPersistencyFile(const CPersistencyFile &file);

private:
    CPersistencyFileName m_name;
    CPersistencyFileContent m_current;
    CPersistencyFileContent m_stored;
};

CPersistencyStreamMap::CPersistencyStreamMap(const CPersistencyStreamMap &map)
    : CPersistencyIdMap(map), m_stream(map.m_stream)
{
}

CPersistencyFileContent::CPersistencyFileContent(const CPersistencyFileContent &content)
    : m_streams(content.m_streams), m_jobs(content.m_jobs), m_version(content.m_version)
{
}

CPersistencyFile::CPersistencyFile(const CPersistencyFile &file)
    : m_name(file.m_name), m_current(file.m_current), m_stored(file.m_stored)
{
}

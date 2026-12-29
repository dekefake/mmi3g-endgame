#ifndef AUDIOOBJECTS_H
#define AUDIOOBJECTS_H

#pragma interface

class CSoundSettingTable {
public:
    CSoundSettingTable();
    virtual ~CSoundSettingTable();
};

class CProjectSoundSettingTable : public CSoundSettingTable {
public:
    CProjectSoundSettingTable();
    virtual ~CProjectSoundSettingTable();
};

class CDSIVector {
public:
    CDSIVector();
    virtual ~CDSIVector();
};

class CDSIStream : public CDSIVector {
public:
    CDSIStream();
    virtual ~CDSIStream();
};

#endif

#ifndef CDDA_CLASS2_H
#define CDDA_CLASS2_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_class.h"

struct INvmCdda : INvRefCount {
    struct ICallback;
    virtual ~INvmCdda();
    virtual void Open() = 0;
    virtual void Uninit() = 0;
    virtual void SetConf() = 0;
    virtual void Configure() = 0;
    virtual void GetToc() = 0;
    virtual void Play() = 0;
    virtual void Close() = 0;
    virtual void CddaF11() = 0;
    virtual void SetSpeed() = 0;
    virtual void PlayTrack() = 0;
    virtual void SeekPos() = 0;
    virtual void SeekTime() = 0;
};

#endif

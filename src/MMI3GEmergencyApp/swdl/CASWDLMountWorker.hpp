#ifndef CASWDLMOUNTWORKER_HPP
#define CASWDLMOUNTWORKER_HPP

#include "framework/core/oswrapper/CHBWorkerThread.hpp"
#include "framework/core/tscontainers/CHBString.hpp"

class CSwdlMount
{
public:
    CHBString mSource;
    CHBString mMountPoint;
    Int32 mFlags;
    Int32 mType;
    CHBString mOptions;

    CSwdlMount(CHBString const& source, CHBString const& mountPoint, Int32 flags, Int32 type, CHBString const& options);
    CSwdlMount(CSwdlMount const& mount);
    ~CSwdlMount();
    char const* getTypeName() const;
};

class CASWDLMountWorker : public CHBWorkerThread
{
public:
    enum EAction
    {
        MOUNT = 0,
        UNMOUNT = 1,
        FORCED_UNMOUNT = 2
    };

private:
    UInt32 mRetries;
    EAction mAction;
    CSwdlMount mMount;

public:
    CASWDLMountWorker(EAction action, CSwdlMount const& mount);
    virtual ~CASWDLMountWorker();
    virtual Int32 execute();
};

#endif

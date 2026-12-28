#include <stdio.h>
#include <string.h>
#include <sys/stat.h>
#include "framework/core/oswrapper/HBSyslog.hpp"
#include "framework/core/stream/CHBByteStream.hpp"
#include "framework/core/stream/HBStreamable.hpp"
#include "framework/core/trace/CHBTraceScope.hpp"
#include "framework/core/trace/IHBTracePersistence.hpp"
#include "framework/core/trace/private/CHBTraceScopeManager.hpp"

TRACE_SCOPE_DEF(framework_core_trace_CHBTraceScopeManager_persistence);

static CHBTraceScopeDef sgDummyScopeInstance("CHBTraceScopeManager_sDummy", 0);

CHBTraceScopeDef& CHBTraceScopeManager::sDummyScopeDef = sgDummyScopeInstance;
CHBTraceScopeManager* CHBTraceScopeManager::spInstance = 0;
CHBVersion const CHBTraceScopeManager::sTextFormatVersion(1, 0, 0);

namespace
{
inline bool isDummy(CHBTraceScopeDef const& scopeDef)
{
    return &scopeDef == &sgDummyScopeInstance;
}
}

static FILE* openTextPersistenceFile(char const* const pFileName, CHBVersion const& requiredVersion)
{
    TRACE_SCOPE(framework_core_trace_CHBTraceScopeManager_persistence);
    FILE* pRet = 0;
    struct stat fileData;
    if (stat(pFileName, &fileData) == 0)
    {
        bool success = false;
        pRet = fopen(pFileName, "r");
        if (pRet == 0)
        {
            localTraceServerScope.sendFormattedError(
                "Unable to load text trace persistence: %s could not be opened", pFileName);
        }
        else
        {
            UInt32 flMajor = 0;
            UInt32 flMinor = 0;
            UInt32 flPatch = 0;
            Int32 const scanned = fscanf(pRet, "HBTracePersistence %d.%d.%d\n", &flMajor, &flMinor, &flPatch);
            if (scanned == 3)
            {
                CHBVersion const fileVersion(flMajor, flMinor, flPatch);
                success = requiredVersion.isCompatible(fileVersion);
                if (!success)
                {
                    localTraceServerScope.sendFormattedError(
                        "Unable to load text trace persistence: '%s' requires version %d.%d.%d, but current version is %d.%d.%d.",
                        pFileName, flMajor, flMinor, flPatch, requiredVersion.getMajor(), requiredVersion.getMinor(),
                        requiredVersion.getPatch());
                }
            }
            else
            {
                localTraceServerScope.sendFormattedError(
                    "Unable to load text trace persistence: '%s' does not include version info.", pFileName);
            }
            if (!success)
            {
                fclose(pRet);
                pRet = 0;
            }
        }
    }
    else
    {
        localTraceServerScope.sendFormattedError(
            "Unable to load text trace persistence: '%s' does not exist", pFileName);
    }
    return pRet;
}

CHBTraceScopeManager& CHBTraceScopeManager::getInstance()
{
    if (spInstance == 0)
    {
        spInstance = new CHBTraceScopeManager();
    }
    return *spInstance;
}

CHBTraceScopeManager::CHBTraceScopeManager()
    : mScopeDefs(100), mSettingsArePersistent(false), mIsProcessSilent(true)
{
}

UInt16 CHBTraceScopeManager::add(CHBTraceScopeDef& scopeDef)
{
    UInt16 ret = 0;
    if (!isDummy(scopeDef))
    {
        mScopeDefs.push_back(&scopeDef);
        ret = mScopeDefs.size() - 1;
    }
    return ret;
}

void CHBTraceScopeManager::remove(CHBTraceScopeDef& scopeDef)
{
    mScopeDefs.remove(&scopeDef);
}

CHBTraceScopeDef& CHBTraceScopeManager::getScopeDef(UInt32 scopeID)
{
    if (scopeID < static_cast<UInt32>(mScopeDefs.size()))
    {
        return *mScopeDefs[scopeID];
    }
    return sDummyScopeDef;
}

bool CHBTraceScopeManager::configureScope(UInt32 scopeID, UInt8 filter, UInt8 media, UInt8 eventCode)
{
    CHBTraceScopeDef& scopeDef = getScopeDef(scopeID);
    bool const ret = !isDummy(scopeDef);
    if (ret)
    {
        scopeDef.setFilter(filter);
        scopeDef.setMedia(media);
        scopeDef.setEventCode(eventCode);
    }
    return ret;
}

bool CHBTraceScopeManager::configureScopesByName(char const* const pName, UInt8 filter, UInt8 media, UInt8 eventCode)
{
    bool atLeastOneHit = false;
    Int32 const numberOfScopeDefs = mScopeDefs.size();
    for (Int32 i = 0; i < numberOfScopeDefs; ++i)
    {
        CHBTraceScopeDef& def = *mScopeDefs[i];
        if (strcmp(def.getNamePtr(), pName) == 0)
        {
            def.setFilter(filter);
            def.setMedia(media);
            def.setEventCode(eventCode);
            atLeastOneHit = true;
        }
    }
    return atLeastOneHit;
}

bool CHBTraceScopeManager::loadTextPersistence(char const* const pFileName)
{
    TRACE_SCOPE(framework_core_trace_CHBTraceScopeManager_persistence);
    bool success = false;
    FILE* pFileHandle = openTextPersistenceFile(pFileName, sTextFormatVersion);
    if (pFileHandle != 0)
    {
        char scopeName[400];
        char scopeLineFormat[18];
        char readBuffer[4096];
        Int32 lineNumber = 1;
        success = true;
        setProcessSilent(false);
        sprintf(scopeLineFormat, "%%%3ds %%2x %%2x %%2x", sizeof(scopeName) - 1);
        while (fread(readBuffer, 1, sizeof(readBuffer), pFileHandle) > 0)
        {
            char* pCurrentLine = strtok(readBuffer, "\n");
            while (pCurrentLine != 0)
            {
                UInt32 filterSetting = 0;
                UInt32 mediaSetting = 0;
                UInt32 eventCode = 0;
                ++lineNumber;
                Int32 const itemsFound =
                    sscanf(pCurrentLine, scopeLineFormat, scopeName, &filterSetting, &mediaSetting, &eventCode);
                if (itemsFound != 4)
                {
                    localTraceServerScope.sendFormattedWarning(
                        "%s:%d: Skipping invalid text persistence line '%s'", pFileName, lineNumber, pCurrentLine);
                }
                else if (!configureScopesByName(scopeName, filterSetting, mediaSetting, eventCode))
                {
                    localTraceServerScope.sendFormattedWarning(
                        "%s:%d: No scope matches '%s'", pFileName, lineNumber, scopeName);
                }
                pCurrentLine = strtok(0, "\n");
            }
        }
        fclose(pFileHandle);
    }
    return success;
}

bool CHBTraceScopeManager::loadBinaryPersistence(IHBTracePersistence& persistence, char const* const pKey)
{
    TRACE_SCOPE(framework_core_trace_CHBTraceScopeManager_persistence);
    UInt16 const scopeCount = mScopeDefs.size();
    CHBByteStream data(scopeCount * 3 + 1);
    persistence.load(pKey, data);
    mSettingsArePersistent = false;
    if (data.size() == static_cast<UInt32>(scopeCount * 3 + 1))
    {
        data.resetRead();
        UInt8 silentMode = 0;
        data >> silentMode;
        mIsProcessSilent = silentMode == 1;
        for (UInt32 i = 0; i < scopeCount; ++i)
        {
            UInt8 scopeFilter = 0;
            UInt8 scopeMedia = 0;
            UInt8 scopeEventCode = 0;
            data >> scopeFilter >> scopeMedia >> scopeEventCode;
            configureScope(i, scopeFilter, scopeMedia, scopeEventCode);
        }
        mSettingsArePersistent = true;
    }
    else if (data.size() == 0 && !mSettingsArePersistent)
    {
        HBSyslog::logMsg(0, HBSyslog::Info, "Binary persistence for '%s' is empty.", pKey);
        localTraceServerScope.sendFormattedMessage("Binary persistence for '%s' is empty.", pKey);
    }
    else
    {
        UInt32 const persistentScopeCount = (data.size() - 1) / 3;
        UInt32 const actualScopeCount = scopeCount;
        HBSyslog::logMsg(0, HBSyslog::ExpectedError,
            "Binary persistence for '%s' does not match: expected %d scopes, but found %d.", pKey, actualScopeCount,
            persistentScopeCount);
        localTraceServerScope.sendFormattedError(
            "Binary persistence for '%s' does not match: expected %d scopes, but found %d.", pKey, actualScopeCount,
            persistentScopeCount);
        mSettingsArePersistent = false;
    }
    return mSettingsArePersistent;
}

bool CHBTraceScopeManager::storeBinaryPeristence(IHBTracePersistence& persistence, char const* const pKey)
{
    Int32 const scopeCount = mScopeDefs.size();
    CHBByteStream data(scopeCount * 3 + 1);
    UInt8 silentModeByte = mIsProcessSilent ? 1 : 0;
    data << silentModeByte;
    for (Int16 i = 0; i < scopeCount; ++i)
    {
        CHBTraceScopeDef const* const pScope = mScopeDefs[i];
        if (pScope != 0)
        {
            data << pScope->getFilter() << pScope->getMedia() << pScope->getEventCode();
        }
    }
    persistence.store(pKey, data);
    mSettingsArePersistent = true;
    return true;
}

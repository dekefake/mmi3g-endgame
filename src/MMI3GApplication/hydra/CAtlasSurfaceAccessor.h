#ifndef CATLASSURFACEACCESSOR_H
#define CATLASSURFACEACCESSOR_H

#pragma interface

#include "CAtlasFields.h"

struct SAtlasSurfaceKey {
    int m_0[4];
};

struct SAtlasSurfaceSize {
    int m_width;
    int m_height;
};

struct SAtlasSurfaceContainerHeader {
    unsigned long long m_identifier;
    SAtlasSurfaceKey m_key;
    unsigned m_level;
    SAtlasSurfaceSize m_size;
    int m_format;
    unsigned char m_channelCount;
    int m_data[1];
};

class CSurfaceAccessor : public CAtlasAccessorBase {
public:
    CSurfaceAccessor();
    virtual ~CSurfaceAccessor();
    virtual EAccessorType getType() const __asm__("FUN_093c2da4");
    virtual const CSurfaceAccessor *getSurfaceAccessor() const __asm__("FUN_093c2da8");
    virtual unsigned long long getIdentifier() const __asm__("FUN_093c2dac");
    virtual void getKey(void *key) const __asm__("FUN_093c2dc6");
    virtual void getLevel(void *level) const __asm__("FUN_093c2db2");
    virtual void getSize(SAtlasSurfaceSize &size) const __asm__("FUN_093c2db6");
    virtual int getFormat() const __asm__("FUN_093c2dba");
    virtual unsigned char getChannelCount() const __asm__("FUN_093c2dc2");
    virtual const void *getData() const __asm__("FUN_093c2dca");
};

class CAtlasSurfaceAccessor : public CSurfaceAccessor {
public:
    CAtlasSurfaceAccessor(const SAtlasSurfaceContainerHeader &container);
    virtual ~CAtlasSurfaceAccessor();
    static bool create(const SAtlasSurfaceContainerHeader &container, CAtlasSurfaceAccessor *&accessor)
        __asm__("FUN_092471b4");
    virtual EAccessorType getType() const __asm__("FUN_092472a2");
    virtual const CSurfaceAccessor *getSurfaceAccessor() const __asm__("FUN_092472aa");
    virtual unsigned long long getIdentifier() const __asm__("FUN_092472b2");
    virtual void getSize(SAtlasSurfaceSize &size) const __asm__("FUN_092472e0");
    virtual int getFormat() const __asm__("FUN_092472f0");
    virtual unsigned char getChannelCount() const __asm__("FUN_092472fa");
    virtual const void *getData() const __asm__("FUN_09247298");
    void getLevel(void *level) const __asm__("FUN_092472c0");
    void getKey(void *key) const __asm__("FUN_09247308");

    const SAtlasSurfaceContainerHeader *m_container;
};

#endif

#ifndef CGDBROUTEACCESSOR_H
#define CGDBROUTEACCESSOR_H

#pragma interface

#include "CAtlasFields.h"
#include "CGHydraInterface.h"
#include "../nav/CGdbRawRouteContent.h"

class CGRouteAccessor : public CAtlasAccessorBase {
public:
    CGRouteAccessor();
    virtual ~CGRouteAccessor();
    virtual EAccessorType getType() const __asm__("FUN_093c3004");
    virtual const CGRouteAccessor *getRouteAccessor() const __asm__("FUN_093c3008");
    virtual int getVersion() const __asm__("FUN_093c300c");
    virtual int getIdentifier() const __asm__("FUN_093c3010");
    virtual unsigned getSegmentCount() const __asm__("FUN_093c3014");
    virtual void getVector(int index, SGPoint &position) const __asm__("FUN_093c3018");
    virtual void getBounds(unsigned first, unsigned last, SGArea &bounds) const __asm__("FUN_093c3020");
    virtual void getStart(int &mode, SGPoint &position) const __asm__("FUN_093c302c");
    virtual void getTarget(SGPoint &position) const __asm__("FUN_093c3036");
    virtual void getBackwardTarget(SGPoint &position) const __asm__("FUN_093c303e");
    virtual void getBackwardStart(int &limit, int &mode, SGPoint &position, char &kind, char &state) const
        __asm__("FUN_093c3046");
    virtual int findVector(int id, const SGPoint &position, int isNear, int start) const __asm__("FUN_093c305a");
    virtual int movePosition(int distance, int &index, SGPoint &position) __asm__("FUN_093c305e");
};

class CGdbRouteAccessor : public CGRouteAccessor {
public:
    CGdbRouteAccessor(const void *route);
    virtual ~CGdbRouteAccessor();
    virtual int getVersion() const __asm__("FUN_0924f098");
    virtual int getIdentifier() const __asm__("FUN_0924f09e");
    virtual unsigned getSegmentCount() const __asm__("FUN_0924f0a4");
    virtual void getVector(int index, SGPoint &position) const __asm__("FUN_0924f0ba");
    virtual void getBounds(unsigned first, unsigned last, SGArea &bounds) const __asm__("FUN_0924f0d8");
    virtual void getStart(int &mode, SGPoint &position) const __asm__("FUN_0924f0e4");
    virtual void getTarget(SGPoint &position) const __asm__("FUN_0924f0f8");
    virtual void getBackwardTarget(SGPoint &position) const __asm__("FUN_0924f106");
    virtual void getBackwardStart(int &limit, int &mode, SGPoint &position, char &kind, char &state) const
        __asm__("FUN_0924f114");
    int findVector(int id, const SGPoint &position, int isNear, int start) const __asm__("FUN_0924f144");
    void movePosition(int distance, int &index, SGPoint &position) const __asm__("FUN_0924f168");

private:
    const CGdbRawRouteContent *m_route;
};

#endif

#ifndef CGCONTROLLER_H
#define CGCONTROLLER_H

#pragma interface

#include "CGHydraInterface.h"
#include "CGHydraServer.h"
#include "CGFileResource.h"

class CGController {
public:
    CGController(CGHydraServer *server);
    virtual ~CGController();
    virtual void destroy();
    virtual void printVersionInformation(int type) __asm__("FUN_09246728");
    virtual bool openDirect(const CHBString &fileName) __asm__("FUN_09246710");
    virtual bool open(CGFileResource *resource) __asm__("FUN_09246718");
    virtual bool close(CGFileResource *resource) __asm__("FUN_09246720");
    virtual void releaseMemory() __asm__("FUN_08c8c504");
    virtual void checkBusy() __asm__("FUN_08c8c508");
    virtual int isBusy() __asm__("FUN_08c8c50c");
    virtual void requestGetContainersInArea(int token, int client, unsigned layer, const CHBList<SGPoint> &area);
    virtual void requestGetSingleContainer(int token, int client, unsigned layer, unsigned long long container);
    virtual void requestGetMultipleContainers(int token, int client, unsigned layer,
                                              CHBList<unsigned long long> containers);
    virtual void requestFreeContainer(const SGSingleContainer &container) __asm__("FUN_09246774");
    virtual bool requestSetPreferredScale(unsigned scale) __asm__("FUN_09246784");
    virtual bool requestSetPositionUpdateFrequency(unsigned interval) __asm__("FUN_0924678c");
    virtual void getLayers(unsigned type, CHBList<CGLayerInfo> &layers) __asm__("FUN_0924677a");
    virtual void getElementIds(const CHBList<SGElementHandle> &handles, CHBList<int> &ids)
        __asm__("FUN_09246794");
    virtual void getElementHandles(unsigned layer, CHBList<SGElementHandle> &handles) __asm__("FUN_0924679a");
    virtual void requestGetExtendedElementInformation(const int &token, const unsigned &layer,
                                                      const unsigned long long &container, const int &elementIndex,
                                                      const CHBList<unsigned short> &types);
    virtual bool getMatchedPositionOnRoute(int token, unsigned layer, const SGMatchedPosition &position)
        __asm__("FUN_092467c0");

    CGHydraServer *m_server;
    int m_changed;
};

#endif

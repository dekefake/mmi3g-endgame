/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN11CGMap2DCtrl8hasLayerEjj=0x08122a4a _ZN11CGMap2DCtrl11layerFilterEj=0x0812293c */
#include "CGMap2DCtrl.h"

unsigned CGMap2DCtrl::layerFilter(unsigned layers)
{
    int filter = 0;
    for (int type = 0; type <= 12; type++) {
        int isSet;
        switch (type) {
        case 4:
            isSet = (layers & 8) >> 3;
            break;
        case 3:
            isSet = (layers & 16) >> 4;
            break;
        case 6:
            isSet = (layers & 32) >> 5;
            break;
        case 0:
            isSet = (layers & 64) >> 6;
            break;
        case 9:
            isSet = (layers & 128) >> 7;
            break;
        case 1:
            isSet = (layers & 256) >> 8;
            break;
        case 2:
            isSet = (layers & 512) >> 9;
            break;
        case 5:
            isSet = (layers & 1024) >> 10;
            break;
        case 7:
            isSet = (layers & 2048) >> 11;
            break;
        case 8192:
            isSet = (layers & 8192) >> 13;
            break;
        default:
            continue;
        }
        if (isSet)
            filter |= 1 << type;
    }
    return filter;
}

int CGMap2DCtrl::hasLayer(unsigned layers, unsigned layer)
{
    int isSet;
    int result = 0;
    switch (layer) {
    case 4:
        isSet = (layers & 4) >> 2;
        break;
    case 8:
        isSet = (layers & 8) >> 3;
        break;
    case 16:
        isSet = (layers & 16) >> 4;
        break;
    case 32:
        isSet = (layers & 32) >> 5;
        break;
    case 64:
        isSet = (layers & 64) >> 6;
        break;
    case 128:
        isSet = (layers & layer) >> 7;
        break;
    case 256:
        isSet = (layers & 256) >> 8;
        break;
    case 512:
        isSet = (layers & 512) >> 9;
        break;
    case 1024:
        isSet = (layers & 1024) >> 10;
        break;
    case 2048:
        isSet = (layers & 2048) >> 11;
        break;
    case 8192:
        isSet = (layers & 8192) >> 13;
        break;
    default:
        return result;
    }
    if (isSet)
        result = 1;
    return result;
}

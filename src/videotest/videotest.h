#ifndef VIDEOTEST_H
#define VIDEOTEST_H

#include <devctl.h>
#include <stdint.h>

#include "gf.h"

typedef struct {
    int w;
    int h;
} Size;

typedef struct {
    int processor;
    int value;
} Parameter;

typedef struct {
    int processor;
    int w;
    int h;
} Dimension;

typedef struct {
    int processor;
    int x;
    int y;
    int w;
    int h;
} InputViewport;

typedef struct {
    int x;
    int y;
    int w;
    int h;
} OutputViewport;

#define DCMD_VIDEO_STANDARD __DIOT(_DCMD_MISC, 0, Parameter)
#define DCMD_VIDEO_SOURCE __DIOT(_DCMD_MISC, 1, Parameter)
#define DCMD_VIDEO_BRIGHTNESS __DIOT(_DCMD_MISC, 2, Parameter)
#define DCMD_VIDEO_CONTRAST __DIOT(_DCMD_MISC, 3, Parameter)
#define DCMD_VIDEO_SATURATION __DIOT(_DCMD_MISC, 4, Parameter)
#define DCMD_VIDEO_HUE __DIOT(_DCMD_MISC, 5, Parameter)
#define DCMD_VIDEO_STATUS __DIOTF(_DCMD_MISC, 6, Parameter)
#define DCMD_VIDEO_UPDATE __DIOT(_DCMD_MISC, 7, int)
#define DCMD_VIDEO_INPUT_VIEWPORT __DIOT(_DCMD_MISC, 9, InputViewport)
#define DCMD_VIDEO_INPUT_DIMENSION __DIOT(_DCMD_MISC, 10, Dimension)
#define DCMD_VIDEO_CAPTURE __DIOT(_DCMD_MISC, 11, Parameter)
#define DCMD_VIDEO_MODE __DIOT(_DCMD_MISC, 12, Parameter)

void printUsage(void);
uint64_t getTimeout(int64_t milliseconds);
int openDevice(const char *name);
int closeDevice(void);
int devctlVideoCtrl(int command, void *data, int size);
void updateLayer(void);
void setInputViewport(int print, InputViewport viewport);
void setOutputViewport(OutputViewport viewport, int print);
void initGF(void);
void rampParameter(int command);
void testRamps(void);
void moveViewport(void);
void enterViewport(void);
void fadeVideo(void);

#endif

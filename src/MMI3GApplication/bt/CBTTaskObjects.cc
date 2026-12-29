/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV7CBTTask=0x0964a084 _ZN7CBTTaskD1Ev=0x08802850 _ZN7CBTTaskD0Ev=0x08802868 _ZdlPv=0x0807e414 _ZTV15CBTTasksManager=0x09645ee4 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN19CBTTasksManagerDataD1Ev=0x087f7570 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN15CBTTasksManagerD0Ev=0x08807068 */

#pragma interface

#include "CHBTimerListener.h"
#include "CHBTimer.h"

class CBTTask {
public:
    virtual ~CBTTask();
};

class CBTTasksManagerData {
public:
    ~CBTTasksManagerData();

    int m_0;
};

class CBTTasksManager : public CHBTimerListener {
public:
    virtual ~CBTTasksManager();

    int m_16[2];
    CBTTasksManagerData m_24;
    int m_28[5];
    CHBTimer m_48;
    CHBTimer m_64;
};

CBTTask::~CBTTask()
{
}

CBTTasksManager::~CBTTasksManager()
{
}

#ifndef DVD_MENU_NOTIFIER_DVD_MENU_NOTIFIER_CALLBACK_CLASS_H
#define DVD_MENU_NOTIFIER_DVD_MENU_NOTIFIER_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "worker_thread_class.h"

struct INvDvdMenuNotifier::INvDvdMenuNotifierCallback {
    virtual void DvdMenu() = 0;
    virtual ~INvDvdMenuNotifierCallback();
};

#endif

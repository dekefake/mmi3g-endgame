/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMapViewerApp.h"

class CTimedView {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17(), v18(), v19();
    virtual void v20(), v21(), v22(), v23(), v24(), v25(), v26(), v27(), v28(), v29();
    virtual void v30(), v31(), v32(), v33(), v34(), v35(), v36();
    virtual void selectView(int view);
};

struct SViewerState {
    int m_0[1087];
    const int *m_timedView;
};

static inline int isViewTimer(const int *view, int id)
{
    return view && !id;
}

void CGMapViewerApp::handleTimerEvents(int id)
{
    const int *view = ((SViewerState *)this)->m_timedView;
    if (isViewTimer(view, id))
        ((CTimedView *)this)->selectView(view[23]);
}

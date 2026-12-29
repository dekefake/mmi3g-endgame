/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CGMapViewerApp.h"

void CGNavRTXHandler::connect(void (*handler)(CGMapViewerApp *app), CGMapViewerApp *app)
{
    m_handler = handler;
    m_app = app;
}

void CGNavRTXHandler::connectRanges(void (*handler)(CGMapViewerApp *app), CGMapViewerApp *app)
{
    m_handler = handler;
    m_app = app;
}

void CGNavRTXHandler::connectCards(void (*handler)(CGMapViewerApp *app), CGMapViewerApp *app)
{
    m_handler = handler;
    m_app = app;
}

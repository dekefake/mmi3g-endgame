/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
#include "CNavDeviceSpeechOutputCtrl.h"

void CNavDeviceSpeechOutputCtrl::updateOutput(const SNCUpdate &)
{
    CVoiceOutputProperty &property = m_fblock->voiceOutput();
    const SVoiceOutput &output = m_proxy->m_output;
    if (property.setId(output.m_id) && property.setKind(output.m_kind) && property.setPriority(output.m_priority) && property.setText(output.m_text))
        property.send();
}

#include "gracenote.h"

gn_char *RenderXMLTagToStr(xml_tag *tag, gn_bool header)
{
    return RenderXMLTagToStrEx(tag, header, 1, 1);
}

gn_char *RenderXMLTagToStrEx(xml_tag *tag, gn_bool header, gn_bool indent, gn_bool newline)
{
    gn_error error = 0;
    gn_dyn_buf *buf = NULL;
    gn_char end = '\0';
    gn_char *str;

    if (tag == NULL)
        return NULL;
    buf = gn_dyn_buf_create(256, 128);
    if (buf == NULL)
        return NULL;
    if (header) {
        error = gn_dyn_buf_append_str(buf, "<?xml version=\"1.0\" encoding=\"UTF-8\" ?>");
        if (error == 0 && newline)
            error = gn_dyn_buf_append_str(buf, "\n");
    }
    if (error == 0)
        error = render_tag(buf, tag, 0, indent, newline);
    if (error == 0)
        error = gn_dyn_buf_append_buf(buf, &end, 1);
    if (error == 0)
        return gn_dyn_buf_dispose_and_return_buffer(buf);
    gn_dyn_buf_dispose(buf);
    return NULL;

}

gn_error render_text(gn_dyn_buf *buf, const gn_char *text)
{
    gn_error error = 0;

    while (*text != '\0' && error == 0) {
        gn_char c = *text;

        text++;
        if (c == '<')
            error = gn_dyn_buf_append_str(buf, "&lt;");
        else if (c == '>')
            error = gn_dyn_buf_append_str(buf, "&gt;");
        else if (c == '&')
            error = gn_dyn_buf_append_str(buf, "&amp;");
        else if (c == '\'')
            error = gn_dyn_buf_append_str(buf, "&apos;");
        else if (c == '"')
            error = gn_dyn_buf_append_str(buf, "&quot;");
        else
            error = gn_dyn_buf_append_buf(buf, &c, 1);
    }
    return error;
}

gn_error render_attrs(gn_dyn_buf *buf, xml_tag *tag)
{
    gn_error error = 0;
    gn_uint32 count = GetXMLTagAttrCount(tag);
    gn_uint32 i;

    for (i = 0; i < count && error == 0; i++) {
        error = gn_dyn_buf_append_str(buf, " ");
        if (error == 0)
            error = gn_dyn_buf_append_str(buf, GetXMLTagAttrName(tag, i));
        if (error == 0)
            error = gn_dyn_buf_append_str(buf, "=\"");
        if (error == 0)
            error = render_text(buf, GetXMLTagAttrValue(tag, i));
        if (error == 0)
            error = gn_dyn_buf_append_str(buf, "\"");
    }
    return error;
}

gn_error render_indent(gn_dyn_buf *buf, gn_int16 level)
{
    gn_error error = 0;
    gn_int16 i;

    for (i = 0; i < level && error == 0; i++)
        error = gn_dyn_buf_append_str(buf, "  ");
    return error;
}

gn_error render_children(gn_dyn_buf *buf, xml_tag *tag, gn_int16 level, gn_bool indent, gn_bool newline)
{
    gn_error error = 0;
    gn_uint32 count = GetXMLSubTagCount(tag);
    gn_uint32 i;

    for (i = 0; i < count && error == 0; i++)
        error = render_tag(buf, GetXMLSubTag(tag, i), level, indent, newline);
    return error;
}

gn_error render_tag(gn_dyn_buf *buf, xml_tag *tag, gn_int16 level, gn_bool indent, gn_bool newline)
{
    gn_error error = 0;

    if (indent)
        error = render_indent(buf, level);
    if (error == 0)
        error = gn_dyn_buf_append_str(buf, "<");
    if (error == 0)
        error = gn_dyn_buf_append_str(buf, GetXMLTagName(tag));
    if (error == 0)
        error = render_attrs(buf, tag);
    if (error == 0)
        error = gn_dyn_buf_append_str(buf, ">");
    if (GetXMLSubTagCount(tag) != 0) {
        if (error == 0 && newline)
            error = gn_dyn_buf_append_str(buf, "\n");
        if (GetXMLTagData(tag) != NULL) {
            if (indent)
                error = render_indent(buf, level + 1);
            if (error == 0)
                error = render_text(buf, GetXMLTagData(tag));
            if (error == 0 && newline)
                error = gn_dyn_buf_append_str(buf, "\n");
        }
        if (error == 0)
            error = render_children(buf, tag, level + 1, indent, newline);
        if (indent)
            error = render_indent(buf, level);
    } else if (GetXMLTagData(tag) != NULL) {
        if (error == 0)
            error = render_text(buf, GetXMLTagData(tag));
    }
    if (error == 0)
        error = gn_dyn_buf_append_str(buf, "</");
    if (error == 0)
        error = gn_dyn_buf_append_str(buf, GetXMLTagName(tag));
    if (error == 0)
        error = gn_dyn_buf_append_str(buf, ">");
    if (error == 0 && newline)
        error = gn_dyn_buf_append_str(buf, "\n");
    return error;
}

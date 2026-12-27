%option reject yylineno
%x STRING STRING_END

%%

[ \t]                                    ;
"#".*                                    ;
\n|\n\r|\r\n                             ;
"["[^\]]+"]"                             metaInfoToken.mText = CSwdlString(yytext); return TOKEN_VALUE;
[a-zA-Z]+[a-zA-Z0-9]*                    metaInfoToken.mText = CSwdlString(yytext); return TOKEN_SECTION;
[0-9]+|[0-9]*"."[0-9]+|[0-9]+"."[0-9]*   metaInfoToken.mText = CSwdlString(yytext); return TOKEN_KEY;
"="                                      return TOKEN_ASSIGN;
\"                                       BEGIN(STRING);
.                                        return TOKEN_UNKNOWN;
<STRING>([^\\"\n]|\\.)*                  metaInfoToken.mText = CSwdlString(yytext); BEGIN(STRING_END);
<STRING>\"                               metaInfoToken.mText = CSwdlString(""); BEGIN(INITIAL); return TOKEN_END;
<STRING>.                                return TOKEN_UNKNOWN;
<STRING_END>\"                           BEGIN(INITIAL); return TOKEN_END;
<STRING_END>.                            return TOKEN_UNKNOWN;

%%

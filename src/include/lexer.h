#ifndef LEXER_H
#include "token.h"
#define LEXER_H
typedef struct LEXER_STRUCT{
	char c;
	unsigned int i;
	char* contents;
} lexer_T;

lexer_T* init_lexer(char* contents);

void lexer_advance(lexer_T* lexer);

void lexer_skip_whitespace(lexer_T* lexer);

token_h* lexer_get_next_token(lexer_T* lexer);

token_h* lexer_collect_string(lexer_T* lexer);

token_h* lexer_advance_with_token(lexer_T* lexer, token_h* token);

char* lexer_get_current_char_as_string(lexer_T* lexer);

#endif

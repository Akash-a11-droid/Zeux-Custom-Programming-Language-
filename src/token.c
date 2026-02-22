#include "include/token.h"
#include <stdlib.h>

token_h* init_token(int type, char* value) {
	token_h* token = calloc(1, sizeof(struct TOKEN_STRUCT));
	token->type = type;
	token->value = value;

	return token;
}

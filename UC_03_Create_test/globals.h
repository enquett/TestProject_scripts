#ifndef _GLOBALS_H 
#define _GLOBALS_H

//--------------------------------------------------------------------
// Include Files
#include "lrun.h"
#include "web_api.h"
#include "lrw_custom_body.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>


//--------------------------------------------------------------------
// Global Variables


#endif // _GLOBALS_H

//генерация рандомного текста
void generate_random_string(char *paramName, int minLen, int maxLen) {   // принимает имя для параметар LD, мин и макс длину
		
	    int len = minLen + rand() % (maxLen - minLen + 1);
	    char buf[200]; // с запасом (макс 200 символов)
	    int i;
	    for (i = 0; i < len; i++) {
	        buf[i] = 'a' + rand() % 26; // только буквы
	    }
	    buf[len] = '\0';
	    lr_save_string(buf, paramName);
	    
	}
	
//функция для генерации UUID
void generate_uuid(char *paramName) {
    char buf[37];
    const char *hex = "0123456789abcdef";
    int i;

    srand((unsigned)time(NULL) ^ rand());

    for (i = 0; i < 36; i++) {
        switch (i) {
            case 8:
            case 13:
            case 18:
            case 23:
                buf[i] = '-';
                break;
            default:
                buf[i] = hex[rand() % 16];
        }
    }

    buf[36] = '\0'; 
    lr_save_string(buf, paramName);
}
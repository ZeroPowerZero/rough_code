#include "http.h"
#include<stdio.h>

char *http_to_str(http_error_code_t code){
    switch(code) {
        case HTTP_BAD_REQUEST:
            return "400 Bad Request";
        case HTTP_UNAUTHORIZED:
            return "401 unauthorised"; 
        case HTTP_NOT_FOUND:
            return "404 not found";
        case HTTP_TEAPOT:
            return "418 i am a teapot";
        case HTTP_INTERNAL_SERVER_ERROR:
         return "5000 internal server error";
        default:
            return "unknown http status code";
    }
}

int main(){
    printf(http_to_str(HTTP_BAD_REQUEST));
    return 0;
}
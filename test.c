#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include "xorHelper.c"

int main(int argc, char* argv[]){
    size_t memSize = 18;
    uint8_t* result = calloc(memSize+1, sizeof(uint8_t));
    
    uint8_t* rawString1 = calloc(memSize+1,sizeof(uint8_t));
    uint8_t* rawString2 = calloc(memSize+1,sizeof(uint8_t));

    hexStringToRawString("1c0111001f010100061a024b53535009181c", rawString1);
    hexStringToRawString("686974207468652062756c6c277320657965",rawString2);

    
    uint8_t* functionResult = xorAgainstEncodedString_rawStrings(rawString1, rawString2, result, memSize);
    for(int i=0;i<18;i++){
        printf("%x",result[i]);
    }
    printf("\n");

}
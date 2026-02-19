#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint8_t* xorAgainstEncodedString(char* string1, char* string2, uint8_t* result[]){
    uint8_t dictionaryHexToRaw[128] = {
        ['0'] = 0,
        ['1'] = 1,
        ['2'] = 2,
        ['3'] = 3,
        ['4'] = 4,
        ['5'] = 5,
        ['6'] = 6,
        ['7'] = 7,
        ['8'] = 8,
        ['9'] = 9,
        ['a'] = 10,
        ['b'] = 11,
        ['c'] = 12,
        ['d'] = 13,
        ['e'] = 14,
        ['f'] = 15
    };

    char* hexString1 = string1;
    char* hexString2 = string2;

    int rawStringLength = 0;
    int hexStringLength = 0;
    for(int i =0;hexString1[i] != NULL; i+=2){
        rawStringLength++;
        hexStringLength=i;
    }
    hexStringLength++;

    //printf("rawStringLength: %i\n",rawStringLength);

    uint8_t rawString1Char;
    uint8_t rawString2Char;
    uint8_t resultRawString[rawStringLength];
    int j =0;
    for(int i =0; i<hexStringLength;i+=2){
        rawString1Char = (dictionaryHexToRaw[hexString1[i]] << 4) | dictionaryHexToRaw[hexString1[i+1]];
        rawString2Char = (dictionaryHexToRaw[hexString2[i]] << 4) | dictionaryHexToRaw[hexString2[i+1]];
        resultRawString[j] = rawString1Char ^ rawString2Char;
        (*result)[j] = resultRawString[j];
        j++;
        
    }
    return resultRawString;
}

int main(int argc, char* argv[]){

    if(argc < 3){
        printf("Must pass two arguments\n");
        exit(EXIT_SUCCESS);
    }

    char *hexString1 = NULL;
    char *hexString2 = NULL;

    uint8_t dictionaryHexToRaw[128] = {
        ['0'] = 0,
        ['1'] = 1,
        ['2'] = 2,
        ['3'] = 3,
        ['4'] = 4,
        ['5'] = 5,
        ['6'] = 6,
        ['7'] = 7,
        ['8'] = 8,
        ['9'] = 9,
        ['a'] = 10,
        ['b'] = 11,
        ['c'] = 12,
        ['d'] = 13,
        ['e'] = 14,
        ['f'] = 15
    };

    hexString1 = argv[1];
    hexString2 = argv[2];

    printf("hexString1: ");
    printf(hexString1);
    printf("\n");
    printf("hexString2: ");
    printf(hexString2);
    printf("\n");

    int rawStringLength = 0;
    int hexStringLength = 0;
    for(int i =0;hexString1[i] != NULL; i+=2){
        rawStringLength++;
        hexStringLength=i;
    }
    hexStringLength++;

    //printf("rawStringLength: %i\n",rawStringLength);

    uint8_t rawString1Char;
    uint8_t rawString2Char;
    uint8_t resultRawString[rawStringLength];
    int j =0;
    for(int i =0; i<hexStringLength;i+=2){
        rawString1Char = (dictionaryHexToRaw[hexString1[i]] << 4) | dictionaryHexToRaw[hexString1[i+1]];
        rawString2Char = (dictionaryHexToRaw[hexString2[i]] << 4) | dictionaryHexToRaw[hexString2[i+1]];
        resultRawString[j] = rawString1Char ^ rawString2Char;
        //printf("%x",resultRawString[j]);
        j++;
        
    }
    printf("\n");
    for(int i=0;i<j;i++){
        printf("%x",resultRawString[i]);
    }
    printf("\n");
}
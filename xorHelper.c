#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <string.h>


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

uint8_t* hexStringToRawString(char* string, uint8_t* result, int* count){
    
    int hexStringLength = strlen(string);
    int rawStringLength = hexStringLength/2;

    uint8_t rawStringChar;
    int j =0;

    for(int i =0; i<hexStringLength;i+=2){
        rawStringChar = (dictionaryHexToRaw[string[i]] << 4) | dictionaryHexToRaw[string[i+1]];
        result[j] = rawStringChar;
        j++;
        
    }
    *count = rawStringLength;
    return result;
    
}

uint8_t* xorAgainstEncodedString_hexStrings(char* string1, char* string2, uint8_t result[]){
    

    char* hexString1 = string1;
    char* hexString2 = string2;

    int hexStringLength = strlen(string1);
    int rawStringLength = hexStringLength/2;

    //printf("rawStringLength: %i\n",rawStringLength);

    uint8_t rawString1Char;
    uint8_t rawString2Char;
    int j =0;
    for(int i =0; i<hexStringLength;i+=2){
        rawString1Char = (dictionaryHexToRaw[hexString1[i]] << 4) | dictionaryHexToRaw[hexString1[i+1]];
        rawString2Char = (dictionaryHexToRaw[hexString2[i]] << 4) | dictionaryHexToRaw[hexString2[i+1]];
        result[j] = rawString1Char ^ rawString2Char;
        j++;
        
    }
    return result;
}

uint8_t* xorAgainstEncodedString_rawStrings(uint8_t* rawString1, uint8_t* rawString2, uint8_t* result, int rawStringLength){

    //printf("rawStringLength: %i\n",rawStringLength);

    for(int i =0; i<rawStringLength;i++){
        uint8_t char1 = rawString1[i];
        uint8_t char2 = rawString2[i];
        result[i] = char1 ^ char2;
    }
    return result;
}

unsigned char* xorRawStrings(unsigned char* rawString1, unsigned char* rawString2, int length){

    unsigned char* result = malloc(length);

    for(int i =0; i<length;i++){
        uint8_t char1 = rawString1[i];
        uint8_t char2 = rawString2[i];
        result[i] = char1 ^ char2;
    }

    return result;
}
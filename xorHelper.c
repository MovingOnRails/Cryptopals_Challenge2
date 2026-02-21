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

uint8_t* hexStringToRawString(char* string, uint8_t* result){
    
    int hexStringLength = strlen(string);
    int rawStringLength = hexStringLength/2;

    uint8_t rawStringChar;
    int j =0;

    for(int i =0; i<hexStringLength;i+=2){
        rawStringChar = (dictionaryHexToRaw[string[i]] << 4) | dictionaryHexToRaw[string[i+1]];
        result[j] = rawStringChar;
        j++;
        
    }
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
    uint8_t resultRawString[rawStringLength];
    int j =0;
    for(int i =0; i<hexStringLength;i+=2){
        rawString1Char = (dictionaryHexToRaw[hexString1[i]] << 4) | dictionaryHexToRaw[hexString1[i+1]];
        rawString2Char = (dictionaryHexToRaw[hexString2[i]] << 4) | dictionaryHexToRaw[hexString2[i+1]];
        resultRawString[j] = rawString1Char ^ rawString2Char;
        result[j] = resultRawString[j];
        j++;
        
    }
    return resultRawString;
}

uint8_t* xorAgainstEncodedString_rawStrings(uint8_t* rawString1, uint8_t* rawString2, uint8_t* result, int rawStringLength){

    //printf("rawStringLength: %i\n",rawStringLength);

    for(int i =0; i<rawStringLength;i++){
        result[i] = rawString1[i] ^ rawString2[i];
    }
    return result;
}
//BIT MANIPULATION PRACTICE

#include<stdio.h>
#include <stdint.h>
#include<stdlib.h>

int checkparity(uint32_t myint2){
    int paritycount = 0;
    for (int i=0; i < 8; i++){
        if ((myint2 >> i) & 1){
            paritycount+=1;
        }
    }
    return paritycount;
}


//check pariy
int checkparity(uint32_t myint){
    int parity = 0;
    for 
}

void bigorlittle(){
    //int has 4 bytes = 32 bits
    //hex digit is 4 bits
    //you need 8 
    //little endian saves LSB @  the lowest address
    
    //first way you can do this is by typecasting:
    uint32_t myint = 0x12345678;
    char *mychar = (char*)&myint;
    printf("%X ", mychar[0]);
    printf("%X ", mychar[1]);
    printf("%X ", mychar[2]);
    printf("%X ", mychar[3]);

    printf("%p ", &(mychar[0]));
    printf("%p ", &(mychar[1]));
    printf("\n");

}
void littletobig(uint32_t oldint){
    uint32_t newint=0x0;
    
    uint32_t extracted=0x0;
    for (int i=0; i<4; i++){
        //extract bit
        extracted= (oldint >> (i*8)) & (0xFF);
        printf("%X ", extracted);
        newint |= extracted << ((3-i)*8);
    }
    printf("Old int is: %X, New int is: %X\n", oldint, newint);


}
uint32_t swapbits(uint32_t myint3, int pos1, int pos2){
    /*
    0x10101010
      10101010

      0 & 0 = 0
      1 & 1 =0
      00000000


            10
    position 
    pos1 = 0
    pos 2 = 1

    create copy of myint3

    */

    //extract bit first
    uint32_t bitpos1 = myint3 & (1 << pos1);
    uint32_t bitpos2 = myint3 & (1 << pos2);
    if (bitpos1 != bitpos2){
        myint3 ^= (1 << pos1) | (1 << pos2);
      //  myint3 ^= 1 << pos2;
    }
    return myint3;
}


int main(){
    bigorlittle();
    littletobig(0x12345678);
    uint32_t myint2 = 0b01010101;
    printf("parity is: %d", checkparity(myint2));
    printf("original: %d flipped bits is: %d", myint2, swapbits(myint2, 3, 4));



    uint32_t myint = 0xCC8700FC;
    //each hex is 4 bits
   // FC                    FC
   /*
   FC + 00
   FC00 + 87
   FC
*/

   uint32_t extracted = 0x0;
   uint32_t reversed = 0x0;
   //0xFF is 00000000 00000000 00000000 11111111
   //reversed is 00000000 00000000 00000000 00000000

    for (int i=0; i<4; i++){
        //extract the byte first
        extracted = ((myint >> (i*8)) & 0xFF);
        //extracted = FC
        //extracted at i=1: 00CC8700 && 0xFF = 87
        reversed = (reversed << (8)) | extracted;
        //reversed = 00000000 00000000 00000000 FC
        //reversed at i=2: 00000000 00000000 FC 87
        //and so on 
        //shift by 2 bytes down, times with i

        //now add extracted to the next 
        printf("Byte shifted %d: 0x%X\n ", i, extracted);
        printf("reversed: %X", reversed);

    }
}
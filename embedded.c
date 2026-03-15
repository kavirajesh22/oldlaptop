#define UART_SR      (*(volatile uint32_t*)0x40001000)
#define UART_DR      (*(volatile uint32_t*)0x40001004)
//UART_SR is a "macro" here
//remember uart sends byte by byte

#define RX_NOT_EMPTY (1 << 0)

uint8_t rx_buf[16];
int rx_count = 0;

#include <stdint.h>
#include <stddef.h>

// Base address of the device
#define TMP1234_BASE 0x40000000

// Register offsets
#define REG_CTRL      0x00
#define REG_STATUS    0x04
#define REG_TEMP      0x08
#define REG_INT_CLEAR 0x0C

// CTRL bits
#define CTRL_ENABLE     (1 << 0)
#define CTRL_INT_ENABLE (1 << 1)

// STATUS bits
#define STATUS_DATA_READY (1 << 0)
#define STATUS_ERROR      (1 << 1)

#define REG32(addr) (*(volatile uint32_t *)(addr))

int dev_init(void){
    REG_32(TMP1234_BASE + REG_CTR) = CTRL_ENABLE | CTRL_INT_ENABLE;
    return 0;
}



int dev_read(uint8_t *buf, size_t len){
    REG_32(TMP1234_BASE + REG_STATUS_ = STATUS_DATA_READY | STATUS_ERROR;
    while (!()
    
    int16_t temp = (int16_t)REG32(TMP1234_BASE + REG_TEMP);
    buf[0] = temp & 0xFF;//push next byte
    buf[1] = (temp>>8) & 0xFF;
}

int dev_write(const uint8_t *buf, size_t len);
void dev_irq_handler(void);  can you make up an example hardware spec sheeet and show this?















void uart_poll_receive(void) {
    // TODO:
    // while (RX_NOT_EMPTY bit is set in UART_SR)
    //   read a byte from UART_DR
    //   store it into rx_buf
    //   stop if rx_buf is full

    while (UART_SR & RX_NOT_EMPTY && (rx_count < sizeof(rx_buf))){
    //cast to 8 byte int
    //an int is 8 bytes
    //extract 1 byte from UART_DR
        uint8_t mybyte = (uint8_t)(UART_DR & (0xFF));
        rx_buf[rx_count] = mybyte;
        rx_count+=1;
    )
}

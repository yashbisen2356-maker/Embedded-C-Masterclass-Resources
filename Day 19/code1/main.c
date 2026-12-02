#include <stdio.h>
#include <stdint.h>

struct Packet {
    uint8_t Crc;
    uint8_t Status;
    uint16_t Payload;
    uint8_t Bat;
    uint8_t Sensor;
    uint8_t Longaddr;
    uint8_t Shortaddr;
    uint8_t Addrmode;
};

int main(void) {
    uint32_t Packetdata;
    printf("Enter the Packet Data: ");
    fflush(stdout);
    scanf("%x", &Packetdata);

    struct Packet frame;

    frame.Crc       = (uint8_t)(Packetdata & 0x3);
    frame.Status    = (uint8_t)((Packetdata >> 2) & 0x1);
    frame.Payload   = (uint16_t)((Packetdata >> 3) & 0xFFF);
    frame.Bat       = (uint8_t)((Packetdata >> 15) & 0x7);
    frame.Sensor    = (uint8_t)((Packetdata >> 18) & 0x7);
    frame.Longaddr  = (uint8_t)((Packetdata >> 21) & 0xFF);
    frame.Shortaddr = (uint8_t)((Packetdata >> 29) & 0x3);
    frame.Addrmode  = (uint8_t)((Packetdata >> 31) & 0x1);

    printf("Crc      : %x\n", frame.Crc);
    printf("Status   : %x\n", frame.Status);
    printf("Payload  : %x\n", frame.Payload);
    printf("Bat      : %x\n", frame.Bat);
    printf("Sensor   : %x\n", frame.Sensor);
    printf("Longaddr : %x\n", frame.Longaddr);
    printf("Shortaddr: %x\n", frame.Shortaddr);
    printf("Addrmode : %x\n", frame.Addrmode);

    // Fixed format specifier for sizeof()
    printf("Size of struct is %zu\n", sizeof(frame));

    return 0;
}

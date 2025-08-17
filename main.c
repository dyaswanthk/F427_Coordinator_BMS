#include "clock_init.h"
#include "timer.h"
#include "serial.h"
#include "bms.h"
#include <cross_studio_io.h>


int main()
{
clock_init();
uart4_gpio_init();
bmsinit();

bmsUart = serialOpen(UART4, 4, 9600, 0, 0, 0,bmsRxCallback, 0);
timer2_init();
  

    while (1)
    {
     
        serialProcessRx(bmsUart);
        
    }
}


void TIM2_IRQHandler(void) {
    if (TIM2->SR & TIM_SR_UIF) {
        TIM2->SR &= ~TIM_SR_UIF;
        tx4_enable();
        bmsCreateTxPacket();
        serialScheduleTx(bmsUart,bmsData.txBuffer,XFER_BUFFER_LENGTH,SERIAL_NOTICE_MESSAGE);
        serialSendListItem(bmsUart);
       
    }
}

void UART4_IRQHandler(void)
{
    // Transmit complete
    if (UART4->SR & USART_SR_TC)
    {
       rx4_enable(); 
       UART4->SR &= ~USART_SR_TC;          // Clear TC flag

    }
}


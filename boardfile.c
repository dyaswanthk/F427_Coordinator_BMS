#include "preprocessor.h"
#include <stdint.h>


//CONTAINS THE CONFIGURATIONS OF THE MICROCONTROLLER

/*
  | | | |
  | | | |
  | | | |
rows - > numbers of uarts
columns -> attribute
values -> value
  */                
uint32_t UARTS[NUM_UARTS] =                                   {1,2,3,4};
uint32_t UART_TX_GPIO_PINS[NUM_UARTS] =                       {LL_GPIO_PIN_9,   LL_GPIO_PIN_5, LL_GPIO_PIN_10, LL_GPIO_PIN_10};
uint32_t UART_RX_GPIO_PINS[NUM_UARTS] =                       {LL_GPIO_PIN_10,  LL_GPIO_PIN_6, LL_GPIO_PIN_11, LL_GPIO_PIN_11};
GPIO_TypeDef *UART_TX_GPIO_PORTS[NUM_UARTS] =                 {GPIOA,  GPIOD,  GPIOB,  GPIOC};
GPIO_TypeDef *UART_RX_GPIO_PORTS[NUM_UARTS] =                 {GPIOA,  GPIOD,  GPIOB,  GPIOC};
uint32_t UART_GPIO_AF[NUM_UARTS] =                            {7,  7,  7,  8};
uint32_t UART_RX_DMA_STREAM[NUM_UARTS] =                      {5,  5,  1,  2};
uint32_t UART_TX_DMA_STREAM[NUM_UARTS] =                      {7,  6,  3,  4};
DMA_TypeDef *UART_RX_DMA_NUMBER[NUM_UARTS] =                  {DMA2,    DMA1,   DMA1,  DMA1};
DMA_TypeDef *UART_TX_DMA_NUMBER[NUM_UARTS] =                  {DMA2,    DMA1,   DMA1,  DMA1};
uint32_t UART_RX_DMA_CHANNEL[NUM_UARTS] =                     {LL_DMA_CHANNEL_4, LL_DMA_CHANNEL_4, LL_DMA_CHANNEL_4, LL_DMA_CHANNEL_4};
uint32_t UART_TX_DMA_CHANNEL[NUM_UARTS] =                     {LL_DMA_CHANNEL_4, LL_DMA_CHANNEL_4, LL_DMA_CHANNEL_4, LL_DMA_CHANNEL_4};


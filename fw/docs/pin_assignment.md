# CH32V203C8T6 Pin Assignment

## LCD Interface

| GPIO | Function | Notes |
|------|----------|-------|
| PA0  | LCD_D0  | Data Bus |
| PA1  | LCD_D1  | Data Bus |
| PA2  | LCD_D2  | Data Bus |
| PA3  | LCD_D3  | Data Bus |
| PA4  | LCD_D4  | Data Bus |
| PA5  | LCD_D5  | Data Bus |
| PA6  | LCD_D6  | Data Bus |
| PA7  | LCD_D7  | Data Bus |

| PB3  | LCD_CS1 | Chip Select 1 |
| PB4  | LCD_CS2 | Chip Select 2 |
| PB5  | LCD_RST | Reset |

| PB12 | LCD_RS  | Register Select |
| PB13 | LCD_EN  | Enable |
| PB15 | LCD_RW  | Read / Write |

| PB14 | LCD_BL  | PWM Backlight (TIM1) |

---

## USB

| GPIO | Function |
|------|----------|
| PB6  | USB_DM |
| PB7  | USB_DP |

---

## UART

| GPIO | Function | Notes |
|------|----------|-------|
| PA9  | USART1_TX | Debug TX |
| PB0  | UART4_TX  | External UART |
| PB1  | UART4_RX  | External UART |

---

## I2C

| GPIO | Function |
|------|----------|
| PB8  | I2C1_SCL |
| PB9  | I2C1_SDA |

---

## CAN

| GPIO | Function |
|------|----------|
| PA11 | CAN_RX |
| PA12 | CAN_TX |

---

## User Inputs / Indicators

| GPIO | Function | Notes |
|------|----------|-------|
| PA8  | USER_BTN1 | EXTI capable |
| PA10 | USER_BTN2 | EXTI capable |
| PB10 | STATUS_LED1 | General purpose LED |
| PB11 | STATUS_LED2 | General purpose LED |

---

## Debug

| GPIO | Function |
|------|----------|
| PA13 | SWDIO |
| PA14 | SWCLK |

---

## Reserved / Special Pins

| GPIO | Notes |
|------|------|
| PB2  | BOOT1 |
| BOOT0 | Boot Select |
| NRST | Reset |
| PC14 | LSE OSC |
| PC15 | LSE OSC |

---

# Notes

- USB uses PB6/PB7.
- I2C1 uses remap to PB8/PB9.
- PA8 and PA10 both support EXTI interrupts for buttons.
- PB14 uses TIM1 PWM for LCD brightness control.
- USB pins are NOT 5V tolerant.
- SWD kept enabled for debugging/programming.
- LCD configured in 8-bit parallel mode.
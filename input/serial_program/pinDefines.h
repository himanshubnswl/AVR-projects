// ---------------
//   Pin Defines
// ---------------

#define LED_PORT                PORTD
#define LED_PIN                 PIND
#define LED_DDR                 DDRD

#define LED0                    PD0
#define LED1                    PD1
#define LED2                    PD2
#define LED3                    PD3
#define LED4                    PD4
#define LED5                    PD5
#define LED6                    PD6
#define LED7                    PD7

#define BUTTON_PORT             PORTB
#define BUTTON_PIN              PINB
#define BUTTON_DDR              DDRB

#define BUTTON                  PB2
#define BUTTON2                 PB3
#define BUTTON3                 PB4

#define SPEAKER                 PB6                            /* OC0A */
#define SPEAKER_PORT            PORTB
#define SPEAKER_PIN             PINB
#define SPEAKER_DDR             DDRB

#define ANTENNA                 PB5                            /* OC0B */
#define ANTENNA_PORT            PORTB
#define ANTENNA_PIN             PINB
#define ANTENNA_DDR             DDRB

#define MODULATION              PB3                            /* OC2B */
#define MODULATION_PORT         PORTB
#define MODULATION_PIN          PINB
#define MODULATION_DDR          DDRB

#define LIGHT_SENSOR            PC0                            /* ADC0 */
#define LIGHT_SENSOR_PORT       PORTC
#define LIGHT_SENSOR_PIN        PINC
#define LIGHT_SENSOR_DDR        DDRC

#define CAP_SENSOR              PC1                            /* ADC1 */
#define CAP_SENSOR_PORT         PORTC
#define CAP_SENSOR_PIN          PINC
#define CAP_SENSOR_DDR          DDRC

#define PIEZO                   PC2                            /* ADC2 */
#define PIEZO_PORT              PORTC
#define PIEZO_PIN               PINC
#define PIEZO_DDR               DDRC

#define POT                     PC3                            /* ADC3 */
#define POT_PORT                PORTC
#define POT_PIN                 PINC
#define POT_DDR                 DDRC

//  SPI and I2C serial mode defines

#define SPI_SS                     PB2
#define SPI_SS_PORT                PORTB
#define SPI_SS_PIN                 PINB
#define SPI_SS_DDR                 DDRB

#define SPI_MOSI                     PB3
#define SPI_MOSI_PORT                PORTB
#define SPI_MOSI_PIN                 PINB
#define SPI_MOSI_DDR                 DDRB

#define SPI_MISO                     PB4
#define SPI_MISO_PORT                PORTB
#define SPI_MISO_PIN                 PINB
#define SPI_MISO_DDR                 DDRB

#define SPI_SCK                     PB5
#define SPI_SCK_PORT                PORTB
#define SPI_SCK_PIN                 PINB
#define SPI_SCK_DDR                 DDRB

#define I2C_SDA                     PC4
#define I2C_SDA_PORT                PORTC
#define I2C_SDA_PIN                 PINC
#define I2C_SDA_DDR                 DDRC

#define I2C_SCL                     PC5
#define I2C_SCL_PORT                PORTC
#define I2C_SCL_PIN                 PINC
#define I2C_SCL_DDR                 DDRC

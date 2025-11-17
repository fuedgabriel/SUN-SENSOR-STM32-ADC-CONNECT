---

# 🛰️ Sun Sensor Interface System

Este repositório contém o [firmware/hardware/drivers] para a leitura e processamento de sensores solares distribuídos nas faces laterais da estrutura (Faces X+, X-, Y+, Y-). O sistema é projetado para ler sinais analógicos de intensidade luminosa para auxiliar nos algoritmos de Determinação de Atitude.

## 📋 Sobre o Projeto

O objetivo deste módulo é realizar a aquisição de dados de **12 canais analógicos** provenientes de fotodiodos/células solares posicionados estrategicamente. Os dados coletados permitem calcular o vetor sol em relação ao corpo do satélite.

O sistema opera com nível lógico de **3.3V** e inclui barramento I2C para comunicação com o computador de bordo (OBC) ou outros periféricos.

## ⚙️ Hardware e Pinagem

O sistema consiste em 4 conectores laterais (Headers 7P), cada um responsável por uma face da estrutura. Cada conector fornece alimentação (3V3), terra (GND), barramento I2C e **3 canais de leitura analógica (ADC)**.

### Mapeamento de Pinos (Pinout)

| Face | Designador | ADC Ch 1 (Pino 4) | ADC Ch 2 (Pino 5) | ADC Ch 3 (Pino 6) |
| :--- | :---: | :--- | :--- | :--- |
| **Lateral Y+** | `J6` | `SUN_SENSOR_Y+_1` | `SUN_SENSOR_Y+_2` | `SUN_SENSOR_Y+_3` |
| **Lateral Y-** | `J8` | `SUN_SENSOR_Y-_1` | `SUN_SENSOR_Y-_2` | `SUN_SENSOR_Y-_3` |
| **Lateral X+** | `J5` | `SUN_SENSOR_X+_1` | `SUN_SENSOR_X+_2` | `SUN_SENSOR_X+_3` |
| **Lateral X-** | `J7` | `SUN_SENSOR_X-_1` | `SUN_SENSOR_X-_2` | `SUN_SENSOR_X-_3` |

> **Nota:** Os pinos 1, 2, 3 e 7 são comuns a todos os conectores:
> * **Pino 1:** `SYS_3V3` (Alimentação)
> * **Pino 2:** `SYS_SCL` (Clock I2C)
> * **Pino 3:** `SYS_SDA` (Data I2C)
> * **Pino 7:** `GND` (Terra)

## 🚀 Funcionalidades

* [x] Leitura de 12 canais ADC simultâneos ou sequenciais.
* [ ] Filtragem digital de ruído nos sensores.
* [ ] Comunicação via I2C (Escravo/Mestre).
* [ ] Conversão dos valores brutos (ADC) para vetor normalizado.

## 🛠️ Tecnologias Utilizadas

* **Linguagem:** [C / C++ / Python]
* **EDA:** [Altium / KiCad / Eagle] (para o esquemático)
* **Microcontrolador:** [STM32 / ESP32 / Arduino / Outro]

---

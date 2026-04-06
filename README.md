# 🏎️ S32K144-Microprocessor-Design
**S32K144EVB 기반 자동차 통합 제어 시스템 (계기판, 기어 및 모터 제어)**

본 프로젝트는 **S32K144(ARM Cortex-M4F)** MCU를 활용하여 자동차의 핵심 제어 시스템(기어 변환, 속도 조절, 계기판 표시, 경보 시스템)을 하드웨어 레지스터 수준에서 직접 설계하고 구현한 프로젝트입니다.

---

## 🛠️ 주요 하드웨어 제어 사양
SDK 라이브러리에 의존하지 않고 직접 레지스터 주소를 매핑하여 제어하는 방식을 채택했습니다.

* **Clock (SCG)**: SOSC(8MHz), SPLL(160MHz) 설정 및 80MHz Normal RUN mode 구성
* **Input (ADC0)**: 가변 저항(Potentiometer)을 이용한 가속 페달 입력 시뮬레이션
* **Output (FTM0)**: PWM 제어를 통한 DC 모터 속도 및 방향(전진/후진) 제어
* **Display (GPIO & 7-Segment)**: 3자리 7-세그먼트 다이내믹 디스플레이 구현
* **UI (16x2 LCD)**: 현재 기어 상태(P, R, N, D) 및 시스템 메시지 실시간 출력
* **Safety (NVIC & Interrupt)**: 포트 인터럽트를 통한 전원 및 기어 변환 처리

---

## 🌟 핵심 기술적 특징

### 1. 하위 레지스터 직접 매핑 (Direct Register Access)
SDK를 사용하지 않고 `#define`을 통해 각 주변장치의 베이스 주소와 컨트롤 레지스터를 직접 정의했습니다.
```c
#define PCC_BASE 0x40065000
#define PORTD_PCR0 *((volatile unsigned*)(PORTD_BASE + 0x0))
#define GPIOD_PSOR *((volatile unsigned*)(GPIOD_BASE + 0x4))
```
### 2. State Machine 기반 기어 제어
전역 플래그 `pf`를 활용하여 자동차의 주행 상태를 관리합니다. 각 상태 전환은 인터럽트 서비스 루틴(ISR)을 통해 즉각적으로 처리됩니다.
* **State 0**: POWER OFF (시스템 대기)
* **State 1**: POWER ON / Gear P (주차 모드)
* **State 2**: Gear D (주행 모드 - 전진 PWM 활성화)
* **State 3**: Gear R (후진 모드 - 후진 PWM 및 부저 활성화)

### 3. 실시간 데이터 스케일링 및 출력
ADC 데이터를 물리적인 속도 값(0~150km/h)과 모터 듀티비로 변환하는 수식을 직접 적용했습니다.
* `D1 = (adcResultInMv * 85) / 4095;` (모터 제어용)
* `D2 = (adcResultInMv * 150) / 4095;` (속도 표시용)

---

## 📈 학습 및 회고 (Retrospective)
* **정밀한 타이밍 제어**: 캐릭터 LCD 프로토콜을 구현하기 위해 `delay_100ns` 단위의 세밀한 타이머 설정을 최적화했습니다.
* **시스템 안정성**: 스위치 입력 노이즈를 고려한 상태 전이 로직과 인터럽트 우선순위(NVIC) 설정을 통해 실시간성을 확보했습니다.
* **개선 방향**: 현재 단일 소스 파일 구조를 기능별 모듈로 분리하여 **HAL(Hardware Abstraction Layer)** 구조로 리팩토링할 예정입니다.
# WindTurbineTester

國立台灣大學生物機電工程學系「機械工作法特論」期末專題的量測程式，用來測各組風力發電機的發電量與穩定性。

Arduino Uno 讀取 INA3221（發電電壓）與 MPU-6050（塔架晃動），每秒 10 筆經 USB 送到電腦。這支 Windows 程式即時畫出電壓與加速度大小 |a|、記錄最大值，量完可存成 CSV。

## 接線

- INA3221 與 MPU-6050 共用 Arduino Uno 的 5V、GND、SDA（A4）、SCL（A5）
- 發電機正極接 INA3221 CH3 V-，負極接 GND
- CH3 V+ 與 V- 短路（只量電壓，不量電流）

## 燒錄 Arduino

1. Arduino IDE 的程式庫管理員安裝 Adafruit MPU6050（會一併裝 Adafruit Unified Sensor）
2. 開啟 arduino/WindTurbineTester/WindTurbineTester.ino，板子選 Arduino Uno，上傳

程式每 0.1 秒輸出一行 `電壓,ax,ay,az`（V、m/s²）。I2C 卡住時會自動重置匯流排；超過 4 秒沒回應，看門狗會重啟 Arduino。

## 使用

1. 下載本 repo（Code → Download ZIP）並解壓縮
2. 第一次使用先執行 VC_redist.x64.exe
3. 接上已燒錄的 Arduino，開啟 WindTurbineTester.exe
4. 選擇 Arduino 的 COM 埠，鮑率 115200，按 Connect
5. 風機靜止時按 Zero 歸零
6. 設定量測秒數，按 Start Measure；要提前結束按 Stop
7. 量測結束後存成 CSV

## 備註

電腦端只有編譯好的執行檔與所需 DLL（Qt 6.10.1、MSVC 2022 64 位元），只能在 Windows 執行，原始碼不在本 repo。

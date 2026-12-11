# VANTERION ESP FLASHER — Firmware

## เริ่มใช้งาน

1. เปิดหน้า `start.html` บน GitHub Pages
2. กดเปิด GitHub Actions workflow `Automatic ESP32 Firmware Build`
3. กด **Run workflow** และรอให้สถานะเป็น **Success**
4. เปิด workflow run ที่สำเร็จ แล้วดาวน์โหลด Artifact ชื่อ `vanterion-esp32-blink-webflash`
5. แตกไฟล์ ZIP แล้วนำ `vanterion-esp32-blink-merged.bin` ไปเลือกในหน้า `web-flasher.html`
6. เชื่อมต่อบอร์ดที่รองรับผ่าน USB และทำตามหน้าต่างยืนยันของเบราว์เซอร์

## ขอบเขตของรุ่นเริ่มต้น

- ตัวอย่าง firmware: LED Blink
- Target: Generic ESP32 Dev Module
- ยังไม่รองรับ ESP32-S2/S3/C-series, ESP8266 หรือบอร์ดที่ใช้ flash layout ต่างกัน
- ยังไม่รองรับการอัปโหลดและ compile ไฟล์ .ino ที่ผู้ใช้เลือกเอง

## ข้อควรระวัง

ใช้ไฟล์ firmware ที่ตรงกับรุ่นบอร์ดเท่านั้น การติดตั้ง firmware อาจเขียนทับซอฟต์แวร์เดิมบนบอร์ด ตรวจสอบรุ่นชิปและผัง flash ก่อนทุกครั้ง

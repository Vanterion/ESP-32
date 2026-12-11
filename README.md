═══════ สิ่งที่ต้องมี ═══════

ESP32 หรือ ESP8266 (จากตาราง)

สาย USB (ต้องมี data ไม่ใช่ชาร์จอย่างเดียว)

Arduino IDE 2.x

คอมพิวเตอร์

═══════ 5 ขั้นตอนสำคัญ ═══════

ขั้น 1 — ติดตั้ง Board Package

text
File → Preferences → Additional boards manager URLs
ใส่: https://espressif.github.io/arduino-esp32/package_esp32_index.json
Tools → Board → Boards Manager → ค้นหา "esp32" → Install
ขั้น 2 — เลือกบอร์ดให้ตรง

text
Tools → Board → ESP32 Dev Module  (หรือรุ่นที่ใช้)
ขั้น 3 — Partition Scheme (สำคัญสุด!)

text
Tools → Partition Scheme → Minimal SPIFFS (1.9MB APP with OTA)
ถ้าไม่เปลี่ยน → Sketch too big error

ขั้น 4 — Upload Speed

text
Tools → Upload Speed → 921600
ขั้น 5 — Upload

text
Tools → Port → เลือก COM
กด Upload (ลูกศรขวาบน)
ถ้าค้าง "Connecting..." → กด BOOT ค้างไว้
═══════ 3 จุดที่พลาดบ่อย ═══════

จุด	อาการ	แก้
Partition	Sketch too big	Minimal SPIFFS
สาย USB	COM port ไม่ขึ้น	เปลี่ยนสาย data
Upload	Connecting ค้าง	กด BOOT ค้าง
═══════ หลัง flash ═══════

ถอด USB

เสียบ power bank

LED กระพริบ 0.3 วิ = WiFi mode เริ่มทำงาน

กด BOOT = เปลี่ยนโหมด

📊 ตารางเปรียบเทียบบอร์ด ESP32 (ราคาโดยประมาณจาก Shopee)
รุ่นบอร์ด	ราคาโดยประมาณ	WiFi	BLE	LED Pin	หมายเหตุ / จุดเด่น
ESP32 WROOM-32	฿160 - ฿250	✅	✅	GPIO2	แนะนำที่สุด สำหรับโปรเจกต์นี้ มีครบทั้ง WiFi+Ble ราคาถูก หาง่ายที่สุด
ESP32-S3 DevKitC	฿280 - ฿360	✅	✅	GPIO48	แรงกว่า เร็วกว่า เหมาะถ้าอยากได้ performance สูงสุด
ESP32-C3 DevKitM	฿130 - ฿200	✅	✅	GPIO8	ราคาถูกที่สุดในกลุ่มที่ทำ BLE ได้ ประหยัดไฟ
ESP32-C6	฿180 - ฿450	✅	✅	GPIO8	รองรับ WiFi 6 และ BLE 5.0 (อนาคตไกล)
ESP8266 NodeMCU	฿70 - ฿120	✅	❌	GPIO2	ทำได้แค่ WiFi เท่านั้น (ไม่มี Bluetooth) ราคาถูกมาก
ESP32-S2	(หาได้ทั่วไป)	✅	❌	GPIO15	ไม่มี Bluetooth (เหมือน ESP8266 แต่เป็น ESP32)
🛒 ลิงก์ค้นหาสินค้าบน Shopee
คุณสามารถใช้ลิงก์ด้านล่างเพื่อค้นหาสินค้าตามรุ่นที่ต้องการได้เลยครับ (ลิงก์จะนำไปยังหน้าค้นหาของ Shopee โดยตรง)

ESP32 WROOM-32 (ตัวหลักที่แนะนำ): ค้นหา "ESP32 WROOM-32" บน Shopee

ESP32-S3 DevKitC: ค้นหา "ESP32-S3 DevKitC" บน Shopee

ESP32-C3 DevKitM: ค้นหา "ESP32-C3 DevKitM" บน Shopee

ESP32-C6: ค้นหา "ESP32-C6" บน Shopee

ESP8266 NodeMCU: ค้นหา "NodeMCU ESP8266" บน Shopee

💡 คำแนะนำในการเลือกซื้อ
ตัวเลือกที่คุ้มค่าที่สุด: ESP32 WROOM-32 คือคำตอบที่ถูกที่สุด เพราะรองรับทุกโหมด (WiFi, BLE, Apple Spoof) ในราคาที่ไม่แพง และเป็นบอร์ดที่ได้รับความนิยมสูงสุด ทำให้หาซื้อได้ง่าย

ทางเลือกประหยัด: ถ้างบจำกัดมากๆ และ ไม่สนใจโหมด Bluetooth/Apple เลย สามารถใช้ ESP8266 NodeMCU ได้ในราคาเพียงหลักสิบ แต่จะทำได้แค่โหมด WiFi เท่านั้น

สิ่งที่ต้องเช็คตอนสั่งซื้อ:

เลือกแบบ "บัดกรีขาแล้ว" (Soldered) เพื่อความสะดวกในการใช้งาน

ดูให้แน่ใจว่าเป็นชิป CP2102 หรือ CH340 (ไดรเวอร์ติดตั้งง่าย)

หากต้องการระยะส่งไกลๆ แนะนำให้เลือกบอร์ดที่มี ช่องเสียบเสาอากาศภายนอก (IPEX/U.FL) จะช่วยเพิ่มระยะได้มาก

หวังว่าข้อมูลนี้จะช่วยให้ he เลือกซื้อบอร์ดได้ตรงใจนะครับ



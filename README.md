# GSM_BasedHomeAutomation

 𝐒𝐈𝐌900𝐃 𝐆𝐒𝐌 𝐌𝐨𝐝𝐮𝐥𝐞
The heart of remote communication — this module lets the system receive SMS commands from anywhere with cellular network coverage. Send a text, and the Arduino decodes it to trigger the right appliance. No app, no internet, just a SIM card and a signal.

🖥️ 𝐀𝐫𝐝𝐮𝐢𝐧𝐨 𝐁𝐨𝐚𝐫𝐝
Acts as the brain of the system. It reads incoming GSM data, processes the commands, and switches the relays accordingly. Also drives the LCD to show live status updates.

📺 16𝐱2 𝐋𝐂𝐃 𝐃𝐢𝐬𝐩𝐥𝐚𝐲
Gives real-time visual feedback — showing which appliance is ON/OFF and confirming that a command was received and executed successfully.

💡 𝗔𝗖 𝗕𝘂𝗹𝗯 (𝗥𝗲𝗹𝗮𝘆-𝗖𝗼𝗻𝘁𝗿𝗼𝗹𝗹𝗲𝗱)
Demonstrates safe switching of mains-voltage AC loads using a relay driven by a transistor — a core skill for any home automation build.

🌀 𝐅𝐚𝐧 𝐌𝐨𝐭𝐨𝐫 (𝐑𝐞𝐥𝐚𝐲-𝐂𝐨𝐧𝐭𝐫𝐨𝐥𝐥𝐞𝐝)
Same relay-driver logic, applied to control a motor load — showing how the same circuit design scales across different appliance types.

🔔 𝗕𝘂𝘇𝘇𝗲𝗿
Used as an alert/notification output — useful for confirming actions or signaling security alerts in a more advanced version of this system.

⚙️ How it works (in short):
Send SMS → GSM module receives it → Arduino parses the command → Relay switches the AC Bulb, Fan, or Buzzer → LCD displays the updated status.

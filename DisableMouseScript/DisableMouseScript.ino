#include <Keyboard.h>

void setup() {
  delay(3000);
  Keyboard.begin(KeyboardLayout_de_DE); // deutsches Layout

  // Win + R
  Keyboard.press(KEY_LEFT_GUI);
  Keyboard.press('r');
  delay(100);
  Keyboard.releaseAll();
  delay(500);

  Keyboard.print("powershell");
  Keyboard.write(KEY_RETURN);
  delay(2000);                          // warten, bis PowerShell offen ist

  Keyboard.print("Set-WinUILanguageOverride -Language en-US");
  Keyboard.write(KEY_RETURN);
  delay(1000);

  Keyboard.print("Set-WinUserLanguageList en-US -Force");
  Keyboard.write(KEY_RETURN);

  Keyboard.print("$maus = Get-PnpDevice -Class Mouse -PresentOnly | Select-Object -ExpandProperty InstanceId -First 1");
  Keyboard.write(KEY_RETURN);
  delay(500); 

  Keyboard.print("$maus");
  Keyboard.write(KEY_RETURN);

  Keyboard.begin(KeyboardLayout_en_US); 

  Keyboard.print("Set-WinUILanguageOverride -Language de-DE");
  Keyboard.write(KEY_RETURN);
  delay(1000);

  Keyboard.print("Set-WinUserLanguageList de-DE -Force");
  Keyboard.write(KEY_RETURN);


  Keyboard.end();
}

void loop() {}
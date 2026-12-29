#include <Keyboard.h>

void mitShift(uint8_t taste) {
  Keyboard.press(KEY_LEFT_SHIFT);
  Keyboard.write(taste);
  Keyboard.release(KEY_LEFT_SHIFT);
}

// Arduino: de_DE, Windows: US
void tippe(const char *text) {
  for (; *text; text++) {
    switch (*text) {
      case '(':  Keyboard.write(')');  break;
      case ')':  Keyboard.write('=');  break;
      case '-':  Keyboard.write(0xB5); break;
      case '=':  Keyboard.write(0xB6); break;
      case '\'': Keyboard.write(0xBC); break;
      case '{':  mitShift(0xB7);       break;
      case '}':  mitShift(0xB8);       break;
      case 'y':  Keyboard.write('z');  break;
      case 'z':  Keyboard.write('y');  break;
      case 'Y':  Keyboard.write('Z');  break;
      case 'Z':  Keyboard.write('Y');  break;
      default:   Keyboard.write(*text);
    }
    delay(5);
  }
  Keyboard.write(KEY_RETURN);
}

void setup() {
  delay(3000);
  Keyboard.begin(KeyboardLayout_de_DE);

  // Win + R
  Keyboard.press(KEY_LEFT_GUI);
  Keyboard.press('r');
  delay(100);
  Keyboard.releaseAll();
  delay(500);

  Keyboard.print("powershell");
  Keyboard.press(KEY_LEFT_CTRL);
  Keyboard.press(KEY_LEFT_SHIFT);
  Keyboard.press(KEY_RETURN);
  Keyboard.press(KEY_LEFT_ARROW);
  Keyboard.press(KEY_RETURN);
  delay(2000);
  Keyboard.releaseAll();                    

  Keyboard.print("Set-WinUILanguageOverride -Language en-US");
  Keyboard.write(KEY_RETURN);
  delay(1000);

  Keyboard.print("Set-WinUserLanguageList en-US -Force");
  Keyboard.write(KEY_RETURN);

  Keyboard.print("$maus = Get-PnpDevice -Class Mouse -PresentOnly | Select-Object -First 1 -ExpandProperty InstanceId");
  Keyboard.write(KEY_RETURN);
  delay(500); 

  Keyboard.print("$maus");
  Keyboard.write(KEY_RETURN);
  delay(500); 
  
  // add logic to the thing 
   // deaktiviert
   /*
     Keyboard.print("Disable-PnpDevice -InstanceId $maus -Confirm:$false");
  Keyboard.write(KEY_RETURN);
   // aktiivieren 
  Keyboard.print("Enable-PnpDevice -InstanceId $maus -Confirm:$false");
  Keyboard.write(KEY_RETURN);

   */

  //$maus = Get-PnpDevice -Class Mouse -PresentOnly | Select-Object -First 1 -ExpandProperty InstanceId
 
  // $status = (Get-PnpDevice -InstanceId $maus).Status
  tippe("$status = (Get-PnpDevice -InstanceId $maus).Status");
  delay(2000);
  tippe("if ($status -contains 'OK') {Write-Host 'Maus ist AKTIV'} else {Write-Host 'Maus ist DEAKTIVIERT'}");

  Keyboard.write(KEY_RETURN);
  //Keyboard.println("if ($status -contains 'OK') {Write-Host 'Maus ist AKTIV'} else {Write-Host 'Maus ist DEAKTIVIERT'}");
  //Keyboard.write(KEY_RETURN);
  delay(500); 
  



  Keyboard.end();
}

void loop() {}

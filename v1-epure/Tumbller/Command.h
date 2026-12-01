// Entrées constructeur (Bluetooth / changement de mode par bouton) retirées ;
// conservées sous forme de stubs neutres pour compatibilité avec Rgb.h / les appels existants.
char key_value = '\0';
char key_flag = '\0';

void keyInit()
{
  pinMode(KEY_MODE, INPUT_PULLUP);
}

bool getKeyValue()
{
  return false;
}

bool getBluetoothData()
{
  return false;
}

const int pinoAnalogico = 34;
int valorlido = 0;
const int maximoSeco = 3370;
const int maximoHumido = 1330;

void setup(){
Serial.begin(115200);
delay(1000);
Serial.println("Iniciando leitura do pino analogico...");  
}

void loop(){
valorlido = analogRead(pinoAnalogico);
int porcentagem = map(valorlido, maximoSeco, maximoHumido, 0, 100);
Serial.print("Porcentagem de humidade:");
Serial.print(porcentagem);
Serial.println("%");
delay(500);
}

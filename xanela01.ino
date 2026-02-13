/* Programa en C++ para arduino, que controla mediante un 
  pulsador  2 motores de CC, con lo que simulamos la apertura 
  y el cierre de una ventanilla. Cada uno de los movimientos 
  se temporiza 7 segundos. Un único pulsador acciona ambos
  motores,permitindo pasar de un sentido de funcionamiento a
  otro sin pasar por paro.
  Autor: Celso Otal Sanlés
  Data: 3/02/2026*/




// Declaración de E/S
#define PULSADOR 10
#define ARRIBA   11
#define ABAIXO   12

// Declaración de variables globales
bool estado = 0;  // Estado subindo = 0, estado baixando = 1
int tAceso = 7000; // Tempo max de funcionamento
int contador = 0; // Numero de impulsos ao motor

void setup() {
  pinMode(PULSADOR, INPUT);
  pinMode(ARRIBA, OUTPUT);
  pinMode(ABAIXO, OUTPUT);
  
  Serial.begin(9600);
}

void loop() {

  // Leer pulsador
  if(digitalRead(PULSADOR)) {
    estado = !estado;
    contador = 100;
    while(digitalRead(PULSADOR)) { //Aseguramos una única lectura
      delay(20);
  }
}
  // Fin de lectura del pulsador
    
  //Accionamos motor correspondiente
  if (contador > 0) {
    if (estado == 0) {
      digitalWrite(ARRIBA, HIGH);
      digitalWrite (ABAIXO, LOW);
      delay(70);
      contador--;
    }    
    else {
      digitalWrite(ARRIBA, LOW);
      digitalWrite(ABAIXO, HIGH);
      delay(70);
      contador--;
    }
  } 
  
  /*Si no hay pulsación o si tras ella ha pasado 
  el tiempo de funcionamiento, ambos motores estarán parados.*/
  
  else {
    digitalWrite(ARRIBA, LOW);
    digitalWrite(ABAIXO, LOW);
    delay(100);
                     
  }
  
}



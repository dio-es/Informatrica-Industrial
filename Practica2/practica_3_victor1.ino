
#define VERDE 12
#define ROJO 11
#define AMARILLO 10
#define AZUL 9
#define NARANJA 8
#define BLANCO 7


String color = "";
int tiempo = 500;


void setup()
{
  pinMode(VERDE, OUTPUT);
  pinMode(ROJO, OUTPUT);
  pinMode(AMARILLO, OUTPUT);
  pinMode(AZUL, OUTPUT);
  pinMode(NARANJA, OUTPUT);
  pinMode(BLANCO, OUTPUT);
  
  Serial.begin(9600);

}

void loop(){

    if(Serial.available() > 0){
   //Espera a que escriba el usuario
         
  	color = Serial.readString(); //Recoge el valor introducido 
	color.trim();
      
    }


  if(color == ""){
    
	parpadear(VERDE, tiempo);
    
  }else if(color == "rojo"){
    
	parpadear(ROJO, tiempo);
    
  }else if(color == "amarillo"){
    
	parpadear(AMARILLO, tiempo);
    
  }else if(color == "azul"){

    parpadear(AZUL, tiempo);
    
  }else if(color == "naranja"){
    
    parpadear(NARANJA, tiempo);

    
  }else if(color == "blanco"){
    
	parpadear(BLANCO, tiempo);
    
  }
}

void parpadear(int pin, int tiempo){
  
  String encendido = "LED " + color + " encendido;";
  String apagado = " LED " + color + " apagado.";
  
  digitalWrite(pin, HIGH);
  Serial.print(encendido);
  delay(tiempo); // Wait for 500 millisecond(s)
  digitalWrite(pin, LOW);
  Serial.println(apagado);
  delay(tiempo); // Wait for 500 millisecond(s)
}                 
                 
  /*               
  void parpadearVerde(){
    digitalWrite(VERDE, HIGH);
    Serial.print("LED verde aceso;");
    delay(500); 
    digitalWrite(VERDE, LOW);
    Serial.println("LED verde apagado;");
    delay(500);
  }                   
                   
    void parpadearRojo(){
    digitalWrite(ROJO, HIGH);
    Serial.print("LED rojo aceso;");
    delay(500); 
    digitalWrite(ROJO, LOW);
    Serial.println("LED rojo apagado;");
    delay(500);
  }                             
                   
                   
    void parpadearAmarillo(){
    digitalWrite(AMARILLO, HIGH);
    Serial.print("LED amarillo aceso;");
    delay(500); 
    digitalWrite(VERDE, LOW);
    Serial.println("LED amrillo apagado;");
    delay(500);
  }                             
                   
         */          
                   
                   
                   
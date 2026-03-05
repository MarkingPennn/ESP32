void setup() {
  // put your setup code here, to run once:

  //XY1轴使用的是双电机同时控制XY轴 同电平横向移动 异电平竖直方向移动 
  pinMode(33, OUTPUT);
  pinMode(32, OUTPUT);
  //XY2轴
  pinMode(22, OUTPUT);
  pinMode(23, OUTPUT);


  digitalWrite(32, 0);
  //XY2轴
  digitalWrite(23, 0);

  Serial.begin(115200);
}
int k1,k2,k3,k4=0;
 int s1=15;
 int d1=3800;
 int d2=5000;
 int d3=2500;

void moveServoFront1(){//w
  digitalWrite(32,HIGH);
  digitalWrite(23,LOW);
  for(int i=1;i<=d1;i++){
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
  }delay(s1);
}
void moveServoFront2(){
  digitalWrite(32,HIGH);
  digitalWrite(23,LOW);
  for(int i=1;i<=d1;i++){
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
  }delay(s1);k1+=1;
}
void moveServoBack1(){//s
  digitalWrite(32,LOW);
  digitalWrite(23,HIGH);
  for(int i=1;i<=d1;i++){
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
  }delay(s1);
}
void moveServoBack2(){
  digitalWrite(32,LOW);
  digitalWrite(23,HIGH);
  for(int i=1;i<=d1;i++){
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
  }delay(s1);k2+=1;
}

void moveServoLeft1(){//a
  digitalWrite(32,HIGH);
  digitalWrite(23,HIGH);
  for(int i=1;i<=d2;i++){
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
  }delay(s1);
}
void moveServoLeft2(){
  digitalWrite(32,HIGH);
  digitalWrite(23,HIGH);
  for(int i=1;i<=d3;i++){
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
  }delay(s1);k3+=1;
}
void moveServoRight1(){//d
  digitalWrite(32,LOW);
  digitalWrite(23,LOW);
  for(int i=1;i<=d3;i++){
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
  }delay(s1);
} 
void moveServoRight2(){
  digitalWrite(32,LOW);
  digitalWrite(23,LOW);
  for(int i=1;i<=d2;i++){
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,LOW);
    digitalWrite(22,LOW);
    delayMicroseconds(s1);
    digitalWrite(33,HIGH);
    digitalWrite(22,HIGH);
    delayMicroseconds(s1);
  }delay(s1);k4+=1;
} 
int count = 0; // 计数器

void loop() {
  if (count < 100000) { // 如果计数器小于3
    // 执行一系列伺服电机移动操作
    moveServoFront1();
    moveServoBack2();
    moveServoBack1();
    moveServoFront2();

    moveServoLeft1();
    moveServoRight2();
    moveServoRight1();
    moveServoLeft2();

    count++; // 计数器递增
  } else {
    // 计数器达到3，程序结束
    while(1) {
      // 空循环，程序停止执行
    }
  }
}


// void loop() {
//   // 检查串行端口是否有数据
//   if (Serial.available() > 0) {
//     // 读取一个字符
//     char receivedChar = Serial.read(); 
//     // 如果接收到的字符是'1'
//     if (receivedChar == '1') {
//       // 调用函数，使伺服电机执行'w'和's'的操作
//       for(int i=0;i<=3;i++){
//       moveServoFront1();
//       moveServoBack2();
//       moveServoBack1();
//       moveServoFront2();

//       moveServoLeft1();
//       moveServoRight2();
//       moveServoRight1();
//       moveServoLeft2();
    
//     Serial.print("k4:");
//     Serial.println(k4);
//       }
      
   
    
//     } 
   



//   }
//   // 你的其他代码...
//   // 这里可以添加你的伺服电机控制代码，或者根据需要调用moveServoHigh和moveServoLow函数
// }
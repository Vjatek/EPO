
/*	
1. 0
2. 1920
3. frekvence zustane stejna
4
5. 251
*/
int kontrola = 0;
int ledky[] = {2,3,4,5,6,7,8,9};
bool smer = true;
bool poslsm = 0;
void setup()
{
	for(int i = 0; i < 8; i++)
	{
		pinMode(ledky[i], OUTPUT);
		digitalWrite(ledky[i], LOW);
	}
	pinMode(10, INPUT);
	pinMode(A0, INPUT);
}
void loop()
{
	int hodnota = map(analogRead(A0), 0, 1023, 0, 8);
	int pocetLed = hodnota;
	smer = digitalRead(10);
	if(pocetLed < kontrola || smer != poslsm)
	{
		for(int i = 0; i < 8; i++)
		{
			digitalWrite(ledky[i], LOW);
		}
	}

	if(smer == 0)
	{
		//		int hodnota = map(analogRead(A0), 0, 1023, 1, 8);
		//		int pocetLed = hodnota;
		for(int i = 0; i < pocetLed; i++)
		{
			digitalWrite(ledky[i], HIGH);
		}
	}
	else if(smer == 1)
	{
		//		int hodnota = map(analogRead(A0), 0, 1023, 1, 8);
		//		int pocetLed = hodnota;
		for(int i = 7; i > (7 - pocetLed); i--)
		{
			digitalWrite(ledky[i], HIGH);
		}
	}
	kontrola = pocetLed;
	poslsm = smer;
}

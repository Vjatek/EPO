
int ledky[] = {2,3,4,5,6,7,8,9};
bool stop, smer;
bool starysmer = 0;
int starypocetLed = 0, stararychlost = 0;
void setup()
{
	Serial.begin(9600);

	while (!Serial)
	{
		;
	}

	for(int i = 0; i < 8; i++)
	{
		pinMode(ledky[i], OUTPUT);
	}
	pinMode(A0, INPUT);
	pinMode(A1, INPUT);
	pinMode(10, INPUT);
	pinMode(11, INPUT);
}

void loop()
{

	stop = digitalRead(10);
	int pocetLed = map(analogRead(A0), 0, 1023, 1, 5);
	smer = digitalRead(11);
	int rychlost = map(analogRead(A1), 0, 1023, 100, 1000);

	if(starysmer != smer || starypocetLed != pocetLed || stararychlost != rychlost)
	{
		Serial.print("pocet LED je:");
		Serial.println(pocetLed);

		Serial.print("rychlost je:");
		Serial.println(rychlost);

		if(smer == 0)
		{
			Serial.print("smer je:");
			Serial.println(" nahoru");
		}
		else if(smer == 1)
		{
			Serial.print("smer je:");
			Serial.println(" dolu");
		}

		Serial.println();
	}

	if(stop == true)
	{
		if(smer == true)
		{
			for(int i = 0; i <= 8 - pocetLed; i++)
			{
				digitalWrite(ledky[i], HIGH);
				for(int n = 0; n < pocetLed; n++)
				{
					digitalWrite(ledky[i + n], HIGH);
				}

				delay(rychlost);
				for(int l = 0; l < 8; l++)
				{
					digitalWrite(ledky[l], LOW);
				}
			}
		}else
		{
			for(int i = 7; i >= pocetLed - 1; i--)
			{
				for(int n = 0; n < pocetLed; n++)
				{
					digitalWrite(ledky[i - n], HIGH);
				}

				delay(rychlost);

				for(int l = 0; l < 8; l++)
				{
					digitalWrite(ledky[l], LOW);
				}
			}
		}

	}
	starysmer = smer;
	starypocetLed = pocetLed;
	stararychlost = rychlost;

}

/*	This is a default program--
	Use File->Load Prog to load a different program
*/
unsigned char pole[10] = {0};
unsigned char nahoda;
bool je;
unsigned int pocetgenerovanychcisel = 0;
unsigned int pocetkontrol = 0;
void setup()
{
	Serial.begin(9600);
	while(!Serial){	;}
	Serial.println("Serial OK");
	pinMode(10, INPUT);

	//	for(int i = 0; i<10; i++)
	//	{
	//		pole[i] = 255;
	//	}
}

void loop()
{
	{
		if(digitalRead(10) == 1)
		{
			while(digitalRead(10) == 1)
			{
				;
			}
			pocetgenerovanychcisel = 0;
			pocetkontrol = 0;
			for(int i = 0; i<10; i++)
			{
				//do ma podminku nakonci
				do
				{
					je = false;
					nahoda = random(0, 10);
					pocetgenerovanychcisel++;
					for(int j = 0; j< i; j++)
					{
						pocetkontrol++;
						if(pole[j] == nahoda)
						{
							je = true;
							break;
						}

					}
				}while(je == true);
				pole[i] = nahoda;
				Serial.print(pole[i]);
				Serial.print("");
			}
			Serial.println();
			Serial.print("Poèet generovaných èísel je:   ");
			Serial.println(pocetgenerovanychcisel);
			Serial.println();

		}
	}
}
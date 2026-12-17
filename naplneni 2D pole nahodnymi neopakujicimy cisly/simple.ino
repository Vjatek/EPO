/*	This is a default program--
	Use File->Load Prog to load a different program
*/

int matice[10][10];
int cislo = 0;
bool je;
int pocetk = 0;
void setup()
{
	Serial.begin(9600);
	while(!Serial){	;}
	Serial.println("Serial OK");

	pinMode(10, INPUT);

	for(int i = 0; i<10; i++)
	{
		for(int j = 0; j<10; j++)
		{
			matice[i][j] = 255;
		}
	}
}

void loop()
{
	if(digitalRead(10) == 1)
	{
		while(digitalRead(10) == 1){	}
		pocetk = 0;
		for(int i = 0; i < 10; i++)
		{
			for(int j = 0; j < 10; j++)
			{
				do{	
					je = false;
					cislo = random(-50, 50);
					//projiti predchozich radku
					for(int k = 0; k < 10; k++)
					{
						for(int l = 0; l < 10; l++)
						{
							pocetk++;
							//ukonceni po dojiti na aktualni pozici
							if(k == i && l == j) break;
							if(matice[k][l] == cislo)
							{
								je = true;
								break;
							}
						}
						if(je == true || k == i) break;
					}

				}while(je == true);	
				matice[i][j] = cislo;
				if(cislo > -1 && cislo < 10)
				{
					Serial.print("   ");
				}
				else if(cislo > 9 || cislo < 0 && cislo > -10)
				{
					Serial.print("  ");
				}
				else if(cislo < -9)
				{
					Serial.print(" ");
				}

				Serial.print(matice[i][j]);

			}
			Serial.println();
		}
		Serial.println();
	}
}

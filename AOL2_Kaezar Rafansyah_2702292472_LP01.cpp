#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct hotel {
	char loc[51];
    char city[51];
    int price;
    int rooms;
    int bathroom;
    int carpark;
    char type[51];
    char furnish[51];
};


	hotel data[10001];
	int jumlah = 0;

void readFile(){
	char sampah[101];
	FILE *readFile = fopen("file.csv", "r");
	fscanf(readFile, "%[^\n]\n", sampah);
	jumlah = 0;
	
	while (feof(readFile) == false) {
		fscanf(readFile, "%[^,], %[^,], %d, %d, %d, %d, %[^,], %[^\n]\n", data[jumlah].loc, data[jumlah].city, &data[jumlah].price, &data[jumlah].rooms, &data[jumlah].bathroom,
		&data[jumlah].carpark, data[jumlah].type, data[jumlah].furnish);
		jumlah++;
	}
	fclose(readFile);
}


void writeFile(char name[]){
	FILE *writeFile = fopen(name, "w");
	fprintf(writeFile, "Location 1,Location 2,Price,Rooms,Bathrooms,CarParks,Type,Furnish\n");
	for (int i = 0; i < jumlah; i++) {
		fprintf(writeFile, "%s,%s,%d,%d,%d,%d,%s,%s\n", data[i].loc, data[i].city, data[i].price, data[i].rooms, data[i].bathroom, data[i].carpark, data[i].type, data[i].furnish);
	}
	fclose(writeFile);
}


void find(char column[], int dataint, char datastring[]){
	bool found = false;
	if (strcmp(column, "Location") == 0) {
		for (int i = 0; i < jumlah; i++) {
			if (strcmpi(data[i].loc, datastring) == 0) {
				found = true;
				break;
			}
		}
	} else if (strcmp(column, "City") == 0) {
		for (int i = 0; i < jumlah; i++) {
			if (strcmpi(data[i].city, datastring) == 0) {
				found = true;
				break;
			}
		}
	} else if (strcmp(column, "Price") == 0) {
		for (int i = 0; i < jumlah; i++) {
			if (data[i].price == dataint) {
				found = true;
				break;
			}
		}
	} else if (strcmp(column, "Rooms") == 0) {
		for (int i = 0; i < jumlah; i++) {
			if (data[i].rooms == dataint) {
				found = true;
				break;
			}
		}
	}else if (strcmp(column, "Bathroom") == 0 ){
		for (int i = 0; i < jumlah; i++) {
			if (data[i].bathroom == dataint) {
				found = true;
				break;
			}
		}
	}else if( strcmp(column, "Carpark") == 0) {
		for (int i = 0; i < jumlah; i++) {
			if (data[i].carpark == dataint) {
				found = true;
				break;
			}
		}
	}else if (strcmp(column, "Type") == 0) {
		for (int i = 0; i < jumlah; i++) {
			if (strcmp(data[i].type, datastring) == 0) {
				found = true;
				break;
			}
		}
	}else if (strcmp(column, "Furnish") == 0) {
		for (int i = 0; i < jumlah; i++) {
			if( strcmp(data[i].furnish, datastring) == 0) {
				found = true;
				break;
			}
		}
	}
	
	if (found == true) {
		puts("Data found. Detail of data: ");
			
		printf("Location                  City                 Price        Rooms   Bathroom    Carpark     Type          Furnish\n");
		if (strcmp(column, "Location") == 0) {
			for (int i = 0; i < jumlah; i++) {
				if (strcmp(datastring, data[i].loc) == 0) {
					printf("%-25s %-20s %-12d %-7d %-11d %-11d %-13s %-11s\n", data[i].loc, data[i].city, data[i].price, 
					data[i].rooms, data[i].bathroom, data[i].carpark, data[i].type, data[i].furnish);
				}
			}
		} else if (strcmp(column, "city") == 0) {
			for (int i = 0; i < jumlah; i++) {
				if (strcmp(datastring, data[i].city) == 0) {
					printf("%-25s %-20s %-12d %-7d %-11d %-11d %-13s %-11s\n", data[i].loc, data[i].city, data[i].price, 
					data[i].rooms, data[i].bathroom, data[i].carpark, data[i].type, data[i].furnish);
				}
			}
		} else if (strcmp(column, "Price") == 0) {
			for (int i = 0; i < jumlah; i++) {
				if (data[i].price == dataint) {
					printf("%-25s %-20s %-12d %-7d %-11d %-11d %-13s %-11s\n", data[i].loc, data[i].city, data[i].price, 
					data[i].rooms, data[i].bathroom, data[i].carpark, data[i].type, data[i].furnish);
				}
			}
		} else if (strcmp(column, "Rooms") == 0) {
			for (int i = 0; i < jumlah; i++ ){
				if (data[i].rooms == dataint) {
					printf("%-25s %-20s %-12d %-7d %-11d %-11d %-13s %-11s\n", data[i].loc, data[i].city, data[i].price, 
					data[i].rooms, data[i].bathroom, data[i].carpark, data[i].type, data[i].furnish);
				}
			}
		} else if (strcmp(column, "Bathroom") == 0) { 
			for (int i = 0; i < jumlah; i++) {
				if (data[i].bathroom == dataint) {
					printf("%-25s %-20s %-12d %-7d %-11d %-11d %-13s %-11s\n", data[i].loc, data[i].city, data[i].price, 
					data[i].rooms, data[i].bathroom, data[i].carpark, data[i].type, data[i].furnish);
				}
			}
		} else if (strcmp(column, "Carpark") == 0) {
			for (int i = 0; i < jumlah; i++) {
				if (data[i].carpark == dataint){
					printf("%-25s %-20s %-12d %-7d %-11d %-11d %-13s %-11s\n", data[i].loc, data[i].city, data[i].price, 
					data[i].rooms, data[i].bathroom, data[i].carpark, data[i].type, data[i].furnish);
				}
			}
		} else if (strcmp(column, "Type") == 0) {
			for (int i = 0; i < jumlah; i++) {
				if (strcmp(datastring, data[i].type) == 0) {
					printf("%-25s %-20s %-12d %-7d %-11d %-11d %-13s %-11s\n", data[i].loc, data[i].city, data[i].price, 
					data[i].rooms, data[i].bathroom, data[i].carpark, data[i].type, data[i].furnish);
				}
			}
		} else if (strcmp(column, "Furnish") == 0) {
			for (int i = 0; i < jumlah; i++) {
				if (strcmp(datastring, data[i].furnish) == 0) {
					printf("%-25s %-20s %-12d %-7d %-11d %-11d %-13s %-11s\n", data[i].loc, data[i].city, data[i].price, 
					data[i].rooms, data[i].bathroom, data[i].carpark, data[i].type, data[i].furnish);
				}
			}
		}
	} else {
		puts("Data not found!");
	}
}


void ascending(char column[]){

	
	if (strcmp(column, "Location") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1-i; j++) {
				if (strcmp(data[j].loc, data[j+1].loc) > 0) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	} else if (strcmp(column, "City") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1-i; j++) {
				if (strcmp(data[j].city, data[j+1].city) > 0) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	} else if (strcmp(column, "Price") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1-i; j++) {
				if (data[j].price > data[j+1].price) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	} else if (strcmp(column, "Rooms") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1-i; j++) {
				if (data[j].rooms > data[j+1].rooms) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	}else if (strcmp(column, "Bathroom") == 0 ){
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1-i; j++) {
				if (data[j].bathroom > data[j+1].bathroom) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	}else if( strcmp(column, "Carpark") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1-i; j++) {
				if (data[j].carpark > data[j+1].carpark) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	}else if (strcmp(column, "Type") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1-i; j++) {
				if (strcmp(data[j].type, data[j+1].type) > 0) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	}else if (strcmp(column, "Furnish") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1-i; j++) {
				if (strcmp(data[j].furnish, data[j+1].furnish) > 0) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	}
	printf("Location                  City                 Price        Rooms   Bathroom    Carpark     Type          Furnish\n");
	for (int i = 0; i < 5; i++) {
		printf("%-25s %-20s %-12d %-7d %-11d %-11d %-13s %-11s\n", data[i].loc, data[i].city, data[i].price, 
		data[i].rooms, data[i].bathroom, data[i].carpark, data[i].type, data[i].furnish);
	}
}


void descending(char column[]){
	
	
	if (strcmp(column, "Location") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1; j++) {
				if (strcmp(data[j].loc, data[j+1].loc) < 0) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	} else if (strcmp(column, "City") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1; j++) {
				if (strcmp(data[j].city, data[j+1].city) < 0) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	} else if (strcmp(column, "Price") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1; j++) {
				if (data[j].price < data[j+1].price) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	} else if (strcmp(column, "Rooms") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1; j++) {
				if (data[j].rooms < data[j+1].rooms) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	}else if (strcmp(column, "Bathroom") == 0 ){
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1; j++) {
				if (data[j].bathroom < data[j+1].bathroom) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	}else if( strcmp(column, "Carpark") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1; j++) {
				if (data[j].carpark < data[j+1].carpark) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	}else if (strcmp(column, "Type") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1; j++) {
				if (strcmp(data[j].type, data[j+1].type) < 0) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	}else if (strcmp(column, "Furnish") == 0) {
		for (int i = 0; i < jumlah-1; i++) {
			for (int j = 0; j < jumlah-1; j++) {
				if (strcmp(data[j].furnish, data[j+1].furnish) < 0) {
					hotel temp;
					temp = data[j];
					data[j] = data[j+1];
					data[j+1] = temp;
				}
			}
		}
	}
	printf("Location                  City                 Price        Rooms   Bathroom    Carpark     Type          Furnish\n");
	for (int i = 0; i < 5; i++) {
		printf("%-25s %-20s %-12d %-7d %-11d %-11d %-13s %-11s\n", data[i].loc, data[i].city, data[i].price, 
		data[i].rooms, data[i].bathroom, data[i].carpark, data[i].type, data[i].furnish);
	}
}

int main() {
	int menu;
	readFile();
	do{
		system("cls");
		printf("What do you want to do?\n");
		printf("1. Display data\n");
		printf("2. Search data\n");
		printf("3. Sort data\n");
		printf("4. Export data\n");
		printf("5. Exit\n");
		printf("Your choice: ");
		scanf("%d", &menu);getchar();
		switch(menu){
			case 1:
				int row;
				printf("Number of rows: ");
				scanf("%d", &row);getchar();
				if (row > jumlah){
					row = jumlah;
				}
				printf("Location                  City                 Price        Rooms   Bathroom    Carpark     Type          Furnish\n");
				for (int i = 0; i < row; i++) {
					printf("%-25s %-20s %-12d %-7d %-11d %-11d %-13s %-11s\n", data[i].loc, data[i].city, data[i].price, 
					data[i].rooms, data[i].bathroom, data[i].carpark, data[i].type, data[i].furnish);
				}
				printf("\n\nContinue... (Press enter)");
				getchar();
				break;
			case 2:
				char column[101];
				char datastring[101];
				int dataint;
				printf("Choose column (Case sensitive): ");
				scanf("%s", column);
				getchar();
				printf("What data do you want to find (Case sensitive)? ");
				if (strcmp(column, "Price") == 0 || strcmp(column, "Rooms") == 0 || strcmp(column, "Bathroom") == 0 || strcmp(column, "Carpark") == 0) {
					scanf("%d", &dataint);
					getchar();
				} else {
					scanf("%s", datastring);
					getchar();
				}
				if (strcmp(column, "Location") != 0 && strcmp(column, "City") != 0 && strcmp(column, "Price") != 0 && strcmp(column, "Rooms") != 0
				&& strcmp(column, "Bathroom") != 0 && strcmp(column, "Carpark") != 0 && strcmp(column, "Type") != 0 && strcmp(column, "Furnish") != 0) {
					printf("Data not found!");
				} else {
					find(column, dataint, datastring);
				}
				printf("\n\nContinue... (Press enter)");
				getchar();
				break;
			case 3:
				char column2[101];
				char sort[21];
				printf("Choose column (Case sensitive): ");
				scanf("%s", column2);
				getchar();
				printf("Sort ascending or descending (Case sensitive)? ");
				scanf("%s", sort);
				getchar();
				if(strcmp(sort, "ascending") == 0){
					ascending(column2);
				}else if(strcmp(sort, "descending") == 0){
					descending(column2);
				}
				printf("\n\nContinue... (Press enter)");
				getchar();
				break;
			case 4:
				char name[101];
				printf("File name: ");
				scanf("%s", name);
				getchar();
				strcat(name, ".csv");
				writeFile(name);
				printf("Data successfully written to file %s!\n", name);
				printf("\n\nContinue... (Press enter)");
				getchar();
				break;
		}
	}while(menu != 5);
	
	return 0;
}

int main(){
	int value;
	printf("Please enter a value in range of 1...7 accordingly; 1= Monday; 2= Tuesday; 3= Wednesday; 4= Thursday; 5= Friday; 6= Saturday; 7= Sunday\n");
	scanf("%d", &value);
	if (value == 1){
		printf("You entered Monday\n");
	}else if (value == 2){
		printf("You entered Tuesday\n");
	}else if (value == 3){
		printf("You entered Wednesday\n");
	}else if (value == 4){
		printf("You entered Thursday\n");
	}else if(value == 5){
		printf("You entered Friday\n");
	}else if(value == 6){
		printf("You entered Saturday\n");
	}else if(value == 7){
		printf("You entered Sunday\n");
	}else{
		printf("You entered a value out of range\n");
	}
	return 0;	  
}

int main(){
	printf("Please enter a value in range of 1...7 accordingly; 1= Monday; 2= Tuesday; 3= Wednesday; 4= Thursday; 5= Friday; 6= Saturday; 7= Sunday\n");
	scanf("%d", &value);
	if (value > 0 && value <8){
		switch(value){
			case 1:
				printf("You entered monday\n");
				break;
			case 2:
				printf("You entered Tuesday\n");
				break;	 
			case 3:
				printf("you entered Wednesday\n");
				break;
			case 4:
				printf("you entered Thursday\n");
				break;
			case 4:
				printf("you entered Thursday\n");
				break;
			case 4:
				printf("you entered Thursday\n");
				break;
			case 4:
				printf("you entered Thursday\n");
				break;	 	 	 	 
	    }
	}
	
}
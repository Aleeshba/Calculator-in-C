#include<stdio.h>
void temperature(){
	int i;
	FILE *ptr;
	ptr = fopen("E:\\project.txt","a");
	float f,c;
	printf("PRESS:\n1.Celsius to Fahrenheit.\n2.Fahrenheit to Celsius.\n");
	printf("Enter your choice: ");
	scanf("%d",&i);
	switch (i){
		case 1:
			printf("Enter the temperature in celcius:\n");
			scanf("%f",&c);
			f=c*9/5 +32;
			printf("Temperature in farenheit:%.3f\n",f);
			fprintf(ptr,"%.3f C = %.3f F\n",c,f);
			 fclose(ptr);
			break;
		case 2:
		     printf("Enter the temperature in fahrenheit:\n");
			scanf("%f",&c);
			f=(c-32)*5/9;
			printf("Temperature in celcius:%.3f\n",f);
			fprintf(ptr,"%.3f F = %.3f C\n",c,f);
			 fclose(ptr);
			break;
		default: printf("INVALID INPUT!\n");break;								
	}
}
void distance(){
	FILE *ptr;
	ptr = fopen("E:\\project.txt","a");
	float d,km1,km2,m1,m2,cm1,cm2;
	int i;
	printf("PRESS:\n1.Kilometers to meters:\n2.Kilometers to centimeters:\n3.Meters to kilometers:\n");
	printf("4.Meters to centimeter:\n5.Centimeters to meters:\n6.Centimeters to kilometers:\n");
	printf("Enter your choice: ");
	scanf("%d",&i);
	switch(i){
		case 1:
			printf("Enter your distance in kilometers:\n");
		     scanf("%f",&d);
		     km1=1000*d;
		     printf("=%.3fm",km1);
			 fprintf(ptr,"%.3f km = %.3f m\n",d,km1);
			 fclose(ptr);
		     break;
		case 2:
			printf("Enter your distance in kilometers:\n");
		     scanf("%f",&d);
		     km2=1000000*d;
		     printf("= %.3f cm",km2);
			 fprintf(ptr,"%.3f km = %.3f cm\n",d,km2);
			 fclose(ptr);
		     break;
		case 3:
			printf("Enter your distance in meters:\n");
		     scanf("%f",&d);
		     m1=d/1000;
		     printf("= %.3f km",m1);
			 fprintf(ptr,"%.3f m = %.3f km\n",d,m1);
			 fclose(ptr);
		     break; 
	     case 4:
			printf("Enter your distance in meters:\n");
		     scanf("%f",&d);
		     m2=d*100;
		     printf("= %.3f cm",m2);
			 fprintf(ptr,"%.3f m = %.3f cm\n",d,m2);
			 fclose(ptr);
		     break;      
		 case 5:
			printf("Enter your distance in centimeters:\n");
		     scanf("%f",&d);
		     cm1=d/100;
		     printf("= %.3f m",m1);
			 fprintf(ptr,"%.3f cm = %.3f m\n",d,cm1);
			 fclose(ptr);
		     break;	
	      case 6:
			printf("Enter your distance in centimeters:\n");
		     scanf("%f",&d);
		     cm2=d/1000000;
		     printf("= %.3f km",m1);
			 fprintf(ptr,"%.3f cm = %.3f km\n",d,cm2);
			 fclose(ptr);
		     break;
		default : printf("INVALID INPUT!\n");
		break;
	}
}
void mass(){
	float m,kg1,kg2,g1,g2,mg1,mg2;
	int i;
	FILE *ptr;
	ptr = fopen("E:\\project.txt","a");
	printf("PRESS:\n1.Kilograms to grams:\n2.Kilograms to milligrams:\n3.Grams to kilograms:\n");
	printf("4.Grams to milligrams:\n5.Milligrams to kilograms:\n6.Milligrams to grams:\n");
	printf("Enter your choice: ");
	scanf("%d",&i);
	switch(i){
		case 1:
			printf("Enter your mass in kilograms:\n");
		     scanf("%f",&m);
		     kg1=1000*m;
		     printf("= %.3f g",kg1);
			 fprintf(ptr,"%.3f kg = %.3f g\n",m,kg1);
			 fclose(ptr);
		     break;
		case 2:
			printf("Enter your mass in kilograms:\n");
		     scanf("%f",&m);
		     kg2=1000000*m;
		     printf("= %.3f mg",kg2);
			 fprintf(ptr,"%.3f kg = %.3f mg\n",m,kg2);
			 fclose(ptr);
		     break;
		case 3:
			printf("Enter your mass in grams:\n");
		     scanf("%f",&m);
		     g1=m/1000;
		     printf("= %.3f kg",g1);
			 fprintf(ptr,"%.3f g = %.3f kg\n",m,g1);
			 fclose(ptr);
		     break; 
	     case 4:
			printf("Enter your mass in grams:\n");
		     scanf("%f",&m);
		     g2=m*1000;
		     printf("= %.3f mg",g2);
			 fprintf(ptr,"%.3f g = %.3f mg\n",m,g2);
			 fclose(ptr);
		     break;      
		 case 5:
			printf("Enter your mass in milligrams:\n");
		     scanf("%f",&m);
		     mg1=m/100;
		     printf("= %.3f kg",mg1);
			 fprintf(ptr,"%.3f mg = %.3f kg\n",m,mg1);
			 fclose(ptr);
		     break;	
	      case 6:
			printf("Enter your mass in milligrams:\n");
		     scanf("%f",&m);
		     mg2=m/100000;
		     printf("= %.3f g",mg2);
			 fprintf(ptr,"%.3f mg = %.3f g\n",m,mg2);
			 fclose(ptr);
		     break;
		default : printf("INVALID INPUT!\n");
		          break;	
	}
}
void angle(){
	float rad,deg;
	int ang;
	FILE *ptr;
	ptr = fopen("E:\\project.txt","a");
	printf("PRESS:\n1.Degree to Radian.\n2.Radian to Degree.\n");
	printf("Enter your choice: ");
	scanf("%d",&ang);
	switch(ang){
		case 1:{
			printf("Enter the value: ");
			scanf("%f",&deg);
			printf("= %.3f rad",deg*(3.14159/180));
			fprintf(ptr,"%.3f deg = %.3f rad\n",deg,deg*(3.14159/180));
			 fclose(ptr);
			break;
		}
		case 2:{
			float numerator,denominator;
			printf("Enter the numerator and denominator: ");
			scanf("%f %f",&numerator,&denominator);
			rad = (numerator/denominator)*180;
			printf("= %.3f deg",rad);
			fprintf(ptr,"%.3f rad = %.3f deg\n",(numerator/denominator)*3.14159,rad);
			 fclose(ptr);
			break;
		}
		default:{
			printf("INVALID INPUT!\n");
			break;
		}
	}
}

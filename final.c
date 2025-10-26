#include<stdio.h>
#include<math.h>
#include<stdlib.h>
#include "equations.h"
#include "trigonometry.h"
#include "complexNo.h"
#include "vectors.h"
#include "matrices.h"
#include "conversion.h"
#include "expression.h"
#include "calculation.h"
int main(){
	int CHOICE,cont,i=0;
	int TRIG,FUNC1,FUNC2,FUNC3,COMP,R1,R2,C1,C2,MAT,INV_HYP;
	float ANGLE,RADIAN,RESULT1=0,RESULT2=0,NUMBER,RESULT=0,RANGE,VALUE,Z,MOD;
	FILE *ptr;
	ptr = fopen("E:\\project.txt","w");
	fclose(ptr);
	do{
	ptr = fopen("E:\\project.txt","a");
	printf("************************************************************\n");
	printf("\t\t\tWELCOME!\a\n");
	printf("************************************************************\n\n");
	printf("\t\tPRESS:\n\t1-> Simple Calculations.\n\t2-> Advance Mathematical Calculations.\n\t3-> Equations.\n\t4-> Trigonometric & Hyperbolic Functions.\n");
	printf("\t5-> Complex Numbers.\n\t6-> Matrices.\n\t7-> Vectors.\n\t8-> Unit Convertor.\n\t9-> Constants.\n\t10-> Memory.\n\t0-> Exit.\n\n");
	printf("\tEnter your choice : ");
	scanf("%d",&CHOICE);
	system("CLS");
	switch(CHOICE){
		case 1:{
			system("COLOR E0");//light yellow
			int opt;
			printf("\t\tPRESS:\n\t1-> Addition.\n\t2-> Subtraction.\n\t3-> Multiplication.\n\t4-> Division.\n\t5-> Expression.\n\n");
			printf("\tEnter your choice : ");
			scanf("%d",&opt);
			system("CLS");
			switch(opt){
				case 1:{
					addition();
					break;
				}
				case 2:{
					subtraction();
					break;
				}
				case 3:{
					multiplication();
					break;
				}
				case 4:{
					division();
					break;
				}
				case 5:{
					expression();
					break;
				}
				default:{
					printf("\n\t\tINVALID INPUT!\a\n");
					break;
				}
			}
			break;
		}
		case 2:{
			system("COLOR B0");//light aqua
			int OPT;
			printf("\t\tPRESS:\n\t1-> Power.\n\t2-> Root.\n\t3-> Factorial.\n\t4-> Permutation.\n\t5-> Combination.\n\t6-> Exponential.\n\t7-> Logarithms.\n\n");
			printf("\tEnter your choice : ");
			scanf("%d",&OPT);
			system("CLS");
			switch(OPT){
				case 1:{
					int pow;
					float base;
					printf("Enter the base: ");
					scanf("%f",&base);
					printf("Enter the power: ");
					scanf("%d",&pow);
					printf("The power %d of %.3f is: %.3f.\n",pow,base,power(base,pow));
					fprintf(ptr,"(%.3f)^%d = %.3f\n",base,pow,power(base,pow));
					fclose(ptr);
					break;
				}
				case 2:{
					int Exp;
					float Base;
					printf("Enter The number whose root you want to find: ");
					scanf("%f",&Base);
					printf("Which root you want to find: ");
					scanf("%d",&Exp);
					printf("The %d root of %.3f is: %.3f.\n",Exp,Base,root(Base,Exp));
					fprintf(ptr,"(%.3f)^1/%d = %.3f\n",Base,Exp,root(Base,Exp));
					fclose(ptr);
					break;
				}
				case 3:{
					int num;
					printf("Enter the number you want to find factorial of: ");
					scanf("%d",&num);
					printf("The factorial of %d is %.3lf.\n",num,factorial(num));
					fprintf(ptr,"%d! = %.3lf\n",num,factorial(num));
					fclose(ptr);
					break;
				}
				case 4:{
					int x,y;
					printf("Enter value of n and r to find permutation: ");
					scanf("%d\n%d",&x,&y);
					if(x<y){printf("MATH ERROR!\n");}
					else{
					printf("%dP%d = %.3lf.\n",x,y,nPr(x,y));
					fprintf(ptr,"%dP%d = %.3lf.\n",x,y,nPr(x,y));
					fclose(ptr);}
					break;
				}
				case 5:{
					int n,r;
					printf("Enter value of n and r to find combination: ");
					scanf("%d\n%d",&n,&r);
					if(n<r){printf("MATH ERROR!\n");}
					else{
					printf("%dC%d = %.3lf.\n",n,r,nCr(n,r));
					fprintf(ptr,"%dC%d = %.3lf.\n",n,r,nCr(n,r));
					fclose(ptr);}
					break;
				}
				case 6:{
					float no,ans=0;
					printf("Enter the power of exponential: ");
					scanf("%f",&no);
					exponential(no,&ans);
					printf("%.3f",ans);
					fprintf(ptr,"e^%.3f = %.3f.\n",no,ans);
					fclose(ptr);
					break;
				}
				case 7:{
					int option;
					printf("\t\tPRESS:\n\t1-> Natural log.\n\t2-> Log base 10.\n\t3-> Log to any base.\n\n");
					printf("\tEnter your choice: ");
					scanf("%d",&option);
					switch(option){
						case 1:{
							float log1;
							printf("Enter the number whose natural log you want to find: ");
							scanf("%f",&log1);
							if(log1==0){printf("MATH ERROR!\n");}
							else{printf("ln(%.2f)=%.3f\n",log1,log(log1));
							fprintf(ptr,"ln(%.2f) = %.3f\n",log1,log(log1));
							fclose(ptr);}
							break;
						}
						case 2:{
							float log2;
							printf("Enter the number whose log to base 10 you want to find: ");
							scanf("%f",&log2);
							if(log2==0){printf("MATH ERROR!\n");}
							else{printf("ln(%.2f)=%.3f",log2,log10(log2));
							fprintf(ptr,"ln(%.2f) = %.3f\n",log2,log10(log2));
							fclose(ptr);}
							break;
						}
						case 3:{
							float nmb,bs;
							printf("\nEnter the number whose log you want to find: ");
							scanf("%f",&nmb);
							printf("\nEnter the base: ");
							scanf("%f",&bs);
							printf("\nThe log of %.2f to base %.2f is: %.3f",nmb,bs,Logarithm(nmb,bs));
							fprintf(ptr,"log(%.3f) to base %.3f = %.3f\n",nmb,bs,Logarithm(nmb,bs));
							fclose(ptr);
							break;
						}
						default:{
							printf("\n\t\tINVALID INPUT!\a\n");
							break;
						}
					}
					break;
				}
				default:{
					printf("\n\t\tINVALID INPUT!\a\n");
					break;
				}
			}
			break;
		}
		case 3:{
			system("COLOR F0");//bright white
			int eq;
			printf("\t\tPRESS:\n\t1-> Linear Equation.\n\t2-> Quadratic Equation.\n\n");
			printf("\tEnter your choice : ");
			scanf("%d",&eq);
			system("CLS");
			switch(eq){
				case 1:{
					float coff,constant;
					printf("Enter the coefficient of x: ");
					scanf("%f",&coff);
					printf("Enter the value of constant: ");
					scanf("%f",&constant);
					if(constant>0){
					printf("The solution of equation (%.2f)x+(%.2f)=%.2f\n",coff,constant,linearEq(coff,constant));
					fprintf(ptr,"%.2fx+%.2f=%.2f\n",coff,constant,linearEq(coff,constant));
					fclose(ptr);}
					else{printf("The solution of equation %.2fx%.2f=%.2f\n",coff,constant,linearEq(coff,constant));
					fprintf(ptr,"%.2fx%.2f=%.2f\n",coff,constant,linearEq(coff,constant));
					fclose(ptr);}
					break;
				}
				case 2:{
					float coffX2,coffX,c;
					printf("Enter the value of a: ");
					scanf("%f",&coffX2);
					if(coffX2==0){
					printf("ERROR!The value of a can't be zero.");}
					else{	
					printf("Enter the value of b: ");
					scanf("%f",&coffX);
					printf("Enter the value of c: ");
					scanf("%f",&c);
					quadraticEq(coffX2,coffX,c);}
					break;
				}
				default:{
					printf("\n\t\tINVALID INPUT!\a\n");
					break;
				}
			}
			break;
		}
		case 4:{
			system("COLOR 70");//white
			printf("\t\tPRESS:\n\t1-> Simple Trigonometric.\n\t2-> Inverse Trigonometric.\n\t3-> Simple Hyperbolic Functions.\n\t4-> Inverse Hyperbolic Functions.\n\n");
			printf("\tEnter your choice : ");
			scanf("%d",&TRIG);
			system("CLS");
			switch(TRIG){
				case 1:{
					printf("\t\tPRESS:\n\t1-> Sin.\n\t2-> Cos.\n\t3-> Tan.\n\t4-> Cosec.\n\t5-> Sec.\n\t6-> Cot.\n\n");
					printf("\nEnter your choice : ");
					scanf("%d",&FUNC1);
					system("CLS");
					printf("Enter the Angle in degress : ");
					scanf("%f",&ANGLE);
					RADIAN=ANGLE*(3.14159/180);
					switch(FUNC1){
						case 1:{
							sine(RADIAN,&RESULT1);
							printf("Sin(%.3f) = %.3f\n",ANGLE,RESULT1);
							fprintf(ptr,"Sin(%.3f) = %.3f\n",ANGLE,RESULT1);
							fclose(ptr);
							break;
						}
						case 2:{
							cosine(RADIAN,&RESULT2);
							printf("Cos(%.3f) = %.3f\n",ANGLE,RESULT2);
							fprintf(ptr,"Cos(%.3f) = %.3f\n",ANGLE,RESULT2);
							fclose(ptr);
							break;
						}
						case 3:{
							if(ANGLE==90){printf("MATH ERROR!");}
							else {sine(RADIAN,&RESULT1);
							cosine(RADIAN,&RESULT2);
							printf("Tan(%.3f) = %.3f\n",ANGLE,RESULT1/RESULT2);
							fprintf(ptr,"Tan(%.3f) = %.3f\n",ANGLE,RESULT1/RESULT2);
							fclose(ptr);}
							break;
						}
						case 4:{
							if(ANGLE==0){printf("MATH ERROR!");}
							else {sine(RADIAN,&RESULT1);
							printf("Cosec(%.3f) = %.3f\n",ANGLE,1/RESULT1);
							fprintf(ptr,"Cosec(%.3f) = %.3f\n",ANGLE,1/RESULT1);
							fclose(ptr);}
							break;
						}
						case 5:{
							if(ANGLE==90){printf("MATH ERROR!");}
							else {cosine(RADIAN,&RESULT2);
							printf("Sec(%.3f) = %.3f\n",ANGLE,1/RESULT2);
							fprintf(ptr,"Sec(%.3f) = %.3f\n",ANGLE,1/RESULT2);
							fclose(ptr);}
							break;
						}
						case 6:{
							if(ANGLE==0){printf("MATH ERROR!");}
							else {sine(RADIAN,&RESULT1);
							cosine(RADIAN,&RESULT2);
							printf("Cot(%.3f) = %.3f\n",ANGLE,RESULT2/RESULT1);
							fprintf(ptr,"Cot(%.3f) = %.3f\n",ANGLE,RESULT2/RESULT1);
							fclose(ptr);}
							break;
						}
						default:{
							printf("\n\t\tINVALID INPUT!\a\n");
							break;
						}
					}
					break;
				}
				case 2:{
					printf("\t\tPRESS:\n\t1-> Inverse Sine.\n\t2-> Inverse Cosine.\n\t3-> Inverse Tangent.\n\n");
					printf("\tEnter your choice : ");
					scanf("%d",&FUNC2);
					system("CLS");
					printf("Enter the value : ");
					scanf("%f",&RANGE);
					switch(FUNC2){
						case 1:{
							if(RANGE<-1 || RANGE>1) {printf("INVALID INPUT!\n");}
							else {
							printf("Sin Inverse %.3f = %.3f\n",RANGE,asin(RANGE)*(180/3.14159));
							fprintf(ptr,"Sin Inverse %.3f = %.3f\n",RANGE,asin(RANGE)*(180/3.14159));
							fclose(ptr);}
							break;
						}
						case 2:{
							if(RANGE<-1 || RANGE>1) {printf("INVALID INPUT!\n");}
							else {
							printf("Cos Inverse %.3f = %.3f\n",RANGE,acos(RANGE)*(180/3.14159));
							fprintf(ptr,"Cos Inverse %.3f = %.3f\n",RANGE,acos(RANGE)*(180/3.14159));
							fclose(ptr);}
							break;
						}
						case 3:{
							printf("Tan Inverse %.3f = %.3f\n",RANGE,atan(RANGE)*(180/3.14159));
							fprintf(ptr,"Tan Inverse %.3f = %.3f\n",RANGE,atan(RANGE)*(180/3.14159));
							fclose(ptr);
							break;
						}
						default:{
							printf("\n\t\tINVALID INPUT!\a\n");
							break;
						}
					}
					break;
				}
				case 3:{
					printf("\t\tPRESS:\n\t1-> Hyperbolic Sine.\n\t2-> Hyperbolic Cosine.\n\t3-> Hyperbolic Tangent.\n\t4-> Hyperbolic Cosine.\n\t5-> Hyperbolic Sec.\n\t6-> Hyperbolic Cot.\n\n");
					printf("\tEnter your choice : ");
					scanf("%d",&FUNC3);
					system("CLS");
					printf("Enter the angle of hyperbolic function : ");
					scanf("%f",&NUMBER);
					switch(FUNC3){
						case 1:{
							exponential(NUMBER,&RESULT1);
							exponential(-NUMBER,&RESULT2);
							printf("Sinh(%.3f) = %.3f\n",NUMBER,(RESULT1-RESULT2)/2);
							fprintf(ptr,"Sinh(%.3f) = %.3f\n",NUMBER,(RESULT1-RESULT2)/2);
							fclose(ptr);
							break;
						}
						case 2:{
							exponential(NUMBER,&RESULT1);
							exponential(-NUMBER,&RESULT2);
							printf("Cosh(%.3f) = %.3f\n",NUMBER,(RESULT1+RESULT2)/2);
							fprintf(ptr,"Cosh(%.3f) = %.3f\n",NUMBER,(RESULT1+RESULT2)/2);
							fclose(ptr);
							break;
						}
						case 3:{
							exponential(NUMBER,&RESULT1);
							exponential(-NUMBER,&RESULT2);
							printf("Tanh(%.3f) = %.3f\n",NUMBER,(RESULT1-RESULT2)/(RESULT1+RESULT2));
							fprintf(ptr,"Tanh(%.3f) = %.3f\n",NUMBER,(RESULT1-RESULT2)/(RESULT1+RESULT2));
							fclose(ptr);
							break;
						}
						case 4:{
							exponential(NUMBER,&RESULT1);
							exponential(-NUMBER,&RESULT2);
							printf("Cosech(%.3f) = %.3f\n",NUMBER,2/(RESULT1-RESULT2));
							fprintf(ptr,"Cosech(%.3f) = %.3f\n",NUMBER,2/(RESULT1-RESULT2));
							fclose(ptr);
							break;
						}
						case 5:{
							exponential(NUMBER,&RESULT1);
							exponential(-NUMBER,&RESULT2);
							printf("Sech(%.3f) = %.3f\n",NUMBER,2/(RESULT1+RESULT2));
							fprintf(ptr,"Sech(%.3f) = %.3f\n",NUMBER,2/(RESULT1+RESULT2));
							fclose(ptr);
							break;
						}
						case 6:{
							exponential(NUMBER,&RESULT1);
							exponential(-NUMBER,&RESULT2);
							printf("Coth(%.3f) = %.3f\n",NUMBER,(RESULT1+RESULT2)/(RESULT1-RESULT2));
							fprintf(ptr,"Coth(%.3f) = %.3f\n",NUMBER,(RESULT1+RESULT2)/(RESULT1-RESULT2));
							fclose(ptr);
							break;
						}
						default:{
							printf("\n\t\tINVALID INPUT!\a\n");
							break;
						}
					}
					break;
				}
				case 4:{
					printf("\t\tPRESS:\t\n1-> Sinh Inverse.\t\n2-> Cosh Inverse.\t\n3-> Tanh Inverse.\t\n4-> Cosech Inverse.\t\n5-> Sech Inverse.\t\n6-> Coth Inverse.\n\n");
					printf("\tEnter your choice : ");
					scanf("%d",&INV_HYP);
					system("CLS");
					printf("Enter the Value : ");
					scanf("%f",&VALUE);
					switch(INV_HYP){
						case 1:{
							Z=VALUE+root(1+(VALUE*VALUE),2);
							printf("Sinh Inverse (%.2f) = %.3f\n",VALUE,log(Z));
							fprintf(ptr,"Sinh Inverse (%.2f) = %.3f\n",VALUE,log(Z));
							fclose(ptr);
							break;
						}
						case 2:{
							if(VALUE>=1){Z=VALUE+root((VALUE*VALUE)-1,2);
							printf("Cosh Inverse (%.2f) = %.3f\n",VALUE,log(Z));
							fprintf(ptr,"Cosh Inverse (%.2f) = %.3f\n",VALUE,log(Z));
							fclose(ptr);}
							else{printf("MATH ERROR!");}
							break;
						}
						case 3:{
							if(VALUE<=-1 || VALUE>=1) {printf("MATH ERROR!");}
							else {Z=(VALUE+1)/(1-VALUE);
							printf("Tanh Inverse (%.2f) = %.3f\n",VALUE,log(Z)/2);
							fprintf(ptr,"Tanh Inverse (%.2f) = %.3f\n",VALUE,log(Z));
							fclose(ptr);}
							break;
						}
						case 4:{
							if(VALUE>0){Z=(1+root(1+(VALUE*VALUE),2))/VALUE;
							printf("Cosech Inverse (%.2f) = %.3f\n",VALUE,log(Z));
							fprintf(ptr,"Cosech Inverse (%.2f) = %.3f\n",VALUE,log(Z));
							fclose(ptr);}
							else {printf("MATH ERROR!");}
							break;
						}
						case 5:{
							if(VALUE>0 && VALUE<=1){Z=(1+root(1-(VALUE*VALUE),2))/VALUE;
							printf("Sech Inverse (%.2f) = %.3f\n",VALUE,log(Z));
							fprintf(ptr,"Sech Inverse (%.2f) = %.3f\n",VALUE,log(Z));
							fclose(ptr);}
							else {printf("MATH ERROR!");}
							break;
						}
						case 6:{
							if(VALUE<=1 && VALUE>=-1){printf("MATH ERROR!");}
							else {Z=(VALUE+1)/(VALUE-1);
							printf("Coth Inverse (%.2f) = %.3f\n",VALUE,log(Z)/2);
							fprintf(ptr,"Coth Inverse (%.2f) = %.3f\n",VALUE,log(Z));
							fclose(ptr);}
							break;
						}
						default:{
							printf("\n\t\tINVALID INPUT!\a\n");
							break;
						}
					}
					break;
				}
				default:{
					printf("\n\t\tINVALID INPUT!\a\n");
					break;
				}
			}
			break;
		}
		case 5:{
			system("COLOR 30");//aqua
			printf("\t\tPRESS:\n\t1-> Addition.\n\t2-> Subtraction.\n\t3-> Multiplication.\n\t4-> Division.\n\t5-> Modulus.\n\t6-> Conjugate.\n\n");
			printf("\tEnter your choice : ");
			scanf("%d",&COMP);
			system("CLS");
			switch(COMP){
   				case 1:{
   					printf("Enter the 1st complex number \n");
   					a = read();
   					printf("\nEnter the 2nd complex number \n");
   					b = read();
   					c = add(a, b);
					printf("(");fprintf(ptr,"(");fclose(ptr);write(a);ptr=fopen("E:\\project.txt","a");
					printf(") + (");fprintf(ptr,") + (");fclose(ptr);write(b);ptr=fopen("E:\\project.txt","a");
					printf(") = ");fprintf(ptr,") = ");fclose(ptr);write(c);ptr=fopen("E:\\project.txt","a");
					fprintf(ptr,"\n");fclose(ptr);
					break;
				}
				case 2:{
					printf("Enter the 1st complex number \n");
   					a = read();
   					printf("\nEnter the 2nd complex number \n");
   					b = read();
					c = sub(a, b);
   					printf("(");fprintf(ptr,"(");fclose(ptr);write(a);ptr=fopen("E:\\project.txt","a");
					printf(") - (");fprintf(ptr,") - (");fclose(ptr);write(b);ptr=fopen("E:\\project.txt","a");
					printf(") = ");fprintf(ptr,") = ");fclose(ptr);write(c);ptr=fopen("E:\\project.txt","a");
					fprintf(ptr,"\n");fclose(ptr);
					break;
				}
				case 3:{
					printf("Enter the 1st complex number \n");
   					a = read();
   					printf("\nEnter the 2nd complex number \n");
   					b = read();
					c = mul(a, b);
  					printf("(");fprintf(ptr,"(");fclose(ptr);write(a);ptr=fopen("E:\\project.txt","a");
					printf(") X (");fprintf(ptr,") x (");fclose(ptr);write(b);ptr=fopen("E:\\project.txt","a");
					printf(") = ");fprintf(ptr,") = ");fclose(ptr);write(c);ptr=fopen("E:\\project.txt","a");
					fprintf(ptr,"\n");fclose(ptr);
					break;
				}
				case 4:{
					printf("Enter the 1st complex number \n");
   					a = read();
   					printf("\nEnter the 2nd complex number \n");
   					b = read();
					c = divis(a, b);
   					printf("(");fprintf(ptr,"(");fclose(ptr);write(a);ptr=fopen("E:\\project.txt","a");
					printf(") / (");fprintf(ptr,") / (");fclose(ptr);write(b);ptr=fopen("E:\\project.txt","a");
					printf(") = ");fprintf(ptr,") = ");fclose(ptr);write(c);ptr=fopen("E:\\project.txt","a");
					fprintf(ptr,"\n");fclose(ptr);
					break;
				}
				case 5:{
					printf("Enter the Complex number \n");
   					a = read();
   					MOD = mod(a);
   					printf("%.3f",MOD);
					fprintf(ptr,"Modulus = %.3f\n",MOD);
					fclose(ptr);
					break;
				}
				case 6:{
					printf("Enter the Complex number \n");
   					a = read();
   					c = conjug(a);
					fprintf(ptr,"Conjugate");
					fclose(ptr);
   					write(c);
   					ptr=fopen("E:\\project.txt","a");
					fprintf(ptr,"\n");fclose(ptr);   
					break;
				}
				default:{
					printf("\n\t\tINVALID INPUT!\a\n");
					break;
				}
			}
   			break;
   		}
		case 6:{
			system("COLOR 80");//grey
			printf("\t\tPRESS:\n\t1-> Addition.\n\t2-> Subtraction.\n\t3-> Multiplication.\n\t4-> Determinant.\n\n");
			printf("\tEnter your choice : ");
			scanf("%d",&MAT);
			system("CLS");
			switch(MAT){
				case 1:{
				printf("Enter the number of Rows and Column for Matrices : ");
				scanf("%d %d",&R1,&C1);
				float A[R1][C1],B[R1][C1],C[R1][C1];
   				getMatrixElements(R1, C1, A);
   				getMatrixElements(R1, C1, B);
   				system("CLS");
				for(int i=0;i<R1;i++){
					for(int j=0;j<C1;j++){
						C[i][j]=A[i][j]+B[i][j];
					}
				}
   				fprintf(ptr,"Addition\n");
				fclose(ptr);
				display(R1, C1, C);
				break;
				}
				case 2:{
				printf("Enter the number of Rows and Column for Matrices : ");
				scanf("%d %d",&R1,&C1);	
				float A[R1][C1], B[R1][C1], C[R1][C1];
				getMatrixElements(R1, C1, A);
   				getMatrixElements(R1, C1, B);
   				system("CLS");
				for(int i=0;i<R1;i++){
					for(int j=0;j<C1;j++){
						C[i][j]=A[i][j]-B[i][j];
					}
				}
				fprintf(ptr,"Subtraction\n");
				fclose(ptr);
   				display(R1, C1, C);
				break;
				}
				case 3:{
				printf("Enter rows and column for the first matrix: ");
   				scanf("%d %d", &R1, &C1);
   				printf("Enter rows and column for the second matrix: ");
   				scanf("%d %d", &R2, &C2);
   				while (C1 != R2) {
      			printf("ERROR! Enter rows and columns again.\n");
      			printf("Enter rows and columns for the first matrix: ");
      			scanf("%d %d", &R1, &C1);
      			printf("Enter rows and columns for the second matrix: ");
      			scanf("%d %d", &R2, &C2);
   				}
   				float A[R1][C1], B[R2][C2], C[R1][C2];
   				getMatrixElements(R1, C1, A);
   				getMatrixElements(R2, C2, B);
   				system("CLS");
   				for (int i = 0; i < R1; ++i) {
      				for (int j = 0; j < C2; ++j) {
         				C[i][j] = 0;
      				}
   				}
   				for (int i = 0; i < R1; ++i) {
      				for (int j = 0; j < C2; ++j) {
        				 	for (int k = 0; k < C1; ++k) {
            				C[i][j] = C[i][j] + A[i][k] * B[k][j];
         					}
      				}
   				}
   				fprintf(ptr,"Multiplication\n");
				fclose(ptr);
				display(R1, C2, C);
				break;
				}
				case 4:{
					printf("Enter the number of Rows and Column for Matrices : ");
					scanf("%d",&R1);	
					float A[R1][R1], X[R1], RATIO, DET=1;
					getMatrixElements(R1, R1, A);
					system("CLS");
					for(int i = 0;i < R1; i++){
		  				if(A[i][i] == 0.0){
			   			printf("MATH ERROR!");
						   break;}
		  				for(int j=i+1;j< R1;j++){
			   			RATIO = A[j][i]/A[i][i];
			   			for(int k=0;k< R1;k++){
			  			A[j][k] = A[j][k] - RATIO*A[i][k];
							}
		  				}
	 				}
	 				for(int i=0;i< R1;i++){
         					DET = DET * A[i][i];}
						printf("\nDeterminant of given matrix is: %.3f\n", DET);
						fprintf(ptr,"Determinant = %.3f\n",DET);
						fclose(ptr);
					break;
				}
				default:{
					printf("\n\t\tINVALID INPUT!\a\n");
					break;
				}
			}
			break;
		}
		case 7:{
			system("COLOR C0");//light red
			int vec;
			printf("\t\tPRESS:\n\t1-> Addition.\n\t2-> Subtraction.\n\t3-> Dot Product.\n\t4-> Cross Product.\n\n");
			printf("\tEnter your choice: ");
			scanf("%d",&vec);
			if(vec<=0||vec>4){
			system("CLS");
			printf("\n\t\tINVALID INPUT!\a\n");
			break;}
			system("CLS");
			struct vector vector1={0,0,0},vector2={0,0,0},addition={0,0,0},subtraction={0,0,0},cp={0,0,0};
			printf("Enter value of x: ");
			scanf("%f",&vector1.x);
			printf("Enter value of y: ");
			scanf("%f",&vector1.y);
			printf("Enter value of z: ");
			scanf("%f",&vector1.z);
			if(vector1.y<0){printf("Vector#1: %.2fi%.2fj+%.2fk\n",vector1.x,vector1.y,vector1.z);}
			else if(vector1.z<0){printf("Vector#1: %.2fi+%.2fj%.2fk\n",vector1.x,vector1.y,vector1.z);}
			else{printf("Vector#1: %.2fi+%.2fj+%.2fk\n",vector1.x,vector1.y,vector1.z);}
			printf("Enter value of x: ");
			scanf("%f",&vector2.x);
			printf("Enter value of y: ");
			scanf("%f",&vector2.y);
			printf("Enter value of z: ");
			scanf("%f",&vector2.z);
			if(vector2.y<0){printf("Vector#2: %.2fi%.2fj+%.2fk\n",vector2.x,vector2.y,vector2.z);}
			else if(vector2.z<0){printf("Vector#2: %.2fi+%.2fj%.2fk\n",vector2.x,vector2.y,vector2.z);}
			else{printf("Vector#2: %.2fi+%.2fj+%.2fk\n",vector2.x,vector2.y,vector2.z);}
			switch(vec){
				case 1:{
					addition=vectorAdd(vector1,vector2);
					if(addition.y<0){printf("After adding the two vectors will be: %.2fi%.2fj+%.2fk.\n", addition.x,addition.y,addition.z);
					fprintf(ptr,"(%.2fi%.2fj+%.2fk) + (%.2fi%.2fj+%.2fk) = %.2fi%.2fj+%.2fk\n",vector1.x,vector1.y,vector1.z,vector2.x,vector2.y,vector2.z,addition.x,addition.y,addition.z);
					fclose(ptr);}
					else if(addition.z<0){printf("After adding the two vectors will be: %.2fi+%.2fj%.2fk.\n", addition.x,addition.y,addition.z);
					fprintf(ptr,"(%.2fi+%.2fj%.2fk) + (%.2fi+%.2fj%.2fk) = %.2fi+%.2fj%.2fk\n",vector1.x,vector1.y,vector1.z,vector2.x,vector2.y,vector2.z,addition.x,addition.y,addition.z);
					fclose(ptr);}
					else{printf("After adding the two vectors will be: %.2fi+%.2fj+%.2fk.\n",addition.x,addition.y,addition.z);
					fprintf(ptr,"(%.2fi+%.2fj+%.2fk) + (%.2fi+%.2fj+%.2fk) = %.2fi+%.2fj+%.2fk\n",vector1.x,vector1.y,vector1.z,vector2.x,vector2.y,vector2.z,addition.x,addition.y,addition.z);
					fclose(ptr);}
					break;
				}
				case 2:{
					subtraction=vectorSub(vector1,vector2);
					if(subtraction.y<0){printf("After subtracting the two vectors will be: %.2fi%.2fj+%.2fk.\n", subtraction.x,subtraction.y,subtraction.z);
					fprintf(ptr,"(%.2fi%.2fj+%.2fk) - (%.2fi%.2fj+%.2fk) = %.2fi%.2fj+%.2fk\n",vector1.x,vector1.y,vector1.z,vector2.x,vector2.y,vector2.z,subtraction.x,subtraction.y,subtraction.z);
					fclose(ptr);}
					else if(subtraction.z<0){printf("After subtracting the two vectors will be: %.2fi+%.2fj%.2fk.\n", subtraction.x,subtraction.y,subtraction.z);
					fprintf(ptr,"(%.2fi+%.2fj%.2fk) - (%.2fi+%.2fj%.2fk) = %.2f+i%.2fj%.2fk\n",vector1.x,vector1.y,vector1.z,vector2.x,vector2.y,vector2.z,subtraction.x,subtraction.y,subtraction.z);
					fclose(ptr);}
					else{printf("After subtracting the two vectors will be: %.2fi+%.2fj+%.2fk.\n", subtraction.x,subtraction.y,subtraction.z);
					fprintf(ptr,"(%.2fi+%.2fj+%.2fk) - (%.2fi+%.2fj+%.2fk) = %.2fi+%.2fj+%.2fk\n",vector1.x,vector1.y,vector1.z,vector2.x,vector2.y,vector2.z,subtraction.x,subtraction.y,subtraction.z);
					fclose(ptr);}
					break;
				}
				case 3:{
					printf("After taking dot product of the two vectors, the answer is: %.2f.\n",dotProduct(vector1,vector2));
					fprintf(ptr,"Dot product = %.2f\n",dotProduct(vector1,vector2));
					fclose(ptr);
					break;
				}
				case 4:{
					cp=crossProduct(vector1,vector2);
					if(cp.y<0){printf("After taking cross product of the two vectors, the answer is: %.2fi%.2fj+%.2fk.\n",cp.x,cp.y,cp.z);
					fprintf(ptr,"Cross product = %.2fi%.2fj+%.2fk\n",cp.x,cp.y,cp.z);
					fclose(ptr);}
					else if(cp.z<0){printf("After taking cross product of the two vectors, the answer is: %.2fi+%.2fj%.2fk.\n",cp.x,cp.y,cp.z);
					fprintf(ptr,"Cross product = %.2fi+%.2fj%.2fk\n",cp.x,cp.y,cp.z);
					fclose(ptr);}
					else {printf("After taking cross product of the two vectors, the answer is: %.2fi+%.2fj+%.2fk.\n",cp.x,cp.y,cp.z);
					fprintf(ptr,"Cross product = %.2fi+%.2fj+%.2fk\n",cp.x,cp.y,cp.z);
					fclose(ptr);}
					break;
				}
				default:{
					printf("\n\t\tINVALID INPUT!\a\n");
					break;
				}
			}
			break;
		}
		case 8:{
			system("COLOR 60");//yellow
			int unit;
			printf("\t\tPRESS:\n\t1-> Temprature Conversion.\n\t2-> Distance Conversion.\n\t3-> Mass Conversion.\n\t4-> Angle Conversion.\n\n");
			printf("\tEnter your choice : ");
			scanf("%d",&unit);
			system("CLS");
			switch(unit){
				case 1:{
					temperature();
					break;
				}
				case 2:{
					distance();
					break;
				}
				case 3:{
					mass();
					break;
				}
				case 4:{
					angle();
					break;
				}
				default:{
					printf("\n\t\tINVALID INPUT!\a\n");
					break;
				}
			}
			break;
		}
		case 9:{
			system("COLOR 40");//red
			int constant;
			char E[15][15]={"3X10^8","1.6X10^-19","9.1X10^-31","1.67X10^-27","6.67X10^-11","6.63X10^-34","9.8","3.14159","9X10^9","8.85X10^-12","1.38X10^-23","6.022X10^23","8.314","1.76X10^11"};
			printf("\t\tPRESS:\n\t1-> Speed Of Light.\n\t2-> Charge Of Electron/Proton.\n\t3-> Mass Of Electron.\n\t4-> Mass Of Proton/Neutron.\n\t5-> Gravitational Constant.\n\t6-> Plank's Constant.\n");
			printf("\t7-> Gravity Of Earth.\n\t8-> Value Of PI.\n\t9-> Coulomb's Constant.\n\t10-> Permittivity Of Space.\n\t11-> Boltzmans's Constant.\n\t12-> Avogadro's Number.\n\t13-> Gas Constant.\n");
			printf("\t14-> (e/m) Ratio Of Electron.\n\n");
			printf("\tEnter your choice: ");
			scanf("%d",&constant);
			system("CLS");
			if(constant<=0||constant>14){printf("\n\t\tINVALID INPUT!\a\n");}
			for (int i=0;i<15;i++){
				if(i+1==constant){
					printf("%s\n",E[i]);
					fprintf(ptr,"%s\n",E[i]);
					fclose(ptr);
				}
			}
			break;
		}
		case 10:{
			system("COLOR E0");
			char ch;
			ptr = fopen("E:\\project.txt","r");
			do{
				ch = fgetc(ptr);
				printf("%c",ch);
			}while(ch!=EOF);
			fclose(ptr);
			break;
		}
		case 0:{
			printf("************************************************************\n");
			printf("\t\tTHANKS FOR USING!\a\n");
			printf("************************************************************\n");
			exit(0);
			break;
		}
		default:{
			printf("\n\t\tINVALID INPUT!\a\n");
			fflush(stdin);
			break;
		}
		}
		printf("\nDo you want to continue?PRESS 1, else PRESS 0.\n");
		scanf("%d",&cont);
		system("COLOR 0F");
		system("CLS");
		i++;}while(cont==1);	
	return 0;
}



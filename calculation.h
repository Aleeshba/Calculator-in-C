#include<stdio.h>
void addition(){
	int N;
	FILE *ptr;
	ptr = fopen("E:\\project.txt","a");
	printf("How many numbers you want to add? ");
	scanf("%d",&N);
	float ADD[N],SUM=0;
	for(int i=0;i<N;i++){
		printf("Enter number %d: ",i+1);
		scanf("%f",&ADD[i]);
		SUM=SUM+ADD[i];
	}
	for(int i=0;i<N-1;i++){
		printf("%.3f + ",ADD[i]);
		fprintf(ptr,"%.3f + ",ADD[i]);
	}
	printf("%.3f = %.3f",ADD[N-1],SUM);
	fprintf(ptr,"%.3f = %.3f\n",ADD[N-1],SUM);
	fclose(ptr);
	return;
}
void subtraction(){
	int N;
	FILE *ptr;
	ptr = fopen("E:\\project.txt","a");
	printf("How many numbers you want to subtract? ");
	scanf("%d",&N);
	float SUB[N];
	for(int i=0;i<N;i++){
		printf("Enter number %d: ",i+1);
		scanf("%f",&SUB[i]);
	}
	float SUM=SUB[0];
	for(int i=1;i<N;i++){
		SUM=SUM-SUB[i];
	}
	for(int i=0;i<N-1;i++){
		printf("%.3f - ",SUB[i]);
		fprintf(ptr,"%.3f - ",SUB[i]);
	}
	printf("%.3f = %.3f",SUB[N-1],SUM);
	fprintf(ptr,"%.3f = %.3f\n",SUB[N-1],SUM);
	fclose(ptr);
	return;
}
void multiplication(){
	int N;
	FILE *ptr;
	ptr = fopen("E:\\project.txt","a");
	printf("How many numbers you want to multiply? ");
	scanf("%d",&N);
	float MUL[N],SUM=1;
	for(int i=0;i<N;i++){
		printf("Enter number %d: ",i+1);
		scanf("%f",&MUL[i]);
		SUM=SUM*MUL[i];
	}
	for(int i=0;i<N-1;i++){
		printf("%.3f x ",MUL[i]);
		fprintf(ptr,"%.3f x ",MUL[i]);

	}
	printf("%.3f = %.3f",MUL[N-1],SUM);
	fprintf(ptr,"%.3f = %.3f\n",MUL[N-1],SUM);
	fclose(ptr);
	return;
}
void division(){
	float a,b,div;
	FILE *ptr;
	ptr = fopen("E:\\project.txt","a");
	printf("Enter the two numbers you want to divide: ");
	scanf("%f%f",&a,&b);
	if(b!=0){
		div = a/b;
		printf("%.3f",div);
		fprintf(ptr,"%.3f / %.3f = %.3f\n",a,b,a/b);
	fclose(ptr);}
	else{
		printf("MATH ERROR!");
	//	fprintf(ptr,"MATH ERROR!\n");
		fclose(ptr);
	}
	return;
}
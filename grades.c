#include <stdio.h>

int main() {
	int scores[5] = {88, 92, 79, 95, 85};

	int sum = 0;
	float average;

	printf("--- Grade Processing System ---\n");

	for (int i = 0; i < 5; i++) {
		printf("Scores at index %d: %d\n", i, scores[i]);
		sum += scores[i];
	}

	average = (float)sum / 5;

	printf("-------------------------------\n");
	printf("Total Sum: %d\n", sum);
	printf("Class Average: %.2f\n", average);

	return 0;
}	

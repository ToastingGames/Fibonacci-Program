#include <stdio.h>

int main() {
	
	int n;
	scanf("%d", &n);

	int fibonacci(int n) {

		if (n <= 0) {
			return n;
		}else {
			return fibonacci(n-1) + fibonacci(n-2);
		}
	}
	
	n = fibonacci(n);
	printf("%d\n", n);


	return 0;
}




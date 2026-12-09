#include<stdio.h>
#include<string.h>
int main() {
	int T, i, j, m, n, p;
	char z[101];
	char a[51][101];
	scanf_s("%d", &T);
	while (T--) {
		for (i = 0; i < T; i++) {
			scanf_s("%101s", a[i]);
			fflush(stdin);
		}
		for (j = T; j > 0; j--) {
			for (i = 0; i < j; i++) {
				m = strlen(a[i]);
				n = strlen(a[i + 1]);
				if (n < m) {
					strcpy(z, a[i]);
					strcpy(a[i], a[i + 1]);
					strcpy(a[i + 1], z);
				}
				else if (n == m) {
					p = strcmp(a[i], a[i + 1]);
					if (p < 0) {
						strcpy(z, a[i]);
						strcpy(a[i], a[i + 1]);
						strcpy(a[i + 1], z);
					}
				}
			}
		}
		for (i = 0; i <= T; i++) {
				printf("%s\n", a[i]);
		}



	}
	return 0;
}
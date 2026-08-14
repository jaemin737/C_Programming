#include <stdio.h>
int main() {
	int n, clap = 0, t;
	scanf("%d", &n);
	for(int i = 1; i<=n; i++){
        clap = 0;
		t = i;
		for (int j = 1; j<=i; j++){
			if((t%10)==3 || (t%10)==6 || (t%10)==9){
				clap ++;
			}
			t /=10;
		}
		if(clap<=0){
			printf("%d ", i);
            clap--;
		}else{
			for(;clap>0;clap--){
				printf("짝 ");
			}
		}
	}
	return 0;
}

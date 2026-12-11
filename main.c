#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {

	int MAX_NUMS = 1000;

	int nums[MAX_NUMS];
	int freqs[MAX_NUMS];
	int curr_buff = 0;
	for (int i = 0; i < MAX_NUMS; i++) {
		nums[i] = 0;
		freqs[i] = 0;
	}
	bool running = true;
	while (running) {
		char in[50];
		scanf("%s", in);
		if (strcmp(in, "done") == 0) {
			running = false;
		} else {
			int num = atoi(in);
			int found_idx = -1;
			for (int i = 0; i < MAX_NUMS; i++) {
				if (num == nums[i]) {
					found_idx = i;
				}
			}
			if (found_idx > -1) {
				freqs[found_idx]++;
			} else {
				nums[curr_buff] = num;
				freqs[curr_buff]++;
				curr_buff++;
			}
		}
	}
	printf("all input in\n");
	MAX_NUMS = curr_buff;
	bool go = true;
	while (go) {
		go = false;
		for (int i = 0; i < MAX_NUMS - 1; i++) {
			if (freqs[i] > freqs[i + 1]) {
				int temp = freqs[i];
				freqs[i] = freqs[i + 1];
				freqs[i + 1] = temp;
				temp = nums[i];
				nums[i] = nums[i + 1];
				nums[i + 1] = temp;
				go = true;
			}
		}
	}
	printf("%i %i %i\n", nums[0], nums[1], nums[2]);
	printf("%i\n", nums[0] * nums[1] * nums[2]);
	return 0;
}

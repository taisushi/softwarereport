#include <stdio.h>
#define NUMBER 5 /* 人数 */

/* 要素数noの配列vcの最大値を返す関数 */
int max_score(const int vc[],int no)
{
  int max=vc[0];
  for(int i=1;i<no;i++)
  if(vc[i]>max)
    max=vc[i];

  return max;
}


int main(void){
	int i;
	int jap[NUMBER]; /* 国語の点数 */
	int mat[NUMBER]; /* 数学の点数 */
	int max_e,max_m; /* 最高点 */
	
	printf("%d人の点数を入力してください。\n", NUMBER);
	for(i=0;i<NUMBER;i++)	{
		printf("[%d] 国語：",i+1);
		scanf("%d",&jap[i]);
		printf(" 数学：");
		scanf("%d",&mat[i]);
	}
	
	max_j = max_score(jap,NUMBER); /* 国語の最高点 */
	max_m = max_score(mat,NUMBER); /* 数学の最高点 */
	printf("英語の最高点＝%d\n",max_j);
	printf("数学の最高点＝%d\n",max_m);
	
	return (0);
}

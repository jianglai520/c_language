//
// Created by 如玧 on 2025/12/17.
//

#include <stdio.h>
#include<stdlib.h>

int main()
{
    int price = 0;

    printf("请输入金额（元）:");
    scanf("%d", &price);

    int change = 100 - price;

    printf("找您%d元\n", change);

    return 0;
}
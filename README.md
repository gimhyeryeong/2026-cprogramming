# 자판기 프로그램
**이름**: 김혜령
**소속**: 대구가톨릭대학교 컴퓨터소프트웨어학부
## 요약
사용자가 금액을 입력하고 원하는 상품을 구매할 수 있는 자판기 프로그램을 구현하였고 상품의 이름, 가격, 재고를 배열로 관리하고, 조건문을 이용해 구매 가능 여부를 확인하도록 만들었다. 또한 잔액 부족, 품절, 잘못된 상품 번호 등의 예외 상황을 처리하고 구매 후 잔액과 남은 재고를 출력하도록 구현하였다.
## 1.서론
상품 구매와 재고 확인이 가능한 자판기 프로그램을 구현하는 것을 목적으로 하고 사용자가 금액과 상품을 선택하면 상품의 가격과 재고를 확인하고, 구매 가능 여부에 따라 결과를 출력하도록 했디.
## 2. 관련 연구
배열을 이용하여 상품명, 가격, 재고를 관리하였다. 상품의 정보를 각각의 배열에 저장하면 상품 번호에 따라 해당 상품의 가격과 재고를 확인할 수 있다. 반복문을 활용하여 배열에 저장된 상품 정보를 순서대로 출력했다. 조건문을 활용하여 구매 가능 여부를 판단했다. if문을 통해 상품 번호가 올바른지 확인하고 재고가 남아있는지, 입력한 금액이 가격보다 충분한지 검사하게 했다.
## 3. 프로그램 설계
사용자가 상품을 선택하고 구매하는 과정을 순서대로 진행하도록 설계하였다. 먼저 상품명, 가격, 재고를 각각 배열에 저장하고 화면에 출력되도록 하였다. 이후 사용자가 금액을 입력하고 구매하고 싶은 상품의 번호를 선택하도록 구성하였다. 번호를 입력하면 번호가 올바른 범위에 있는지 확인하고 재고를 확인하고 금액이 충분한지 판단한다. 모든 조건이 충족되면 구매가 완료되고 잔액과 남은 재고가 변경된다. 조건을 충족하지 못하면 잔액 부족, 잘못된 상품 번호에 대한 문구가 나온다.
## 4. 프로그램 구현

char *products[4] = {"water", "coffee", "coke", "juice"};
    int prices[4] = {1000, 2000, 1500, 2000};
    int stocks[4] = {5, 5, 10, 5};
    상품명, 가격, 재고를 각각 배열로 선언하였다.
    
    for (int i = 0; i < 4; i++) {
        printf("%-10d %-12s %-10d %-10d\n",
            i + 1, products[i], prices[i], stocks[i]);
    }
    for문을 활용하여 상품 번호, 상품명, 가격, 재고를 차례대로 출력하도록 구현하였다.
    
     if (choice >=1 && choice <= 4) {
            if (stocks[choice - 1] > 0) {
                if (money >= prices[choice-1]) {
                    money -= prices[choice-1];
                    stocks[choice-1]--;
                    printf("Purchase successful!\n");
                    printf("Remaining balance: %d won\n", money);
                    printf("Remaining stock: %d\n", stocks[choice - 1]);
                    printf("Current balance: %d won\n", money);
                    money = 0;
                } else {
                    printf("Not enough money!\n");
                }
            } else {
                printf("Out of stock!\n");
            }
        } else {
            printf("Invalid product number!\n");;
        }
if문을 활용하여 상품 번호, 재고, 잔액을 순서대로 확인하도록 하였다. 구매가 가능하면 상품 가격만큼 잔액을 차감하고 재고를 하나 줄이도록 구현하였다.

## 5. 프로그램의 동작과 결과

1. 정상 구매
<img width="761" height="534" alt="정상 구매" src="https://github.com/user-attachments/assets/494b57d3-fe4d-49ca-8515-23d4e777c5c6" />

2. 잔액 부족
<img width="614" height="475" alt="잔액부족" src="https://github.com/user-attachments/assets/f7e9db96-aa2f-4ac1-85a8-617904d5af4a" />

3. 잘못된 상품 번호
<img width="603" height="476" alt="잘못된 상품 번호" src="https://github.com/user-attachments/assets/c4c8c306-0e85-4484-ac15-6e6af06d85ea" />





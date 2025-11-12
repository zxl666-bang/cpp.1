#include <stdio.h>
#include <stdlib.h>

// 链表节点结构
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// 创建新节点
Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("内存分配失败\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// 尾部插入节点
void insertAtTail(Node** head, int data) {
    Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    Node* current = *head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = newNode;
}

// 从用户输入构建链表（输入-1终止）
Node* inputList() {
    Node* head = NULL;
    int num;
    printf("请输入数据（输入-1结束）：");
    while (1) {
        scanf("%d", &num);
        if (num == -1) {  // 输入-1时停止
            break;
        }
        insertAtTail(&head, num);  // 将数据插入链表尾部
    }
    return head;
}

// 打印链表
void printList(Node* head) {
    if (head == NULL) {
        printf("链表为空\n");
        return;
    }
    Node* current = head;
    printf("链表内容：");
    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }
    printf("\n");
}

// 释放链表
void freeList(Node** head) {
    Node* temp;
    while (*head != NULL) {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}

int main() {
    Node* head = inputList();  // 输入链表
    printList(head);           // 打印链表
    freeList(&head);           // 释放内存
    return 0;
}
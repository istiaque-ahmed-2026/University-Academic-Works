#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Employee{
    int id;
    char name[100];
    char department[100];
    char email[100];
    char contactNumber[100];
    float salary;
    struct Employee *next;
};

void menu(){
    printf("\nMenu:\n1. Insert Employee Details\t2. Search for Employee Details\n");
    printf("3. Delete Employee Details\t4. Update Employee Details\n");
    printf("5. Display All Employee Details\t6. Sort Records Based on Salary\n");
    printf("Enter 0 to Exit\n");
}

void Insert_Employee(struct Employee **head){
    struct Employee *newEmployee=(struct Employee*)malloc(sizeof(struct Employee));
    if(newEmployee==NULL){
        printf("NULL");
        return;
    }
    printf("Enter Employee id:");
    scanf("%d",&newEmployee->id);
    printf("Enter Name:");
    scanf("%s",newEmployee->name);
    printf("Enter Department:");
    scanf("%s",newEmployee->department);
    printf("Enter Email:");
    scanf("%s",newEmployee->email);
    printf("Enter Contact Number: ");
    scanf("%s",newEmployee->contactNumber);
    printf("Enter Salary:");
    scanf("%f",&newEmployee->salary);
    newEmployee->next=*head;
    *head=newEmployee;
    printf("Employee has been added.");
}

void Search_employee(struct Employee *head){
    int id;
    printf("Enter employee id:");
    scanf("%d",&id);
    struct Employee *current = head;
    while(current!=NULL) {
        if(current->id==id){
            printf("Employee Found:\n");
            printf("ID:%d,Name:%s,Department:%s,Email:%s,Contact%s,Salary:%f\n",
                   current->id,current->name,current->department,current->email,
                   current->contactNumber,current->salary);
            return;
        }
        current=current->next;
    }
    printf("Employee is not found.");
}

void Delete_Employee(struct Employee **head){
    int id;
    printf("Enter Employee ID to delete: ");
    scanf("%d",&id);
    struct Employee *current = *head,*prev = NULL;
    while(current!=NULL&&current->id!=id){
        prev=current;
        current=current->next;
    }
    if (current==NULL) {
        printf("Employee is not found");
        return;
    }
    if(prev==NULL){
        *head=current->next;
    }else{
        prev->next=current->next;
    }
    printf("Employee has been deleted.");
}

void updateEmployee(struct Employee *head){
    int id;
    printf("Enter Employee id to update:");
    scanf("%d",&id);
    struct Employee *current=head;
    while(current != NULL){
        if(current->id==id){
            printf("\nEnter details:\n");
            printf("Enter Name:");
            scanf("%s",current->name);
            printf("Enter Department:");
            scanf("%s",current->department);
            printf("Enter Email:");
            scanf("%s",current->email);
            printf("Enter Contact Number: ");
            scanf("%s",current->contactNumber);
            printf("Enter Salary:");
            scanf("%f",&current->salary);
            printf("Employee details updated.");
            return;
        }
        current=current->next;
    }
    printf("Employee is not found");
}

void Display_Employee(struct Employee *head) {
    if(head==NULL){
        printf("No employee to display");
        return;
    }
    struct Employee *current=head;
    printf("\nEmployee Records:\n");
    while(current!=NULL) {
        printf("ID:%d,Name:%s,Department:%s,Email:%s,Contact%s,Salary:%f\n",
               current->id,current->name,current->department,current->email,
               current->contactNumber,current->salary);
        current=current->next;
    }
}

void Sort_Employee_on_Salary(struct Employee **head){
    if(*head==NULL||(*head)->next==NULL){
        printf("Not enough record");
        return;
    }
    struct Employee *i,*j;
    float tempSalary;
    int tempId;
    char tempName[100],tempDepartment[100],tempEmail[100],tempContact[100];
    for (i=*head;i!=NULL;i=i->next){
        for(j=i->next;j!=NULL;j=j->next) {
            if (i->salary  >  j->salary){
                tempSalary=i->salary;
                i->salary=j->salary;
                j->salary=tempSalary;

                tempId=i->id;
                i->id=j->id;
                j->id=tempId;

                strcpy(tempName,i->name);
                strcpy(i->name,j->name);
                strcpy(j->name,tempName);

                strcpy(tempDepartment,i->department);
                strcpy(i->department,j->department);
                strcpy(j->department,tempDepartment);

                strcpy(tempEmail,i->email);
                strcpy(i->email,j->email);
                strcpy(j->email,tempEmail);

                strcpy(tempContact,i->contactNumber);
                strcpy(i->contactNumber,j->contactNumber);
                strcpy(j->contactNumber,tempContact);
            }
        }
    }

    printf("Employees are sorted by salary");
}

int main(){
    struct Employee *head=NULL;
    int choice;
    do{
        menu();
        printf("Enter your choice:");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                Insert_Employee(&head);
                break;
            case 2:
                Search_employee(head);
                break;
            case 3:
                Delete_Employee(&head);
                break;
            case 4:
                updateEmployee(head);
                break;
            case 5:
                Display_Employee(head);
                break;
            case 6:
                Sort_Employee_on_Salary(&head);
                break;
            case 0:
                printf("Exiting the program");
                break;
            default:
                printf("Invalid choice");
        }
    }while(choice!=0);

    return 0;
}

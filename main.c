//All Linked List With All Function
//COLLEGE : VIDYA VIHAR INSTITUTE OF TECHNOLOGY.
//BY RAHUL GAMI
//ROLL NO :- 824160
//BCA 4TH SEM

#include<stdio.h>
#include<stdlib.h>

struct nodeSLL
{
    int data;
    struct nodeSLL*next;
};

struct nodeSLL*head=NULL;
int size=0;

void begSLLinsert(void)
{
    struct nodeSLL *newnode;
    int item;
    printf("Enter The Number : ");
    scanf("%d",&item);
    newnode=(struct nodeSLL*)malloc(sizeof(struct nodeSLL));
    if(head==NULL)
    {
        newnode->data=item;
        head=newnode;
        newnode->next=NULL;
        size++;
    }else{
        newnode->data=item;
        newnode->next=head;
        head=newnode;
        size++;
    }
}

void endSLLinsert(void)
{
    struct nodeSLL*newnode,*temp=head;
    int item;
    newnode=(struct nodeSLL*)malloc(sizeof(struct nodeSLL));
    printf("Enter The Number : ");
    scanf("%d",&item);
    if(head==NULL)
    {
        head=newnode;
        newnode->data=item;
        newnode->next=NULL;
        size++;
    }
    else
    {
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newnode;
        newnode->data=item;
        newnode->next=NULL;
        size++;
    }
}

void randomSLLInsert(void)
{
    int position;
    printf("Enter The Position : ");
    scanf("%d",&position);
    if(position<0)
    {
        printf("Please Enter Valid Positon\n");
        return;
    }
    else if(position>size+1)
    {
        printf("Please Enter Position Between 1 to %d\n",size+1);
    }
    else if(position==1)
    {
    begSLLinsert();
    }
    else if(position==size+1)
    {
    endSLLinsert();
    }
    else if(position<=size && position>1){
        struct nodeSLL *temp=head,*temp2=temp->next;
        for(int i=1;i<position-1;i++)
        {
            temp=temp->next;
            temp2=temp2->next;
        }
        int item = 0;
        struct nodeSLL *newnode = NULL;
        printf("Enter The Number : ");
        scanf("%d",&item);
        newnode=(struct nodeSLL*)malloc(sizeof(struct nodeSLL));
        newnode->data = item;
        temp->next=newnode;
        newnode->next=temp2;
        size++;
    }
}

void begSLLdelet(void)
{
    struct nodeSLL*temp=head;
    if(head==NULL)
    {
        printf("List is empty.\n\n\n");
    }
    else if(head->next==NULL)
    {
        head=NULL;
        free(temp);
        size--;
        printf("Delete Succesfully.\n\n");
        printf("\n");
    
    }
    else
    {
        head=head->next;
        free(temp);
        size--;
        printf("Delete Succesfully.\n\n");
        printf("\n");
    }
}

void endSLLdelete(void)
{
    struct nodeSLL*temp=head;
    if(head==NULL)
    {
        printf("List is empty.\n\n\n");
    }
    else if(head->next==NULL)
    {
        head=NULL;
        free(temp);
        size--;
        printf("Delete Succesfully.\n\n");
        printf("\n");
    }
    else{
        while(temp->next->next!= NULL)
        {
            temp=temp->next;
        }
        free(temp->next);
        temp->next=NULL;
        size--;
        printf("Delete Succesfully.\n\n");
        printf("\n");
    }
}

void randomSLLdelete(void)
{
    struct nodeSLL*temp=head,*temp2=NULL;
    int position;
    printf("Enter Delete Position : ");
    scanf("%d",&position);
    if(position<1)
    {
        printf("Please Enter Valid Positon\n\n\n");
        return;
    }
    else if(position>size)
    {
        printf("Please Enter Position Between 1 to %d\n\n\n",size);
    }
    else if(position==1)
    {
        begSLLdelet();
    }
    else if(position==size)
    {
        endSLLdelete();
    }
    else{
        for(int i=1;i<position;i++)
        {
            temp2=temp;
            temp=temp->next;
        }
        temp2->next=temp->next;
        free(temp);
        size--;
        printf("Delete Succesfully.\n\n");
        printf("\n");
    }
}

void displaySLL(void)
{
    struct nodeSLL*temp=head;
    if(head==NULL)
    {
        printf("List is empty.\n");
    }
    else
    {
        while(temp!=NULL)
        {
            printf("%d", temp->data);
            printf(" -> ");
            temp=temp->next;
        }
        printf("NULL\n");
    }
}

    struct nodeSCL
    {
        int data;
        struct nodeSCL*next;
    };

    struct nodeSCL*headSCL=NULL;
    int sizeSCL=0;

    void begSCLinsert(void)
    {
        struct nodeSCL *newnode,*temp=headSCL;
        int item;
        printf("Enter The Number : ");
        scanf("%d",&item);
        newnode=(struct nodeSCL*)malloc(sizeof(struct nodeSCL));
        if(headSCL==NULL)
        {
            headSCL=newnode;
            newnode->data=item;
            newnode->next=headSCL;
            sizeSCL++;
        }
        else
        {
            while(temp->next!=headSCL)
            {
                temp=temp->next;
            }
            temp->next=newnode;
            newnode->data=item;
            newnode->next=headSCL;
            headSCL=newnode;
            sizeSCL++;
        }
    }

    void endSCLinsert(void)
    {
        struct nodeSCL*newnode,*temp=headSCL;
        int item;
        newnode=(struct nodeSCL*)malloc(sizeof(struct nodeSCL));
        printf("Enter The Number : ");
        scanf("%d",&item);
        if(headSCL==NULL)
        {
            headSCL=newnode;
            newnode->data=item;
            newnode->next=headSCL;
            sizeSCL++;
        }
        else
        {
            while(temp->next!=headSCL)
            {
                temp=temp->next;
            }
            temp->next=newnode;
            newnode->data=item;
            newnode->next=headSCL;
            sizeSCL++;
        }
    }

    void randomSCLInsert(void)
    {
        int position;
        printf("Enter The Position : ");
        scanf("%d",&position);
        if(position<0)
        {
            printf("Please Enter Valid Positon\n");
            return;
        }
        else if(position>sizeSCL+1)
        {
            printf("Please Enter Position Between 1 to %d\n",sizeSCL+1);
            return;
        }
        else if(position==1)
        {
        begSCLinsert();
        }
        else if(position==sizeSCL+1)
        {
        endSCLinsert();
        }
        else if(position<=sizeSCL && position>1){
            struct nodeSCL *temp=headSCL,*temp2=temp->next;
            for(int i=1;i<position-1;i++)
            {
                temp=temp->next;
                temp2=temp2->next;
            }
            int item = 0;
            struct nodeSCL *newnode = NULL;
            printf("Enter The Number : ");
            scanf("%d",&item);
            newnode=(struct nodeSCL*)malloc(sizeof(struct nodeSCL));
            newnode->data = item;
            temp->next=newnode;
            newnode->next=temp2;
            sizeSCL++;
        }
    }

    void begSCLdelet(void)
    {
        struct nodeSCL*temp=headSCL,*temp2=headSCL;
        if(headSCL==NULL)
        {
            printf("List is empty.\n\n\n");
        }
        else if(headSCL->next==headSCL)
        {
            headSCL=NULL;
            free(temp);
            sizeSCL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
        else
        {
            while(temp->next!=headSCL)
            {
                temp=temp->next;
            }
            headSCL=headSCL->next;
            temp->next=headSCL;
            free(temp2);
            sizeSCL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
    }

    void endSCLdelete(void)
    {
        struct nodeSCL*temp=headSCL;
        if(headSCL==NULL)
        {
            printf("List is empty.\n\n\n");
        }
        else if(headSCL->next==headSCL)
        {
            headSCL=NULL;
            free(temp);
            sizeSCL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
        else{
            while(temp->next->next != headSCL)
            {
                temp=temp->next;
            }
            free(temp->next);
            temp->next=headSCL;
            sizeSCL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
    }

    void randomSCLdelete(void)
    {
        struct nodeSCL*temp=headSCL,*temp2=NULL;
        int position;
        printf("Enter Delete Position : ");
        scanf("%d",&position);
        if(position<1)
        {
            printf("Please Enter Valid Positon\n\n\n");
            return;
        }
        else if(position>sizeSCL)
        {
            printf("Please Enter Position Between 1 to %d\n\n\n",sizeSCL);
            return;
        }
        else if(position==1)
        {
            begSCLdelet();
        }
        else if(position==sizeSCL)
        {
            endSCLdelete();
        }
        else{
            for(int i=1;i<position;i++)
            {
                temp2=temp;
                temp=temp->next;
            }
            temp2->next=temp->next;
            free(temp);
            sizeSCL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
    }

    void displaySCL(void)
    {
        struct nodeSCL*temp=headSCL;
        if(headSCL==NULL)
        {
            printf("List is empty.\n");
        }
        else
        {
            do{
                printf("%d", temp->data);
                printf(" -> ");
                temp=temp->next;
            }while(temp!=headSCL);
            printf("Back To Head\n");
        }
    }


    struct nodeDLL
    {
        int data;
        struct nodeDLL*next;
        struct nodeDLL*prev;
    };

    struct nodeDLL*headDLL=NULL;
    int sizeDLL=0;

    void begDLLinsert(void)
    {
        struct nodeDLL *newnode;
        int item;
        printf("Enter The Number : ");
        scanf("%d",&item);
        newnode=(struct nodeDLL*)malloc(sizeof(struct nodeDLL));
        if(headDLL==NULL)
        {
            newnode->data=item;
            headDLL=newnode;
            newnode->next=NULL;
            newnode->prev=NULL;
            sizeDLL++;
        }else{
            newnode->data=item;
            newnode->next=headDLL;
            newnode->prev=NULL;
            headDLL->prev=newnode;
            headDLL=newnode;
            sizeDLL++;
        }
    }

    void endDLLinsert(void)
    {
        struct nodeDLL*newnode,*temp=headDLL;
        int item;
        newnode=(struct nodeDLL*)malloc(sizeof(struct nodeDLL));
        printf("Enter The Number : ");
        scanf("%d",&item);
        if(headDLL==NULL)
        {
            headDLL=newnode;
            newnode->data=item;
            newnode->next=NULL;
            newnode->prev=NULL;
            sizeDLL++;
        }
        else
        {
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            newnode->data=item;
            newnode->prev=temp;
            newnode->next=NULL;
            temp->next=newnode;
            sizeDLL++;
        }
    }

    void randomDLLInsert(void)
    {
        int position;
        printf("Enter The Position : ");
        scanf("%d",&position);
        if(position<1)
        {
            printf("Please Enter Valid Positon\n");
            return;
        }
        else if(position>sizeDLL+1)
        {
            printf("Please Enter Position Between 1 to %d\n",sizeDLL+1);
            return;
        }
        else if(position==1)
        {
            begDLLinsert();
        }
        else if(position==sizeDLL+1)
        {
            endDLLinsert();
        }
        else if(position<=sizeDLL && position>1){
            struct nodeDLL *temp=headDLL,*temp2=temp->next;
            for(int i=1;i<position-1;i++)
            {
                temp=temp->next;
                temp2=temp2->next;
            }
            int item = 0;
            struct nodeDLL *newnode = NULL;
            printf("Enter The Number : ");
            scanf("%d",&item);
            newnode=(struct nodeDLL*)malloc(sizeof(struct nodeDLL));
            newnode->data = item;
            temp->next=newnode;
            temp2->prev=newnode;
            newnode->prev=temp;
            newnode->next=temp2;
            sizeDLL++;
        }
    }

    void begDLLdelet(void)
    {
        struct nodeDLL*temp=headDLL;
        if(headDLL==NULL)
        {
            printf("List is empty.\n\n\n");
        }
        else if(headDLL->next==NULL)
        {
            headDLL=NULL;
            free(temp);
            sizeDLL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
        else
        {
            headDLL=headDLL->next;
            headDLL->prev=NULL;
            free(temp);
            sizeDLL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
    }

    void endDLLdelete(void)
    {
        struct nodeDLL*temp=headDLL;
        if(headDLL==NULL)
        {
            printf("List is empty.\n\n\n");
        }
        else if(headDLL->next==NULL)
        {
            headDLL=NULL;
            free(temp);
            sizeDLL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
        else{
            while(temp->next->next!= NULL)
            {
                temp=temp->next;
            }
            free(temp->next);
            temp->next=NULL;
            sizeDLL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
    }

    void randomDLLdelete(void)
    {
        struct nodeDLL*temp=headDLL,*temp2=NULL;
        int position;
        printf("Enter Delete Position : ");
        scanf("%d",&position);
        if(position<1)
        {
            printf("Please Enter Valid Positon\n\n\n");
            return;
        }
        else if(position>sizeDLL)
        {
            printf("Please Enter Position Between 1 to %d\n\n\n",sizeDLL);
            return;
        }
        else if(position==1)
        {
            begDLLdelet();
        }
        else if(position==sizeDLL)
        {
            endDLLdelete();
        }
        else{
            for(int i=1;i<position;i++)
            {
                temp2=temp;
                temp=temp->next;
            }
            temp2->next=temp->next;
            temp->next->prev=temp2;
            free(temp);
            sizeDLL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
    }

    void displayDLL(void)
    {
        struct nodeDLL*temp=headDLL;
        if(headDLL==NULL)
        {
            printf("List is empty.\n");
        }
        else
        {
            printf("NULL <=> ");
            while(temp!=NULL)
            {
                printf("%d <=> ", temp->data);
                temp=temp->next;
            }
            printf("NULL\n");
        }
    }

    struct nodeDCLL
    {
        int data;
        struct nodeDCLL*next;
        struct nodeDCLL*prev;
    };

    struct nodeDCLL*headDCLL=NULL;
    int sizeDCLL=0;

    void begDCLLinsert(void)
    {
        struct nodeDCLL *newnode;
        int item;
        printf("Enter The Number : ");
        scanf("%d",&item);
        newnode=(struct nodeDCLL*)malloc(sizeof(struct nodeDCLL));
        if(headDCLL==NULL)
        {
            headDCLL=newnode;
            newnode->data=item;
            newnode->next=headDCLL;
            newnode->prev=headDCLL;
            sizeDCLL++;
        }else{
            newnode->data=item;
            newnode->next=headDCLL;
            newnode->prev=headDCLL->prev;
            headDCLL->prev->next=newnode;
            headDCLL->prev=newnode;
            headDCLL=newnode;
            sizeDCLL++;
        }
    }

    void endDCLLinsert(void)
    {
        struct nodeDCLL*newnode,*temp=headDCLL;
        int item;
        newnode=(struct nodeDCLL*)malloc(sizeof(struct nodeDCLL));
        printf("Enter The Number : ");
        scanf("%d",&item);
        if(headDCLL==NULL)
        {
            headDCLL=newnode;
            newnode->data=item;
            newnode->next=headDCLL;
            newnode->prev=headDCLL;
            sizeDCLL++;
        }
        else
        {
            while(temp->next!=headDCLL)
            {
                temp=temp->next;
            }
            newnode->data=item;
            newnode->prev=temp;
            newnode->next=headDCLL;
            temp->next=newnode;
            headDCLL->prev=newnode;
            sizeDCLL++;
        }
    }

    void randomDCLLInsert(void)
    {
        int position;
        printf("Enter The Position : ");
        scanf("%d",&position);
        if(position<1)
        {
            printf("Please Enter Valid Positon\n");
            return;
        }
        else if(position>sizeDCLL+1)
        {
            printf("Please Enter Position Between 1 to %d\n",sizeDCLL+1);
            return;
        }
        else if(position==1)
        {
            begDCLLinsert();
        }
        else if(position==sizeDCLL+1)
        {
            endDCLLinsert();
        }
        else if(position<=sizeDCLL && position>1){
            struct nodeDCLL *temp=headDCLL,*temp2=temp->next;
            for(int i=1;i<position-1;i++)
            {
                temp=temp->next;
                temp2=temp2->next;
            }
            int item = 0;
            struct nodeDCLL *newnode = NULL;
            printf("Enter The Number : ");
            scanf("%d",&item);
            newnode=(struct nodeDCLL*)malloc(sizeof(struct nodeDCLL));
            newnode->data = item;
            temp->next=newnode;
            temp2->prev=newnode;
            newnode->prev=temp;
            newnode->next=temp2;
            sizeDCLL++;
        }
    }

    void begDCLLdelet(void)
    {
        struct nodeDCLL*temp=headDCLL;
        if(headDCLL==NULL)
        {
            printf("List is empty.\n\n\n");
        }
        else if(headDCLL->next==headDCLL)
        {
            headDCLL=NULL;
            free(temp);
            sizeDCLL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
        else
        {
            headDCLL->next->prev=headDCLL->prev;
            headDCLL->prev->next=headDCLL->next;
            headDCLL=headDCLL->next;
            free(temp);
            sizeDCLL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
    }

    void endDCLLdelete(void)
    {
        struct nodeDCLL*temp=headDCLL;
        if(headDCLL==NULL)
        {
            printf("List is empty.\n\n\n");
        }
        else if(headDCLL->next==headDCLL)
        {
            headDCLL=NULL;
            free(temp);
            sizeDCLL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
        else{
            while(temp->next->next!= headDCLL)
            {
                temp=temp->next;
            }
            free(temp->next);
            temp->next=headDCLL;
            headDCLL->prev=temp;
            sizeDCLL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
    }

    void randomDCLLdelete(void)
    {
        struct nodeDCLL*temp=headDCLL,*temp2=NULL;
        int position;
        printf("Enter Delete Position : ");
        scanf("%d",&position);
        if(position<1)
        {
            printf("Please Enter Valid Positon\n\n\n");
            return;
        }
        else if(position>sizeDCLL)
        {
            printf("Please Enter Position Between 1 to %d\n\n\n",sizeDCLL);
            return;
        }
        else if(position==1)
        {
            begDCLLdelet();
        }
        else if(position==sizeDCLL)
        {
            endDCLLdelete();
        }
        else{
            for(int i=1;i<position;i++)
            {
                temp2=temp;
                temp=temp->next;
            }
            temp2->next=temp->next;
            temp->next->prev=temp2;
            free(temp);
            sizeDCLL--;
            printf("Delete Succesfully.\n\n");
            printf("\n");
        }
    }

    void displayDCLL(void)
    {
        struct nodeDCLL*temp=headDCLL;
        if(headDCLL==NULL)
        {
            printf("List is empty.\n");
        }
        else
        {
            printf("Back To Tail <=> ");
            do
            {
                printf("%d <=> ", temp->data);
                temp=temp->next;
            }while(temp!=headDCLL);
            
            printf("Back To Head\n");
        }
    }


int main(void)
{
    while(1)
    {
        int choice;
        printf("Enter Your Choice.\n");
        printf("1.Single Linked List.\n");
        printf("2.Single Circular Linked List.\n");
        printf("3.Double Linked List.\n");
        printf("4.Double Circular Linked List.\n");
        printf("5.EXIT.\n");
        printf("Enter The Number Between 1 to 5 : ");
        scanf("%d",&choice);
        printf("\n\n");
        
        if(choice<1 || choice>5)
        {
            printf("Please Enter The Number Between 1 to 5\n");
        }
        else
            switch(choice)
            {
                case 1:
                {
                    while(1)
                    {
                        int choice;
                        printf("Enter Your Choice.\n");
                        printf("1.Insert At The Begining.\n");
                        printf("2.Insert At The End.\n");
                        printf("3.Insert Random.\n");
                        printf("4.Delete At The Begining.\n");
                        printf("5.Delete At The End.\n");
                        printf("6.Delete Random.\n");
                        printf("7.Display list.\n");
                        printf("8.Exit.\n");
                        printf("Select Between 1 to 8 : ");
                        scanf("%d",&choice);
                        if(choice==8)
                        {
                            printf("Exit Succesfully.\n\n");
                            break;
                        }
                        switch (choice)
                        {
                            case 1:
                            {
                                begSLLinsert();
                                
                                printf("Insert Succesfully.\n\n");
                                break;
                            }
                                
                            case 2:
                            {
                                endSLLinsert();
                                printf("Insert Succesfully.\n\n");
                                printf("\n");
                                break;
                            }
                                
                            case 3:
                            {
                                randomSLLInsert();
                                printf("Insert Succesfully.\n\n");
                                printf("\n");
                                break;
                            }
                                
                            case 4:
                            {
                                begSLLdelet();
                         
                                break;
                            }
                                
                            case 5:
                            {
                                endSLLdelete();
                           
                                break;
                            }
                                
                            case 6:
                            {
                                randomSLLdelete();
                            
                                break;
                            }
                                
                            case 7:
                            {
                                displaySLL();
                                printf("\n\n");
                                break;
                            }
                                
                        }
                        
                        
                    }
                    break;
                }
                    
                case 2:
                {
                    while(1)
                    {
                        int choice;
                        printf("Enter Your Choice.\n");
                        printf("1.Insert At The Begining.\n");
                        printf("2.Insert At The End.\n");
                        printf("3.Insert Random.\n");
                        printf("4.Delete At The Begining.\n");
                        printf("5.Delete At The End.\n");
                        printf("6.Delete Random.\n");
                        printf("7.Display list.\n");
                        printf("8.Exit.\n");
                        printf("Select Between 1 to 8 : ");
                        scanf("%d",&choice);
                        if(choice==8)
                        {
                            printf("Exit Succesfully.\n\n");
                            break;
                        }
                        switch (choice)
                        {
                            case 1:
                            {
                                begSCLinsert();
                                printf("Insert Succesfully.\n\n");
                                break;
                            }
                                
                            case 2:
                            {
                                endSCLinsert();
                                printf("Insert Succesfully.\n\n");
                                printf("\n");
                                break;
                            }
                                
                            case 3:
                            {
                                randomSCLInsert();
                                printf("Insert Succesfully.\n\n");
                                printf("\n");
                                break;
                            }
                                
                            case 4:
                            {
                                begSCLdelet();
                             
                                break;
                            }
                                
                            case 5:
                            {
                                endSCLdelete();
                               
                                break;
                            }
                                
                            case 6:
                            {
                                randomSCLdelete();
                          
                                break;
                            }
                                
                            case 7:
                            {
                                displaySCL();
                                printf("\n\n");
                                break;
                            }
                                
                        }
                    }
                    break;
                }
                    
                case 3:
                {
                    while(1)
                    {
                        int choice;
                        printf("Enter Your Choice.\n");
                        printf("1.Insert At The Begining.\n");
                        printf("2.Insert At The End.\n");
                        printf("3.Insert Random.\n");
                        printf("4.Delete At The Begining.\n");
                        printf("5.Delete At The End.\n");
                        printf("6.Delete Random.\n");
                        printf("7.Display list.\n");
                        printf("8.Exit.\n");
                        printf("Select Between 1 to 8 : ");
                        scanf("%d",&choice);
                        if(choice==8)
                        {
                            printf("Exit Succesfully.\n\n");
                            break;
                        }
                        switch (choice)
                        {
                            case 1:
                            {
                                begDLLinsert();
                                
                                printf("Insert Succesfully.\n\n");
                                break;
                            }
                                
                            case 2:
                            {
                                endDLLinsert();
                                printf("Insert Succesfully.\n\n");
                                printf("\n");
                                break;
                            }
                                
                            case 3:
                            {
                                randomDLLInsert();
                                printf("Insert Succesfully.\n\n");
                                printf("\n");
                                break;
                            }
                                
                            case 4:
                            {
                                begDLLdelet();
                              
                                break;
                            }
                                
                            case 5:
                            {
                                endDLLdelete();
                                
                                break;
                            }
                                
                            case 6:
                            {
                                randomDLLdelete();
                                break;
                            }
                                
                            case 7:
                            {
                                displayDLL();
                                printf("\n\n");
                                break;
                            }
                                
                        }
                        
                        
                    }
                    break;
                }
                    
                case 4:
                {
                    while(1)
                    {
                        int choice;
                        printf("Enter Your Choice.\n");
                        printf("1.Insert At The Begining.\n");
                        printf("2.Insert At The End.\n");
                        printf("3.Insert Random.\n");
                        printf("4.Delete At The Begining.\n");
                        printf("5.Delete At The End.\n");
                        printf("6.Delete Random.\n");
                        printf("7.Display list.\n");
                        printf("8.Exit.\n");
                        printf("Select Between 1 to 8 : ");
                        scanf("%d",&choice);
                        if(choice==8)
                        {
                            printf("Exit Succesfully.\n\n");
                            break;
                        }
                        switch (choice)
                        {
                            case 1:
                            {
                                begDCLLinsert();
                                printf("Insert Succesfully.\n\n");
                                break;
                            }
                                
                            case 2:
                            {
                                endDCLLinsert();
                                printf("Insert Succesfully.\n\n");
                                printf("\n");
                                break;
                            }
                                
                            case 3:
                            {
                                randomDCLLInsert();
                                printf("Insert Succesfully.\n\n");
                                printf("\n");
                                break;
                            }
                                
                            case 4:
                            {
                                begDCLLdelet();
                              
                                break;
                            }
                                
                            case 5:
                            {
                                endDCLLdelete();
                              
                                break;
                            }
                                
                            case 6:
                            {
                                randomDCLLdelete();
                                break;
                            }
                                
                            case 7:
                            {
                                displayDCLL();
                                printf("\n\n");
                                break;
                            }
                        
                        }
                        
                        
                    }
                    
                    break;
                }
                    
                case 5:
                {
                    exit(0);
                }
            }
    }
    
    return 0;
}


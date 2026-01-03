// student management system project
# include <stdio.h>
# include <string.h>
struct student {
    int rollno;
    char name[100];
    int marks;
};
int linear_search(struct student s1[100],int key,int n);
int main(){
    
   struct student s[100];
   int n=0,k;
   while(1){

   printf("1.add students\n");
   printf("2.display students\n");
   printf("3.search by roll number\n");
   printf("4.sort by roll number\n");
   printf("5.find topper\n");
   printf("6.exit\n");
   printf("enter your choice\n");

    scanf("%d",&k);
    switch(k){
        case 1 :
        int add;
        printf("Enter number of students: ");
        scanf("%d",&add);


      if(n+add<=100){

      getchar();
    for(int i=n;i<n+add;i++){
        printf("Details of student %d\n",i+1);
        printf("Enter name : ");
       
        fgets(s[i].name,100,stdin);
        s[i].name[strcspn(s[i].name,"\n")]='\0';
        printf("Enter rollno: ");
        scanf("%d",&s[i].rollno);
        printf("Enter  marks : ");
        scanf("%d",&s[i].marks);

    }
    n=n+add;
}

else{
    printf("Limit exceeded ! Max 100 students allowed.");
}
    break;
    case 2:

    if(n==0){
        printf("students data is not available.please add students");
    }
    else{
        printf("student details :\n");
        for(int i=0;i<n;i++){
            printf(" Name: %s\n Rollno : %d\n Marks: %d\n",s[i].name,s[i].rollno,s[i].marks);
        }
    }
    break;
    case 3:
    
    if(n==0){
        printf("students data is not available.please add students");
    }

    else{
        int key;
        printf("enter roll no: ");
        scanf("%d",&key);
       int count= linear_search(s,key,n);
        if(count ==-1){
            printf("NO STUDENT found with this roll number");

        }
        else{
            printf("NAME : %s\n marks: %d \n roll no: %d",s[count].name,s[count].marks,s[count].rollno);
        }
        break;


    }

    case 4:
    if(n==0){
        printf("students data is not available.please add students");

    }
    else{ 
    for(int i=1;i<n;i++){
        int j=i-1;
        struct student  temp =s[i];
        while(j>=0 && s[j].rollno > temp.rollno){
            s[j+1]=s[j];
            j--;
        }
        s[j+1]=temp;
    }
    printf("sorting is completed you can check by displayng ");
}
    break;
    case 5:
    if(n==0){
        printf("students data is not available.please add students");
    }
    else{ 
    int max=0;
    for(int i=1;i<n;i++){
        if(s[i].marks>s[max].marks){  
            max=i;                        // finding highest marks
        }
    }
  for(int i=0;i<n;i++){
    if(s[max].marks==s[i].marks){
        printf("Name: %s \n Marks: %d\n Rollno: %d\n",s[i].name,s[i].marks,s[i].rollno);
    }
  }
}
  break;
  case 6:
   return 0;
   break;
 default :
    printf("Invalid choice");



    }

   }


}
int linear_search(struct student s1[100],int key,int n){
    for(int i=0;i<n;i++){
        if(key==s1[i].rollno){
            return i;
        }

    }
    return -1;
}

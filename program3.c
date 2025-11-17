#include<stdio.h>
int main(){
    int i1,i2,i3,t1,t2,t3,p1,p2,p3,TB,tax,gst;
    printf("totalitems1 & priceperitem1\n");
    scanf("%d %d",&t1,&p1);
    printf("totalitems2 & priceperitem2\n");
    scanf("%d %d",&t2,&p2);
    printf("totalitems3 & priceperitem3\n");
    scanf("%d %d",&t3,&p3);
    i1=t1*p1;
    i2=t2*p2;
    i3=t3*p3;
    TB=i1+i2+i3;
    tax=TB*0.05;
    gst=TB+tax;
    printf("item1 totalitem1:%d priceperitem:%d itembill1:%d\n",t1,p1,i1);
    printf("item2 totalitem2:%d priceperitem:%d itembill2:%d\n",t2,p2,i2);
    printf("item3 totalitem3:%d priceperitem:%d itembill3:%d\n",t3,p3,i3);
    printf("totalbill of the grocery shopping is:%d\n",TB);
    printf("goots service tax :%d\n",gst);
    printf("normal tax:%d\n",tax);
    return 0;
}
    

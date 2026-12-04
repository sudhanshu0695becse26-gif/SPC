#include <stdio.h>
int main () {
    int parkingSlots,vehicleType,hours,membership,rate_hr,base_fees;
    scanf("%d %d %d %d",&parkingSlots,&vehicleType,&hours,&membership);

    if(parkingSlots<=0){
        printf("-1");
        // break;
    }
    else {
        if(vehicleType!=1 && vehicleType!=2 && vehicleType!=3){
            printf("-2");
        }
        else{
            if(hours<=0){
                printf("-3");
            }
            if(membership!=0 || membership!=1){
                printf("-4");
            }
            else{
                   switch(vehicleType){
                    case 1:{
                        rate_hr=20;
                        int base_fees= hours*rate_hr;
                        break;
                    }
                    case 2:{
                        int rate_hr=50;
                        int base_fees= hours*rate_hr;
                        break;
                    }
                    case 3:{
                        int rate_hr=80;
                        int base_fees= hours*rate_hr;
                        break;
                    }
                }
                // printf("%d",base_fees)
                if(membership==1){
                    if(hours<=3){
                        int base_fees= hours*rate_hr;
                    }
                    else if(hours>3){
                         base_fees = base_fees*0.9;
                    }
                    else if(hours>3){
                        base_fees = base_fees*0.8;
                    }
                }
                /*if(base_fees>500 && hours>12){
                   base_fees = base_fees-50+100;
                }
                */
                if(base_fees>500){
                    base_fees = base_fees - 50;
                }
                if(hours>12) {
                    base_fees = base_fees + 100;
                }

            }
        }
    }
    return 0;
}
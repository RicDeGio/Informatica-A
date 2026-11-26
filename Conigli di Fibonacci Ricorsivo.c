#include <stdio.h>
typedef struct{
    int giovani, adulti;
}conigli;

int contaconigli(int mesi, conigli con){
    int temp;
    if(mesi == 0){
        return con.giovani + con.adulti;
    }
    else{
        temp = con.adulti;
        con.adulti += con.giovani;
        con.giovani = temp;
        mesi--;
        return contaconigli(mesi, con);
    }
}

int main()
{   conigli con;
    con.giovani = 2;
    con.adulti = 0;
    
    for(int mesi = 0; mesi < 10; mesi++){
        int totale = contaconigli(mesi, con);
        printf("\n Conigli con %d mesi: %d", mesi, totale);
    }
    return 0;
}
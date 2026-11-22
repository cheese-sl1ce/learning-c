#include <stdio.h>

typedef struct
{
    int yy; // год
    char mm; // месяц
    char dd; // день
}Data;

typedef struct
{
    int yy; // год
    char season; // время года (зима - 0, весна - 1, лето - 2, осень - 3)
    int day; // день от начала текущего времени года
}Season;

Data getData();

Data getData(){
    Data tmp;
    scanf("%d-%hhu-%hhu", &tmp.yy, &tmp.mm, &tmp.dd);
    return tmp;
}

void printData(Data);

void printData(Data date){
    printf("%04d-%02hhu-%02hhu\n", date.yy, date.mm, date.dd);
}

Season convToSeas(Data);

Season convToSeas(Data date){
    Season tmp;

    tmp.yy = date.yy;

    if (date.mm == 9 || date.mm == 10 || date.mm == 11){
        tmp.season = 3;
    } else if (date.mm == 12 || date.mm == 1 || date.mm == 2){
        tmp.season = 0;
    } else if (date.mm == 3 || date.mm == 4 || date.mm == 5){
        tmp.season = 1;
    } else{
        tmp.season = 2;
    }

    switch (date.mm){
        case 9:
            tmp.day = date.dd;
            break;
        case 10:
            tmp.day = 30 + date.dd;
            break;
        case 11:
            tmp.day = 30 + 31 + date.dd;
            break;
        case 12:
            tmp.day = date.dd;
            break;
        case 1:
            tmp.day = 31 + date.dd;
            break;
        case 2:
            tmp.day = 31 + 31 + date.dd;
            break;
        case 3:
            tmp.day = date.dd;
            break;
        case 4:
            tmp.day = 31 + date.dd;
            break;
        case 5:
            tmp.day = 31 + 30 + date.dd;
            break;
        case 6:
            tmp.day = date.dd;
            break;
        case 7:
            tmp.day = 30 + date.dd;
            break;
        case 8:
            tmp.day = 30 + 31 + date.dd;
            break;
    }

    return tmp;
}

void printSeas(Season);

void printSeas(Season season){
    printf("%04d-%02d-%02d", season.yy, season.season, season.day);
}

int main()
{
    Data dat;
    Season seas;
    dat = getData();
    printData(dat);
    seas = convToSeas(dat);
    printSeas(seas);

    return 0;
}
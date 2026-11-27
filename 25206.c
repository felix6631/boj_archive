#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main() {
    char str[256];
    char buffer[2048],temp[128];
    char *class, *pts, *grades;
    double pt, gpa = 0, classes = 0, grade;
    for(int i = 0; i < 20; i++) {
        fgets(str,256,stdin);
        class   = strtok(str ," ");
        pts     = strtok(NULL," ");
        grades  = strtok(NULL," ");
        
        if(grades[0] == 'P') {
            continue;
        }


        pt = atof(pts);

        switch(grades[0]) {
            case 'A':
                grade = 4.0;
                break;
            case 'B':
                grade = 3.0;
                break;
            case 'C':
                grade = 2.0;
                break;
            case 'D':
                grade = 1.0;
                break;
            default: 
                grade = 0.0;
        }

        if(grades[1] == '+')
            grade += 0.5;
        gpa += grade * pt;
        classes += pt;
#ifndef ONLINE_JUDGE
        sprintf(temp,"%d: %.1lf*%.1lf=%.1lf\ncs: %lf\n\n",i,grade,pt,grade*pt,classes);
        strcat(buffer,temp);
#endif
    }
#ifndef ONLINE_JUDGE
    printf("%s\n",buffer);
    printf("sum: %lf\n",gpa);
    printf("total: %lf\n",classes);
#endif
    gpa /= classes;




    printf("%lf\n",gpa);
    return 0;
}
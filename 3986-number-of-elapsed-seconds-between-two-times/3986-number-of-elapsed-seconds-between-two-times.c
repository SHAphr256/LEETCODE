int secondsBetweenTimes(char* startTime, char* endTime) {
    int h,m,s;
    sscanf(startTime,"%d:%d:%d",&h,&m,&s);
    int startsec= h*3600 + m*60 + s;

    int h1,m1,s1;
    sscanf(endTime,"%d:%d:%d",&h1,&m1,&s1);
    int endsec= h1*3600 + m1*60 + s1;
    
    int secelapsed=endsec-startsec;
    if(secelapsed<0){
        secelapsed+=24*3600;
    }
    return secelapsed;
}
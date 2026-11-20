void *memset(void *d, int c, unsigned n){unsigned char*p=d;while(n--)*p++=(unsigned char)c;return d;}
void *memcpy(void *d, const void *s, unsigned n){unsigned char*p=d;const unsigned char*q=s;while(n--)*p++=*q++;return d;}
int strcmp(const char*a,const char*b){while(*a&&*a==*b){a++;b++;}return (unsigned char)*a-(unsigned char)*b;}
unsigned strlen(const char*s){unsigned n=0;while(s[n])n++;return n;}
int strncmp(const char*a,const char*b,unsigned n){while(n&&*a&&*a==*b){a++;b++;n--;}return n?(unsigned char)*a-(unsigned char)*b:0;}
double fabs(double x){return x<0?-x:(x==0?0.0:x);}
int abs(int x){return x<0?-x:x;}

#include <iostream>
#include <pthread.h>
// Library effective with Windows
//#include <windows.h>
#include <unistd.h>

using namespace std;

int x = 0;
pthread_mutex_t *mutex;

void* loop1(void*){
    cout <<" started loop1";
    while (true){
        pthread_mutex_lock(mutex);
        cout << " lopo1 working" << endl;
        if (x%2 == 0){
            x+=1;
            cout << " loop1 " << x << endl;
        }
        pthread_mutex_unlock(mutex);
        usleep(1000000);
    }
}

void* loop2(void*){
    cout <<" started loop2";

    while (true){
        pthread_mutex_lock(mutex); 
        cout << " lopo2 working" << endl;
        if (x%2 > 0){
            x+=1;
            cout << " loop2 " << x << endl;
        }
        pthread_mutex_unlock(mutex);
        usleep(1000000);

    }
}



int main(){
    pthread_t thread;
    mutex = (pthread_mutex_t*)malloc(sizeof(pthread_mutex_t));
    pthread_mutex_init(mutex, NULL);
    pthread_create(&thread, NULL, loop1, NULL);
    pthread_create(&thread, NULL, loop2, NULL);
    while (true){
        usleep(100000);
    }
}
#include<iostream>
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>

class debugger{
public:
    debugger(std::string prog_name, pid_t pid)
    : m_prog_name{std::move(prog_name), m_pid{pid}} {}
    void run();
private:
    std::string m_prog_name;
    pid_t m_pid;
void debugger::run(){
    int wait_status;
    auto options = 0;
    waitpid(m_pid, &wait_status. options);
    char* line = nullptr;
    while((line = linenoise("minidbg>")) != nul
        linenoiseHistoryAdd(line);
        linenoiseFree(line);
    }
}

};


int main(int argc, char* argv[]){
    if(argc < 2) {
        std::cerr << "Program name not specified";
        return -1;
    }
    
    auto prog = argv[1];
    auto pid = fork();
    if(pid == 0){
        //we're in child process
        //execute debuggee
    }
    else if (pid >= 1){
        //we're in the parent process
        //execute debugger
        std::cout << "Start the debugging process" << pid  << "\n";
        debugger dbg{prog,pid};
        dbg.run();
    }

}
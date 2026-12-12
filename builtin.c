#include "sabershell.h"


#define CMD_MAP_COUNT (sizeof(cmd_maps) / sizeof(cmd_maps[0]))

// 内建命令枚举
typedef enum {
    CMD_CD,
    CMD_ECHO,
    CMD_EXIT,
    CMD_PWD,
    CMD_OTHER
} builtin_cmd;

// 枚举映射结构体
typedef struct {
    const char *cmd_name;
    builtin_cmd cmd_type;
} cmd_map;

// 命令映射表和初始化
static const cmd_map cmd_maps[] = {
    { "exit", CMD_EXIT },
    { "quit", CMD_EXIT }
};

// static 内部函数不用写进.h暴露接口
static int built_judge(const char *cmd);

int built_cmd(char **argv, int interactive)
{
    if (argv[0] == NULL) {
        if (interactive == 1) printf("s@ber:.....\n");
        return 1;
    }

    // exit进程 堆内存自动释放
    int judge_type = built_judge(argv[0]);
    if (judge_type == CMD_EXIT) {
        exit(0);
    } else if (judge_type == CMD_OTHER) {
        return 0;
    }
    return 0;
}

static int built_judge(const char *cmd)
{
    for (size_t i = 0; i < CMD_MAP_COUNT; i++) {
        if (strcasecmp(cmd, cmd_maps[i].cmd_name) == 0) {
            return cmd_maps[i].cmd_type;
        }
    }
    return CMD_OTHER;
}

#define __LIBTHECORE__
#include "stdafx.h"
#include "spdlog/sinks/stdout_color_sinks.h"

#define SYSLOG_FILENAME "syslog.txt"
#define SYSERR_FILENAME "syserr.txt"

unsigned int log_keep_days = 3;


void log_set_level(unsigned int bit)
{
}

void log_unset_level(unsigned int bit)
{
}

void log_set_expiration_days(unsigned int days)
{
	log_keep_days = days;
}

int log_get_expiration_days(void)
{
	return log_keep_days;
}

int log_init(void)
{
    //spdlog::set_level(spdlog::level::debug);

    return 1;
}

void log_destroy(void)
{

}

// SPDX-License-Identifier: GPL-2.0
/*
 * Copyright (C) 2024 Sultan Alsawaf <sultan@kerneltoast.com>.
 */

#ifdef CONFIG_SCHED_CASS
int cass_select_task_rq_rt(struct task_struct *p, int prev_cpu, int wake_flags);

/* Use CASS unless the CASS scheduler feature is switched off at runtime */
static int select_task_rq_rt_cass(struct task_struct *p, int prev_cpu,
				  int wake_flags)
{
	if (sched_feat(CASS))
		return cass_select_task_rq_rt(p, prev_cpu, wake_flags);

	return select_task_rq_rt(p, prev_cpu, wake_flags);
}
#define select_task_rq_rt select_task_rq_rt_cass
#endif /* CONFIG_SCHED_CASS */

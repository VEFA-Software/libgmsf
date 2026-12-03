/* --- GLib MicroSoft Formats Library --- */
/* --- Copyright (C) 2026 VEFA Software, Rory Fewell, Demir Ekentokgil --- */
/* --- This software is licensed under the LGPL2 --- */
/* --- Purpose: Example program for MSAgent 2 .acs files --- */

#include <stdio.h>
#include <gmsf.h>

int main(int argc, char **argv) { 
	GMSFAgent *agent;
	const gchar **names;
	guint i;
	
	agent = gmsf_agent_new_from_file("Merlin.acs");
	names = gmsf_agent_get_animation_names(agent);
	for (i = 0; names[i]; i++) {
		gmsf_agent_get_animation(agent, names[i]);
	}
	
	g_object_unref(agent);
	
	return 0;
}

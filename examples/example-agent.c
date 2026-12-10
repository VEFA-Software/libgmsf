/* --- GLib MicroSoft Formats Library --- */
/* --- Copyright (C) 2026 VEFA Software, Rory Fewell, Demir Ekentokgil --- */
/* --- This software is licensed under the LGPL2 --- */
/* --- Purpose: Example program for MSAgent 2 .acs files --- */

#include <stdio.h>
#include <gmsf.h>

int main(int argc, char **argv) { 
	GMSFAgent *agent;
	GMSFAgentVoiceInfo *voice;
	const gchar **names;
	guint i;
	
	agent = gmsf_agent_new_from_file("Merlin.acs");
	voice = gmsf_agent_get_voice_info(agent);
	puts(gmsf_langid_to_locale(voice->lang));
	
	g_object_unref(agent);
	
	return 0;
}

/* --- GLib MicroSoft Formats Library --- */
/* --- Copyright (C) 2026 VEFA Software, Rory Fewell, Demir Ekentokgil --- */
/* --- This software is licensed under the LGPL2 --- */
/* --- Purpose: Example program for RTF files --- */

#include <stdio.h>
#include <gmsf.h>

int main(int argc, char **argv) { 
	GMSFRichText *rtf;
	
	rtf = gmsf_rich_text_new_from_file("README.rtf");
	g_object_unref(rtf);
	
	return 0;
}

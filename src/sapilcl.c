/* --- GLib MicroSoft Formats Library --- */
/* --- Copyright (C) 2026 VEFA Software, Rory Fewell, Demir Ekentokgil --- */
/* --- This software is licensed under the LGPL2 --- */
/* --- Purpose: SAPI and locale utilites --- */

#include <glib.h>
#include <gmsf.h>

#define LANG_NEUTRAL 0x00
#define LANG_USER_DEFAULT 0x01
#define LANG_SYSTEM_DEFAULT 0x02  
#define LANG_INVARIANT 0x7F  
#define SUBLANG_NEUTRAL 0x00  
#define SUBLANG_INVARIANT 0x00
#define SUBLANG_DEFAULT 0x01  
#define SUBLANG_SYS_DEFAULT 0x02  
#define SUBLANG_CUSTOM_DEFAULT 0x03 
#define SUBLANG_CUSTOM_UNSPECIFIED 0x04
#define SUBLANG_UI_CUSTOM_DEFAULT 0x05
#define LANG_AFRIKAANS 0x36
#define SUBLANG_AFRIKAANS_SOUTH_AFRICA 0x01
#define LANG_ALBANIAN 0x1C
#define SUBLANG_ALBANIAN_ALBANIA 0x01
#define LANG_ALSATIAN 0x84
#define SUBLANG_ALSATIAN_FRANCE 0x01
#define LANG_AMHARIC 0x5E
#define SUBLANG_AMHARIC_ETHIOPIA 0x01
#define LANG_ARABIC 0x01
#define SUBLANG_ARABIC_ALGERIA 0x05
#define SUBLANG_ARABIC_BAHRAIN 0x0F
#define SUBLANG_ARABIC_EGYPT 0x03
#define SUBLANG_ARABIC_IRAQ 0x02
#define SUBLANG_ARABIC_JORDAN 0x0B
#define SUBLANG_ARABIC_KUWAIT 0x0D
#define SUBLANG_ARABIC_LEBANON 0x0C
#define SUBLANG_ARABIC_LIBYA 0x04
#define SUBLANG_ARABIC_MOROCCO 0x06
#define SUBLANG_ARABIC_OMAN 0x08
#define SUBLANG_ARABIC_QATAR 0x10
#define SUBLANG_ARABIC_SAUDI_ARABIA 0x01
#define SUBLANG_ARABIC_SYRIA 0x0A
#define SUBLANG_ARABIC_TUNISIA 0x07
#define SUBLANG_ARABIC_UAE 0x0E
#define SUBLANG_ARABIC_YEMEN 0x09
#define LANG_ARMENIAN 0x2B
#define SUBLANG_ARMENIAN_ARMENIA 0x01
#define LANG_ASSAMESE 0x4D
#define SUBLANG_ASSAMESE_INDIA 0x01
#define LANG_AZERI 0x2C
#define SUBLANG_AZERI_CYRILLIC 0x02
#define SUBLANG_AZERI_LATIN 0x01
#define LANG_BANGLA 0x45
#define SUBLANG_BANGLA_BANGLADESH 0x02
#define SUBLANG_BANGLA_INDIA 0x01
#define LANG_BASHKIR 0x6D
#define SUBLANG_BASHKIR_RUSSIA 0x01
#define LANG_BASQUE 0x2D
#define SUBLANG_BASQUE_BASQUE 0x01
#define LANG_BELARUSIAN 0x23
#define SUBLANG_BELARUSIAN_BELARUS 0x01
#define LANG_BOSNIAN_NEUTRAL 0x781A
#define LANG_BOSNIAN 0x1A
#define SUBLANG_BOSNIAN_BOSNIA_HERZEGOVINA_CYRILLIC 0x08
#define SUBLANG_BOSNIAN_BOSNIA_HERZEGOVINA_LATIN 0x05
#define LANG_BRETON 0x7E
#define SUBLANG_BRETON_FRANCE 0x01
#define LANG_BULGARIAN 0x02
#define SUBLANG_BULGARIAN_BULGARIA 0x01
#define LANG_CENTRAL_KURDISH 0x92
#define SUBLANG_CENTRAL_KURDISH_IRAQ 0x01
#define LANG_CHEROKEE 0x5C
#define SUBLANG_CHEROKEE_CHEROKEE 0x01
#define LANG_CATALAN 0x03
#define SUBLANG_CATALAN_CATALAN 0x01
#define LANG_CHINESE 0x04
#define SUBLANG_CHINESE_HONGKONG 0x03
#define SUBLANG_CHINESE_MACAU 0x05
#define SUBLANG_CHINESE_SINGAPORE 0x04
#define LANG_CHINESE_SIMPLIFIED 0x04
#define SUBLANG_CHINESE_SIMPLIFIED 0x02
#define LANG_CHINESE_TRADITIONAL 0x7C04
#define SUBLANG_CHINESE_TRADITIONAL 0x7C04
#define LANG_CORSICAN 0x83
#define SUBLANG_CORSICAN_FRANCE 0x01
#define LANG_CROATIAN 0x1A
#define SUBLANG_CROATIAN_BOSNIA_HERZEGOVINA_LATIN 0x04
#define SUBLANG_CROATIAN_CROATIA 0x01
#define LANG_CZECH 0x05
#define SUBLANG_CZECH_CZECH_REPUBLIC 0x01
#define LANG_DANISH 0x06
#define SUBLANG_DANISH_DENMARK 0x01
#define LANG_DARI 0x8C
#define SUBLANG_DARI_AFGHANISTAN 0x01
#define LANG_DIVEHI 0x65
#define SUBLANG_DIVEHI_MALDIVES 0x01
#define LANG_DUTCH 0x13
#define SUBLANG_DUTCH_BELGIAN 0x02
#define SUBLANG_DUTCH 0x01
#define LANG_ENGLISH 0x09
#define SUBLANG_ENGLISH_AUS 0x03
#define SUBLANG_ENGLISH_BELIZE 0x0A
#define SUBLANG_ENGLISH_CAN 0x04
#define SUBLANG_ENGLISH_CARIBBEAN 0x09
#define SUBLANG_ENGLISH_INDIA 0x10
#define SUBLANG_ENGLISH_EIRE 0x06
#define SUBLANG_ENGLISH_IRELAND 0x06
#define SUBLANG_ENGLISH_JAMAICA 0x08
#define SUBLANG_ENGLISH_MALAYSIA 0x11
#define SUBLANG_ENGLISH_NZ 0x05
#define SUBLANG_ENGLISH_PHILIPPINES 0x0D
#define SUBLANG_ENGLISH_SINGAPORE 0x12
#define SUBLANG_ENGLISH_SOUTH_AFRICA 0x07
#define SUBLANG_ENGLISH_TRINIDAD 0x0B
#define SUBLANG_ENGLISH_UK 0x02
#define SUBLANG_ENGLISH_US 0x01
#define SUBLANG_ENGLISH_ZIMBABWE 0x0C
#define LANG_ESTONIAN 0x25
#define SUBLANG_ESTONIAN_ESTONIA 0x01
#define LANG_FAEROESE 0x38
#define SUBLANG_FAEROESE_FAROE_ISLANDS 0x01
#define LANG_FILIPINO 0x64
#define SUBLANG_FILIPINO_PHILIPPINES 0x01
#define LANG_FINNISH 0x0B
#define SUBLANG_FINNISH_FINLAND 0x01
#define LANG_FRENCH 0x0C
#define SUBLANG_FRENCH_BELGIAN 0x02
#define SUBLANG_FRENCH_CANADIAN 0x03
#define SUBLANG_FRENCH 0x01
#define SUBLANG_FRENCH_LUXEMBOURG 0x05
#define SUBLANG_FRENCH_MONACO 0x06
#define SUBLANG_FRENCH_SWISS 0x04
#define LANG_FRISIAN 0x62
#define SUBLANG_FRISIAN_NETHERLANDS 0x01
#define LANG_GALICIAN 0x56
#define SUBLANG_GALICIAN_GALICIAN 0x01
#define LANG_GEORGIAN 0x37
#define SUBLANG_GEORGIAN_GEORGIA 0x01
#define LANG_GERMAN 0x07
#define SUBLANG_GERMAN_AUSTRIAN 0x03
#define SUBLANG_GERMAN 0x01
#define SUBLANG_GERMAN_LIECHTENSTEIN 0x05
#define SUBLANG_GERMAN_LUXEMBOURG 0x04
#define SUBLANG_GERMAN_SWISS 0x02
#define LANG_GREEK 0x08
#define SUBLANG_GREEK_GREECE 0x01
#define LANG_GREENLANDIC 0x6F
#define SUBLANG_GREENLANDIC_GREENLAND 0x01
#define LANG_GUJARATI 0x47
#define SUBLANG_GUJARATI_INDIA 0x01
#define LANG_HAUSA 0x68
#define SUBLANG_HAUSA_NIGERIA_LATIN 0x01
#define LANG_HAWAIIAN 0x75
#define SUBLANG_HAWAIIAN_US 0x01
#define LANG_HEBREW 0x0D
#define SUBLANG_HEBREW_ISRAEL 0x01
#define LANG_HINDI 0x39
#define SUBLANG_HINDI_INDIA 0x01
#define LANG_HUNGARIAN 0x0E
#define SUBLANG_HUNGARIAN_HUNGARY 0x01
#define LANG_ICELANDIC 0x0F
#define SUBLANG_ICELANDIC_ICELAND 0x01
#define LANG_IGBO 0x70
#define SUBLANG_IGBO_NIGERIA 0x01
#define LANG_INDONESIAN 0x21
#define SUBLANG_INDONESIAN_INDONESIA 0x01
#define LANG_INUKTITUT 0x5D
#define SUBLANG_INUKTITUT_CANADA_LATIN 0x02
#define SUBLANG_INUKTITUT_CANADA 0x01
#define LANG_IRISH 0x3C
#define SUBLANG_IRISH_IRELAND 0x02
#define LANG_ITALIAN 0x10
#define SUBLANG_ITALIAN 0x01
#define SUBLANG_ITALIAN_SWISS 0x02
#define LANG_JAPANESE 0x11
#define SUBLANG_JAPANESE_JAPAN 0x01
#define LANG_KANNADA 0x4B
#define SUBLANG_KANNADA_INDIA 0x01
#define LANG_KASHMIRI 0x60
#define SUBLANG_KASHMIRI_INDIA 0x02
#define SUBLANG_KASHMIRI_SASIA 0x02
#define LANG_KAZAK 0x3F
#define SUBLANG_KAZAK_KAZAKHSTAN 0x01
#define LANG_KHMER 0x53
#define SUBLANG_KHMER_CAMBODIA 0x01
#define LANG_KICHE 0x86
#define SUBLANG_KICHE_GUATEMALA 0x01
#define LANG_KINYARWANDA 0x87
#define SUBLANG_KINYARWANDA_RWANDA 0x01
#define LANG_KONKANI 0x57
#define SUBLANG_KONKANI_INDIA 0x01
#define LANG_KOREAN 0x12
#define SUBLANG_KOREAN 0x01
#define LANG_KYRGYZ 0x40
#define SUBLANG_KYRGYZ_KYRGYZSTAN 0x01
#define LANG_LAO 0x54
#define SUBLANG_LAO_LAO 0x01
#define LANG_LATVIAN 0x26
#define SUBLANG_LATVIAN_LATVIA 0x01
#define LANG_LITHUANIAN 0x27
#define SUBLANG_LITHUANIAN_LITHUANIA 0x01
#define LANG_LOWER_SORBIAN 0x2E
#define SUBLANG_LOWER_SORBIAN_GERMANY 0x02
#define LANG_LUXEMBOURGISH 0x6E
#define SUBLANG_LUXEMBOURGISH_LUXEMBOURG 0x01
#define LANG_MACEDONIAN 0x2F
#define SUBLANG_MACEDONIAN_MACEDONIA 0x01
#define LANG_MALAY 0x3E
#define SUBLANG_MALAY_BRUNEI_DARUSSALAM 0x02
#define SUBLANG_MALAY_MALAYSIA 0x01
#define LANG_MALAYALAM 0x4C
#define SUBLANG_MALAYALAM_INDIA 0x01
#define LANG_MALTESE 0x3A
#define SUBLANG_MALTESE_MALTA 0x01
#define LANG_MANIPURI 0x58
#define LANG_MAORI 0x81
#define SUBLANG_MAORI_NEW_ZEALAND 0x01
#define LANG_MAPUDUNGUN 0x7A
#define SUBLANG_MAPUDUNGUN_CHILE 0x01
#define LANG_MARATHI 0x4E
#define SUBLANG_MARATHI_INDIA 0x01
#define LANG_MOHAWK 0x7C
#define SUBLANG_MOHAWK_MOHAWK 0x01
#define LANG_MONGOLIAN 0x50
#define SUBLANG_MONGOLIAN_CYRILLIC_MONGOLIA 0x01
#define SUBLANG_MONGOLIAN_PRC 0x02
#define LANG_NEPALI 0x61
#define SUBLANG_NEPALI_NEPAL 0x01
#define SUBLANG_NEPALI_INDIA 0x02
#define LANG_NORWEGIAN 0x14
#define SUBLANG_NORWEGIAN_BOKMAL 0x01
#define SUBLANG_NORWEGIAN_NYNORSK 0x02
#define LANG_OCCITAN 0x82
#define SUBLANG_OCCITAN_FRANCE 0x01
#define LANG_ORIYA 0x48
#define SUBLANG_ORIYA_INDIA 0x01
#define LANG_PASHTO 0x63
#define SUBLANG_PASHTO_AFGHANISTAN 0x01
#define LANG_PERSIAN 0x29
#define SUBLANG_PERSIAN_IRAN 0x01
#define LANG_POLISH 0x15
#define SUBLANG_POLISH_POLAND 0x01
#define LANG_PORTUGUESE 0x16
#define SUBLANG_PORTUGUESE_BRAZILIAN 0x01
#define SUBLANG_PORTUGUESE 0x02
#define LANG_PULAR 0x67
#define SUBLANG_PULAR_SENEGAL 0x02
#define LANG_PUNJABI 0x46
#define SUBLANG_PUNJABI_INDIA 0x01
#define SUBLANG_PUNJABI_PAKISTAN 0x02
#define LANG_QUECHUA 0x6B
#define SUBLANG_QUECHUA_BOLIVIA 0x01
#define SUBLANG_QUECHUA_ECUADOR 0x02
#define SUBLANG_QUECHUA_PERU 0x03
#define LANG_ROMANIAN 0x18
#define SUBLANG_ROMANIAN_ROMANIA 0x01
#define LANG_ROMANSH 0x17
#define SUBLANG_ROMANSH_SWITZERLAND 0x01
#define LANG_RUSSIAN 0x19
#define SUBLANG_RUSSIAN_RUSSIA 0x01
#define LANG_SAKHA 0x85
#define SUBLANG_SAKHA_RUSSIA 0x01
#define LANG_SAMI 0x3B
#define SUBLANG_SAMI_INARI_FINLAND 0x09
#define SUBLANG_SAMI_LULE_NORWAY 0x04
#define SUBLANG_SAMI_LULE_SWEDEN 0x05
#define SUBLANG_SAMI_NORTHERN_FINLAND 0x03
#define SUBLANG_SAMI_NORTHERN_NORWAY 0x01
#define SUBLANG_SAMI_NORTHERN_SWEDEN 0x02
#define SUBLANG_SAMI_SKOLT_FINLAND 0x08
#define SUBLANG_SAMI_SOUTHERN_NORWA0Y 0x06
#define SUBLANG_SAMI_SOUTHERN_SWEDEN 0x07
#define LANG_SANSKRIT 0x4F
#define SUBLANG_SANSKRIT_INDIA 0x01
#define LANG_SERBIAN_NEUTRAL 0x7C1A
#define LANG_SERBIAN 0x1A
#define SUBLANG_SERBIAN_BOSNIA_HERZEGOVINA_CYRILLIC 0x07
#define SUBLANG_SERBIAN_BOSNIA_HERZEGOVINA_LATIN 0x06
#define SUBLANG_SERBIAN_CROATIA 0x01
#define SUBLANG_SERBIAN_CYRILLIC 0x03
#define SUBLANG_SERBIAN_LATIN 0x02
#define LANG_SOTHO 0x6C
#define SUBLANG_SOTHO_NORTHERN_SOUTH_AFRICA 0x01
#define LANG_TSWANA 0x32
#define SUBLANG_TSWANA_BOTSWANA 0x02
#define SUBLANG_TSWANA_SOUTH_AFRICA 0x01
#define LANG_SINDHI 0x59
#define SUBLANG_SINDHI_AFGHANISTAN 0x02
#define SUBLANG_SINDHI_INDIA 0x01
#define SUBLANG_SINDHI_PAKISTAN 0x02
#define LANG_SINHALESE 0x5B
#define SUBLANG_SINHALESE_SRI_LANKA 0x01
#define LANG_SLOVAK 0x1B
#define SUBLANG_SLOVAK_SLOVAKIA 0x01
#define LANG_SLOVENIAN 0x24
#define SUBLANG_SLOVENIAN_SLOVENIA 0x01
#define LANG_SPANISH 0x0A
#define SUBLANG_SPANISH_ARGENTINA 0x0B
#define SUBLANG_SPANISH_BOLIVIA 0x10
#define SUBLANG_SPANISH_CHILE 0x0D
#define SUBLANG_SPANISH_COLOMBIA 0x09
#define SUBLANG_SPANISH_COSTA_RICA 0x05
#define SUBLANG_SPANISH_DOMINICAN_REPUBLIC 0x07
#define SUBLANG_SPANISH_ECUADOR 0x0C
#define SUBLANG_SPANISH_EL_SALVADOR 0x11
#define SUBLANG_SPANISH_GUATEMALA 0x04
#define SUBLANG_SPANISH_HONDURAS 0x12
#define SUBLANG_SPANISH_MEXICAN 0x02
#define SUBLANG_SPANISH_NICARAGUA 0x13
#define SUBLANG_SPANISH_PANAMA 0x06
#define SUBLANG_SPANISH_PARAGUAY 0x0F
#define SUBLANG_SPANISH_PERU 0x0A
#define SUBLANG_SPANISH_PUERTO_RICO 0x14
#define SUBLANG_SPANISH_MODERN 0x03
#define SUBLANG_SPANISH 0x01
#define SUBLANG_SPANISH_US 0x15
#define SUBLANG_SPANISH_URUGUAY 0x0E
#define SUBLANG_SPANISH_VENEZUELA 0x08
#define LANG_SWAHILI 0x41
#define SUBLANG_SWAHILI 0x01
#define LANG_SWEDISH 0x1D
#define SUBLANG_SWEDISH_FINLAND 0x02
#define SUBLANG_SWEDISH 0x01
#define SUBLANG_SWEDISH_SWEDEN 0x01
#define LANG_SYRIAC 0x5A
#define SUBLANG_SYRIAC 0x01
#define LANG_TAJIK 0x28
#define SUBLANG_TAJIK_TAJIKISTAN 0x01
#define LANG_TAMAZIGHT 0x5F
#define SUBLANG_TAMAZIGHT_ALGERIA_LATIN 0x02
#define LANG_TAMIL 0x49
#define SUBLANG_TAMIL_INDIA 0x01
#define SUBLANG_TAMIL_SRI_LANKA 0x02
#define LANG_TATAR 0x44
#define SUBLANG_TATAR_RUSSIA 0x01
#define LANG_TELUGU 0x4A
#define SUBLANG_TELUGU_INDIA 0x01
#define LANG_THAI 0x1E
#define SUBLANG_THAI_THAILAND 0x01
#define LANG_TIBETAN 0x51
#define SUBLANG_TIBETAN_PRC 0x01
#define LANG_TIGRINYA 0x73
#define SUBLANG_TIGRINYA_ERITREA 0x02
#define SUBLANG_TIGRINYA_ETHIOPIA 0x01
#define LANG_TIGRIGNA 0x73
#define SUBLANG_TIGRIGNA_ERITREA 0x02
#define LANG_TURKISH 0x1F
#define SUBLANG_TURKISH_TURKEY 0x01
#define LANG_TURKMEN 0x42
#define SUBLANG_TURKMEN_TURKMENISTAN 0x01
#define LANG_UKRAINIAN 0x22
#define SUBLANG_UKRAINIAN_UKRAINE 0x01
#define LANG_UPPER_SORBIAN 0x2E
#define SUBLANG_UPPER_SORBIAN_GERMANY 0x01
#define LANG_URDU 0x20
#define SUBLANG_URDU_INDIA 0x02
#define SUBLANG_URDU_PAKISTAN 0x01
#define LANG_UIGHUR 0x80
#define SUBLANG_UIGHUR_PRC 0x01
#define LANG_UZBEK 0x43
#define SUBLANG_UZBEK_CYRILLIC 0x02
#define SUBLANG_UZBEK_LATIN 0x01
#define LANG_VALENCIAN 0x03
#define SUBLANG_VALENCIAN_VALENCIA 0x02
#define LANG_VIETNAMESE 0x2A
#define SUBLANG_VIETNAMESE_VIETNAM 0x01
#define LANG_WELSH 0x52
#define SUBLANG_WELSH_UNITED_KINGDOM 0x01
#define LANG_WOLOF 0x88
#define SUBLANG_WOLOF_SENEGAL 0x01
#define LANG_XHOSA 0x34
#define SUBLANG_XHOSA_SOUTH_AFRICA 0x01
#define LANG_YI 0x78
#define SUBLANG_YI_PRC 0x01
#define LANG_YORUBA 0x6A
#define SUBLANG_YORUBA_NIGERIA 0x01
#define LANG_ZULU 0x35
#define SUBLANG_ZULU_SOUTH_AFRICA 0x01
#ifndef LANG_AFRIKAANS
#define LANG_AFRIKAANS 0x36
#endif
#ifndef LANG_ALBANIAN
#define LANG_ALBANIAN 0x1c
#endif
#ifndef LANG_AMHARIC
#define LANG_AMHARIC 0x5e
#endif
#ifndef LANG_ARABIC
#define LANG_ARABIC 0x01
#endif
#ifndef LANG_ARMENIAN
#define LANG_ARMENIAN 0x2b
#endif
#ifndef LANG_ASSAMESE
#define LANG_ASSAMESE 0x4d
#endif
#ifndef LANG_AZERI
#define LANG_AZERI 0x2c
#endif
#ifndef LANG_BASQUE
#define LANG_BASQUE 0x2d
#endif
#ifndef LANG_BELARUSIAN
#define LANG_BELARUSIAN 0x23
#endif
#ifndef LANG_BENGALI
#define LANG_BENGALI 0x45
#endif
#ifndef LANG_BURMESE
#define LANG_BURMESE 0x55
#endif
#ifndef LANG_CAMBODIAN
#define LANG_CAMBODIAN 0x53
#endif
#ifndef LANG_CATALAN
#define LANG_CATALAN 0x03
#endif
#ifndef LANG_CHEROKEE
#define LANG_CHEROKEE 0x5c
#endif
#ifndef LANG_DIVEHI
#define LANG_DIVEHI 0x65
#endif
#ifndef LANG_EDO
#define LANG_EDO 0x66
#endif
#ifndef LANG_ESTONIAN
#define LANG_ESTONIAN 0x25
#endif
#ifndef LANG_FAEROESE
#define LANG_FAEROESE 0x38
#endif
#ifndef LANG_FARSI
#define LANG_FARSI 0x29
#endif
#ifndef LANG_FRISIAN
#define LANG_FRISIAN 0x62
#endif
#ifndef LANG_FULFULDE
#define LANG_FULFULDE 0x67
#endif
#ifndef LANG_GAELIC
#define LANG_GAELIC 0x3c
#endif
#ifndef LANG_GALICIAN
#define LANG_GALICIAN 0x56
#endif
#ifndef LANG_GEORGIAN
#define LANG_GEORGIAN 0x37
#endif
#ifndef LANG_GUARANI
#define LANG_GUARANI 0x74
#endif
#ifndef LANG_GUJARATI
#define LANG_GUJARATI 0x47
#endif
#ifndef LANG_HAUSA
#define LANG_HAUSA 0x68
#endif
#ifndef LANG_HAWAIIAN
#define LANG_HAWAIIAN 0x75
#endif
#ifndef LANG_HEBREW
#define LANG_HEBREW 0x0d
#endif
#ifndef LANG_HINDI
#define LANG_HINDI 0x39
#endif
#ifndef LANG_IBIBIO
#define LANG_IBIBIO 0x69
#endif
#ifndef LANG_IGBO
#define LANG_IGBO 0x70
#endif
#ifndef LANG_INDONESIAN
#define LANG_INDONESIAN 0x21
#endif
#ifndef LANG_INUKTITUT
#define LANG_INUKTITUT 0x5d
#endif
#ifndef LANG_KANNADA
#define LANG_KANNADA 0x4b
#endif
#ifndef LANG_KANURI
#define LANG_KANURI 0x71
#endif
#ifndef LANG_KASHMIRI
#define LANG_KASHMIRI 0x60
#endif
#ifndef LANG_KAZAK
#define LANG_KAZAK 0x3f
#endif
#ifndef LANG_KONKANI
#define LANG_KONKANI 0x57
#endif
#ifndef LANG_KYRGYZ
#define LANG_KYRGYZ 0x40
#endif
#ifndef LANG_LAO
#define LANG_LAO 0x54
#endif
#ifndef LANG_LATIN
#define LANG_LATIN 0x76
#endif
#ifndef LANG_LATVIAN
#define LANG_LATVIAN 0x26
#endif
#ifndef LANG_LITHUANIAN
#define LANG_LITHUANIAN 0x27
#endif
#ifndef LANG_MACEDONIAN
#define LANG_MACEDONIAN 0x2f
#endif
#ifndef LANG_MALAY
#define LANG_MALAY 0x3e
#endif
#ifndef LANG_MALAYALAM
#define LANG_MALAYALAM 0x4c
#endif
#ifndef LANG_MALTESE
#define LANG_MALTESE 0x3a
#endif
#ifndef LANG_MANIPURI
#define LANG_MANIPURI 0x58
#endif
#ifndef LANG_MARATHI
#define LANG_MARATHI 0x4e
#endif
#ifndef LANG_MONGOLIAN
#define LANG_MONGOLIAN 0x50
#endif
#ifndef LANG_NEPALI
#define LANG_NEPALI 0x61
#endif
#ifndef LANG_ORIYA
#define LANG_ORIYA 0x48
#endif
#ifndef LANG_OROMO
#define LANG_OROMO 0x72
#endif
#ifndef LANG_PAPIAMENTU
#define LANG_PAPIAMENTU 0x79
#endif
#ifndef LANG_PASHTO
#define LANG_PASHTO 0x63
#endif
#ifndef LANG_PUNJABI
#define LANG_PUNJABI 0x46
#endif
#ifndef LANG_RHAETO_ROMANCE
#define LANG_RHAETO_ROMANCE 0x17
#endif
#ifndef LANG_SAAMI
#define LANG_SAAMI 0x3b
#endif
#ifndef LANG_SANSKRIT
#define LANG_SANSKRIT 0x4f
#endif
#ifndef LANG_SERBIAN
#define LANG_SERBIAN 0x1a
#endif
#ifndef LANG_SINDHI
#define LANG_SINDHI 0x59
#endif
#ifndef LANG_SINHALESE
#define LANG_SINHALESE 0x5b
#endif
#ifndef LANG_SLOVAK
#define LANG_SLOVAK 0x1b
#endif
#ifndef LANG_SOMALI
#define LANG_SOMALI 0x77
#endif
#ifndef LANG_SORBIAN
#define LANG_SORBIAN 0x2e
#endif
#ifndef LANG_SUTU
#define LANG_SUTU 0x30
#endif
#ifndef LANG_SWAHILI
#define LANG_SWAHILI 0x41
#endif
#ifndef LANG_SYRIAC
#define LANG_SYRIAC 0x5a
#endif
#ifndef LANG_TAGALOG
#define LANG_TAGALOG 0x64
#endif
#ifndef LANG_TAJIK
#define LANG_TAJIK 0x28
#endif
#ifndef LANG_TAMAZIGHT
#define LANG_TAMAZIGHT 0x5f
#endif
#ifndef LANG_TAMIL
#define LANG_TAMIL 0x49
#endif
#ifndef LANG_TATAR
#define LANG_TATAR 0x44
#endif
#ifndef LANG_TELUGU
#define LANG_TELUGU 0x4a
#endif
#ifndef LANG_THAI
#define LANG_THAI 0x1e
#endif
#ifndef LANG_TIBETAN
#define LANG_TIBETAN 0x51
#endif
#ifndef LANG_TIGRINYA
#define LANG_TIGRINYA 0x73
#endif
#ifndef LANG_TSONGA
#define LANG_TSONGA 0x31
#endif
#ifndef LANG_TSWANA
#define LANG_TSWANA 0x32
#endif
#ifndef LANG_TURKMEN
#define LANG_TURKMEN 0x42
#endif
#ifndef LANG_UKRAINIAN
#define LANG_UKRAINIAN 0x22
#endif
#ifndef LANG_URDU
#define LANG_URDU 0x20
#endif
#ifndef LANG_UZBEK
#define LANG_UZBEK 0x43
#endif
#ifndef LANG_VENDA
#define LANG_VENDA 0x33
#endif
#ifndef LANG_VIETNAMESE
#define LANG_VIETNAMESE 0x2a
#endif
#ifndef LANG_WELSH
#define LANG_WELSH 0x52
#endif
#ifndef LANG_XHOSA
#define LANG_XHOSA 0x34
#endif
#ifndef LANG_YI
#define LANG_YI 0x78
#endif
#ifndef LANG_YIDDISH
#define LANG_YIDDISH 0x3d
#endif
#ifndef LANG_YORUBA
#define LANG_YORUBA 0x6a
#endif
#ifndef LANG_ZULU
#define LANG_ZULU 0x35
#endif
#ifndef SUBLANG_ARABIC_SAUDI_ARABIA
#define SUBLANG_ARABIC_SAUDI_ARABIA 0x01
#endif
#ifndef SUBLANG_ARABIC_IRAQ
#define SUBLANG_ARABIC_IRAQ 0x02
#endif
#ifndef SUBLANG_ARABIC_EGYPT
#define SUBLANG_ARABIC_EGYPT 0x03
#endif
#ifndef SUBLANG_ARABIC_LIBYA
#define SUBLANG_ARABIC_LIBYA 0x04
#endif
#ifndef SUBLANG_ARABIC_ALGERIA
#define SUBLANG_ARABIC_ALGERIA 0x05
#endif
#ifndef SUBLANG_ARABIC_MOROCCO
#define SUBLANG_ARABIC_MOROCCO 0x06
#endif
#ifndef SUBLANG_ARABIC_TUNISIA
#define SUBLANG_ARABIC_TUNISIA 0x07
#endif
#ifndef SUBLANG_ARABIC_OMAN
#define SUBLANG_ARABIC_OMAN 0x08
#endif
#ifndef SUBLANG_ARABIC_YEMEN
#define SUBLANG_ARABIC_YEMEN 0x09
#endif
#ifndef SUBLANG_ARABIC_SYRIA
#define SUBLANG_ARABIC_SYRIA 0x0a
#endif
#ifndef SUBLANG_ARABIC_JORDAN
#define SUBLANG_ARABIC_JORDAN 0x0b
#endif
#ifndef SUBLANG_ARABIC_LEBANON
#define SUBLANG_ARABIC_LEBANON 0x0c
#endif
#ifndef SUBLANG_ARABIC_KUWAIT
#define SUBLANG_ARABIC_KUWAIT 0x0d
#endif
#ifndef SUBLANG_ARABIC_UAE
#define SUBLANG_ARABIC_UAE 0x0e
#endif
#ifndef SUBLANG_ARABIC_BAHRAIN
#define SUBLANG_ARABIC_BAHRAIN 0x0f
#endif
#ifndef SUBLANG_ARABIC_QATAR
#define SUBLANG_ARABIC_QATAR 0x10
#endif
#ifndef SUBLANG_AZERI_LATIN
#define SUBLANG_AZERI_LATIN 0x01
#endif
#ifndef SUBLANG_AZERI_CYRILLIC
#define SUBLANG_AZERI_CYRILLIC 0x02
#endif
#ifndef SUBLANG_BENGALI_INDIA
#define SUBLANG_BENGALI_INDIA 0x00
#endif
#ifndef SUBLANG_BENGALI_BANGLADESH
#define SUBLANG_BENGALI_BANGLADESH 0x01
#endif
#ifndef SUBLANG_CHINESE_MACAU
#define SUBLANG_CHINESE_MACAU 0x05
#endif
#ifndef SUBLANG_ENGLISH_SOUTH_AFRICA
#define SUBLANG_ENGLISH_SOUTH_AFRICA 0x07
#endif
#ifndef SUBLANG_ENGLISH_JAMAICA
#define SUBLANG_ENGLISH_JAMAICA 0x08
#endif
#ifndef SUBLANG_ENGLISH_CARIBBEAN
#define SUBLANG_ENGLISH_CARIBBEAN 0x09
#endif
#ifndef SUBLANG_ENGLISH_BELIZE
#define SUBLANG_ENGLISH_BELIZE 0x0a
#endif
#ifndef SUBLANG_ENGLISH_TRINIDAD
#define SUBLANG_ENGLISH_TRINIDAD 0x0b
#endif
#ifndef SUBLANG_ENGLISH_ZIMBABWE
#define SUBLANG_ENGLISH_ZIMBABWE 0x0c
#endif
#ifndef SUBLANG_ENGLISH_PHILIPPINES
#define SUBLANG_ENGLISH_PHILIPPINES 0x0d
#endif
#ifndef SUBLANG_ENGLISH_INDONESIA
#define SUBLANG_ENGLISH_INDONESIA 0x0e
#endif
#ifndef SUBLANG_ENGLISH_HONGKONG
#define SUBLANG_ENGLISH_HONGKONG 0x0f
#endif
#ifndef SUBLANG_ENGLISH_INDIA
#define SUBLANG_ENGLISH_INDIA 0x10
#endif
#ifndef SUBLANG_ENGLISH_MALAYSIA
#define SUBLANG_ENGLISH_MALAYSIA 0x11
#endif
#ifndef SUBLANG_ENGLISH_SINGAPORE
#define SUBLANG_ENGLISH_SINGAPORE 0x12
#endif
#ifndef SUBLANG_FRENCH_LUXEMBOURG
#define SUBLANG_FRENCH_LUXEMBOURG 0x05
#endif
#ifndef SUBLANG_FRENCH_MONACO
#define SUBLANG_FRENCH_MONACO 0x06
#endif
#ifndef SUBLANG_FRENCH_WESTINDIES
#define SUBLANG_FRENCH_WESTINDIES 0x07
#endif
#ifndef SUBLANG_FRENCH_REUNION
#define SUBLANG_FRENCH_REUNION 0x08
#endif
#ifndef SUBLANG_FRENCH_CONGO
#define SUBLANG_FRENCH_CONGO 0x09
#endif
#ifndef SUBLANG_FRENCH_SENEGAL
#define SUBLANG_FRENCH_SENEGAL 0x0a
#endif
#ifndef SUBLANG_FRENCH_CAMEROON
#define SUBLANG_FRENCH_CAMEROON 0x0b
#endif
#ifndef SUBLANG_FRENCH_COTEDIVOIRE
#define SUBLANG_FRENCH_COTEDIVOIRE 0x0c
#endif
#ifndef SUBLANG_FRENCH_MALI
#define SUBLANG_FRENCH_MALI 0x0d
#endif
#ifndef SUBLANG_FRENCH_MOROCCO
#define SUBLANG_FRENCH_MOROCCO 0x0e
#endif
#ifndef SUBLANG_FRENCH_HAITI
#define SUBLANG_FRENCH_HAITI 0x0f
#endif
#ifndef SUBLANG_GERMAN_LUXEMBOURG
#define SUBLANG_GERMAN_LUXEMBOURG 0x04
#endif
#ifndef SUBLANG_GERMAN_LIECHTENSTEIN
#define SUBLANG_GERMAN_LIECHTENSTEIN 0x05
#endif
#ifndef SUBLANG_KASHMIRI_INDIA
#define SUBLANG_KASHMIRI_INDIA 0x02
#endif
#ifndef SUBLANG_MALAY_MALAYSIA
#define SUBLANG_MALAY_MALAYSIA 0x01
#endif
#ifndef SUBLANG_MALAY_BRUNEI_DARUSSALAM
#define SUBLANG_MALAY_BRUNEI_DARUSSALAM 0x02
#endif
#ifndef SUBLANG_NEPALI_INDIA
#define SUBLANG_NEPALI_INDIA 0x02
#endif
#ifndef SUBLANG_PUNJABI_INDIA
#define SUBLANG_PUNJABI_INDIA 0x00
#endif
#ifndef SUBLANG_PUNJABI_PAKISTAN
#define SUBLANG_PUNJABI_PAKISTAN 0x01
#endif
#ifndef SUBLANG_ROMANIAN_ROMANIA
#define SUBLANG_ROMANIAN_ROMANIA 0x00
#endif
#ifndef SUBLANG_ROMANIAN_MOLDOVA
#define SUBLANG_ROMANIAN_MOLDOVA 0x01
#endif
#ifndef SUBLANG_SERBIAN_LATIN
#define SUBLANG_SERBIAN_LATIN 0x02
#endif
#ifndef SUBLANG_SERBIAN_CYRILLIC
#define SUBLANG_SERBIAN_CYRILLIC 0x03
#endif
#ifndef SUBLANG_SINDHI_INDIA
#define SUBLANG_SINDHI_INDIA 0x00
#endif
#ifndef SUBLANG_SINDHI_PAKISTAN
#define SUBLANG_SINDHI_PAKISTAN 0x01
#endif
#ifndef SUBLANG_SPANISH_GUATEMALA
#define SUBLANG_SPANISH_GUATEMALA 0x04
#endif
#ifndef SUBLANG_SPANISH_COSTA_RICA
#define SUBLANG_SPANISH_COSTA_RICA 0x05
#endif
#ifndef SUBLANG_SPANISH_PANAMA
#define SUBLANG_SPANISH_PANAMA 0x06
#endif
#ifndef SUBLANG_SPANISH_DOMINICAN_REPUBLIC
#define SUBLANG_SPANISH_DOMINICAN_REPUBLIC 0x07
#endif
#ifndef SUBLANG_SPANISH_VENEZUELA
#define SUBLANG_SPANISH_VENEZUELA 0x08
#endif
#ifndef SUBLANG_SPANISH_COLOMBIA
#define SUBLANG_SPANISH_COLOMBIA 0x09
#endif
#ifndef SUBLANG_SPANISH_PERU
#define SUBLANG_SPANISH_PERU 0x0a
#endif
#ifndef SUBLANG_SPANISH_ARGENTINA
#define SUBLANG_SPANISH_ARGENTINA 0x0b
#endif
#ifndef SUBLANG_SPANISH_ECUADOR
#define SUBLANG_SPANISH_ECUADOR 0x0c
#endif
#ifndef SUBLANG_SPANISH_CHILE
#define SUBLANG_SPANISH_CHILE 0x0d
#endif
#ifndef SUBLANG_SPANISH_URUGUAY
#define SUBLANG_SPANISH_URUGUAY 0x0e
#endif
#ifndef SUBLANG_SPANISH_PARAGUAY
#define SUBLANG_SPANISH_PARAGUAY 0x0f
#endif
#ifndef SUBLANG_SPANISH_BOLIVIA
#define SUBLANG_SPANISH_BOLIVIA 0x10
#endif
#ifndef SUBLANG_SPANISH_EL_SALVADOR
#define SUBLANG_SPANISH_EL_SALVADOR 0x11
#endif
#ifndef SUBLANG_SPANISH_HONDURAS
#define SUBLANG_SPANISH_HONDURAS 0x12
#endif
#ifndef SUBLANG_SPANISH_NICARAGUA
#define SUBLANG_SPANISH_NICARAGUA 0x13
#endif
#ifndef SUBLANG_SPANISH_PUERTO_RICO
#define SUBLANG_SPANISH_PUERTO_RICO 0x14
#endif
#ifndef SUBLANG_SWEDISH_FINLAND
#define SUBLANG_SWEDISH_FINLAND 0x02
#endif
#ifndef SUBLANG_TAMAZIGHT_ARABIC
#define SUBLANG_TAMAZIGHT_ARABIC 0x01
#endif
#ifndef SUBLANG_TAMAZIGHT_LATIN
#define SUBLANG_TAMAZIGHT_LATIN 0x02
#endif
#ifndef SUBLANG_TIGRINYA_ETHIOPIA
#define SUBLANG_TIGRINYA_ETHIOPIA 0x00
#endif
#ifndef SUBLANG_TIGRINYA_ERITREA
#define SUBLANG_TIGRINYA_ERITREA 0x01
#endif
#ifndef SUBLANG_URDU_PAKISTAN
#define SUBLANG_URDU_PAKISTAN 0x01
#endif
#ifndef SUBLANG_URDU_INDIA
#define SUBLANG_URDU_INDIA 0x02
#endif
#ifndef SUBLANG_UZBEK_LATIN
#define SUBLANG_UZBEK_LATIN 0x01
#endif
#ifndef SUBLANG_UZBEK_CYRILLIC
#define SUBLANG_UZBEK_CYRILLIC 0x02
#endif

#define PRIMARYLANGID(x) (x & 0x3ff)
#define SUBLANGID(x) (x >> 10)

const gchar *gmsf_langid_to_locale(gushort langid) {
	gint primary, sub;
	
    primary = PRIMARYLANGID(langid);
    sub = SUBLANGID(langid);
    switch (primary) {
		case LANG_AFRIKAANS:
		  return "af_ZA";
		case LANG_ALBANIAN:
		  return "sq_AL";
		case LANG_AMHARIC:
		  return "am_ET";
		case LANG_ARABIC:
		  switch (sub) {
		  case SUBLANG_ARABIC_SAUDI_ARABIA:
			return "ar_SA";
		  case SUBLANG_ARABIC_IRAQ:
			return "ar_IQ";
		  case SUBLANG_ARABIC_EGYPT:
			return "ar_EG";
		  case SUBLANG_ARABIC_LIBYA:
			return "ar_LY";
		  case SUBLANG_ARABIC_ALGERIA:
			return "ar_DZ";
		  case SUBLANG_ARABIC_MOROCCO:
			return "ar_MA";
		  case SUBLANG_ARABIC_TUNISIA:
			return "ar_TN";
		  case SUBLANG_ARABIC_OMAN:
			return "ar_OM";
		  case SUBLANG_ARABIC_YEMEN:
			return "ar_YE";
		  case SUBLANG_ARABIC_SYRIA:
			return "ar_SY";
		  case SUBLANG_ARABIC_JORDAN:
			return "ar_JO";
		  case SUBLANG_ARABIC_LEBANON:
			return "ar_LB";
		  case SUBLANG_ARABIC_KUWAIT:
			return "ar_KW";
		  case SUBLANG_ARABIC_UAE:
			return "ar_AE";
		  case SUBLANG_ARABIC_BAHRAIN:
			return "ar_BH";
		  case SUBLANG_ARABIC_QATAR:
			return "ar_QA";
		  }
		  return "ar";
		case LANG_ARMENIAN:
		  return "hy_AM";
		case LANG_ASSAMESE:
		  return "as_IN";
		case LANG_AZERI:
		  switch (sub) {
		  case SUBLANG_AZERI_LATIN:
			return "az_AZ@latin";
		  case SUBLANG_AZERI_CYRILLIC:
			return "az_AZ@cyrillic";
		  }
		  return "az";
		case LANG_BASQUE:
		  switch (sub) {
		  case SUBLANG_DEFAULT:
			return "eu_ES";
		  }
		  return "eu"; 
		case LANG_BELARUSIAN:
		  return "be_BY";
		case LANG_BENGALI:
		  switch (sub) {
		  case SUBLANG_BENGALI_INDIA:
			return "bn_IN";
		  case SUBLANG_BENGALI_BANGLADESH:
			return "bn_BD";
		  }
		  return "bn";
		case LANG_BULGARIAN:
		  return "bg_BG";
		case LANG_BURMESE:
		  return "my_MM";
		case LANG_CAMBODIAN:
		  return "km_KH";
		case LANG_CATALAN:
		  return "ca_ES";
		case LANG_CHEROKEE:
		  return "chr_US";
		case LANG_CHINESE:
		  switch (sub) {
		  case SUBLANG_CHINESE_TRADITIONAL:
			return "zh_TW";
		  case SUBLANG_CHINESE_SIMPLIFIED:
			return "zh_CN";
		  case SUBLANG_CHINESE_HONGKONG:
			return "zh_HK";
		  case SUBLANG_CHINESE_SINGAPORE:
			return "zh_SG";
		  case SUBLANG_CHINESE_MACAU:
			return "zh_MO";
		  }
		  return "zh";
		case LANG_CROATIAN:
		  switch (sub) {
		  case SUBLANG_DEFAULT:
			return "hr_HR";
		  case SUBLANG_SERBIAN_LATIN:
			return "sr_CS";
		  case SUBLANG_SERBIAN_CYRILLIC:
			return "sr_CS@cyrillic";
		  }
		  return "hr";
		case LANG_CZECH:
		  return "cs_CZ";
		case LANG_DANISH:
		  return "da_DK";
		case LANG_DIVEHI:
		  return "dv_MV";
		case LANG_DUTCH:
		  switch (sub) {
		  case SUBLANG_DUTCH:
			return "nl_NL";
		  case SUBLANG_DUTCH_BELGIAN:
			return "nl_BE";
		  }
		  return "nl";
		case LANG_EDO:
		  return "bin_NG";
		case LANG_ENGLISH:
		  switch (sub) {
		  case SUBLANG_ENGLISH_US:
			return "en_US";
		  case SUBLANG_ENGLISH_UK:
			return "en_GB";
		  case SUBLANG_ENGLISH_AUS:
			return "en_AU";
		  case SUBLANG_ENGLISH_CAN:
			return "en_CA";
		  case SUBLANG_ENGLISH_NZ:
			return "en_NZ";
		  case SUBLANG_ENGLISH_EIRE:
			return "en_IE";
		  case SUBLANG_ENGLISH_SOUTH_AFRICA:
			return "en_ZA";
		  case SUBLANG_ENGLISH_JAMAICA:
			return "en_JM";
		  case SUBLANG_ENGLISH_CARIBBEAN:
			return "en_GD"; 
		  case SUBLANG_ENGLISH_BELIZE:
			return "en_BZ";
		  case SUBLANG_ENGLISH_TRINIDAD:
			return "en_TT";
		  case SUBLANG_ENGLISH_ZIMBABWE:
			return "en_ZW";
		  case SUBLANG_ENGLISH_PHILIPPINES:
			return "en_PH";
		  case SUBLANG_ENGLISH_INDONESIA:
			return "en_ID";
		  case SUBLANG_ENGLISH_HONGKONG:
			return "en_HK";
		  case SUBLANG_ENGLISH_INDIA:
			return "en_IN";
		  case SUBLANG_ENGLISH_MALAYSIA:
			return "en_MY";
		  case SUBLANG_ENGLISH_SINGAPORE:
			return "en_SG";
		  }
		  return "en";
		case LANG_ESTONIAN:
		  return "et_EE";
		case LANG_FAEROESE:
		  return "fo_FO";
		case LANG_FARSI:
		  return "fa_IR";
		case LANG_FINNISH:
		  return "fi_FI";
		case LANG_FRENCH:
		  switch (sub) {
		  case SUBLANG_FRENCH:
			return "fr_FR";
		  case SUBLANG_FRENCH_BELGIAN:
			return "fr_BE";
		  case SUBLANG_FRENCH_CANADIAN:
			return "fr_CA";
		  case SUBLANG_FRENCH_SWISS:
			return "fr_CH";
		  case SUBLANG_FRENCH_LUXEMBOURG:
			return "fr_LU";
		  case SUBLANG_FRENCH_MONACO:
			return "fr_MC";
		  case SUBLANG_FRENCH_WESTINDIES:
			return "fr"; 
		  case SUBLANG_FRENCH_REUNION:
			return "fr_RE";
		  case SUBLANG_FRENCH_CONGO:
			return "fr_CG";
		  case SUBLANG_FRENCH_SENEGAL:
			return "fr_SN";
		  case SUBLANG_FRENCH_CAMEROON:
			return "fr_CM";
		  case SUBLANG_FRENCH_COTEDIVOIRE:
			return "fr_CI";
		  case SUBLANG_FRENCH_MALI:
			return "fr_ML";
		  case SUBLANG_FRENCH_MOROCCO:
			return "fr_MA";
		  case SUBLANG_FRENCH_HAITI:
			return "fr_HT";
		  }
		  return "fr";
		case LANG_FRISIAN:
		  return "fy_NL";
		case LANG_FULFULDE:
		  return "ff_NG";
		case LANG_GAELIC:
		  switch (sub) {
		  case 0x01:
			return "gd_GB";
		  case 0x02:
			return "ga_IE";
		  }
		  return "C";
		case LANG_GALICIAN:
		  return "gl_ES";
		case LANG_GEORGIAN:
		  return "ka_GE";
		case LANG_GERMAN:
		  switch (sub) {
		  case SUBLANG_GERMAN:
			return "de_DE";
		  case SUBLANG_GERMAN_SWISS:
			return "de_CH";
		  case SUBLANG_GERMAN_AUSTRIAN:
			return "de_AT";
		  case SUBLANG_GERMAN_LUXEMBOURG:
			return "de_LU";
		  case SUBLANG_GERMAN_LIECHTENSTEIN:
			return "de_LI";
		  }
		  return "de";
		case LANG_GREEK:
		  return "el_GR";
		case LANG_GUARANI:
		  return "gn_PY";
		case LANG_GUJARATI:
		  return "gu_IN";
		case LANG_HAUSA:
		  return "ha_NG";
		case LANG_HAWAIIAN:
		  return "cpe_US";
		case LANG_HEBREW:
		  return "he_IL";
		case LANG_HINDI:
		  return "hi_IN";
		case LANG_HUNGARIAN:
		  return "hu_HU";
		case LANG_IBIBIO:
		  return "nic_NG";
		case LANG_ICELANDIC:
		  return "is_IS";
		case LANG_IGBO:
		  return "ig_NG";
		case LANG_INDONESIAN:
		  return "id_ID";
		case LANG_INUKTITUT:
		  return "iu_CA";
		case LANG_ITALIAN:
		  switch (sub) {
		  case SUBLANG_ITALIAN:
			return "it_IT";
		  case SUBLANG_ITALIAN_SWISS:
			return "it_CH";
		  }
		  return "it";
		case LANG_JAPANESE:
		  return "ja_JP";
		case LANG_KANNADA:
		  return "kn_IN";
		case LANG_KANURI:
		  return "kr_NG";
		case LANG_KASHMIRI:
		  switch (sub) {
		  case SUBLANG_DEFAULT:
			return "ks_PK";
		  case SUBLANG_KASHMIRI_INDIA:
			return "ks_IN";
		  }
		  return "ks";
		case LANG_KAZAK:
		  return "kk_KZ";
		case LANG_KONKANI:
		  return "kok_IN";
		case LANG_KOREAN:
		  return "ko_KR";
		case LANG_KYRGYZ:
		  return "ky_KG";
		case LANG_LAO:
		  return "lo_LA";
		case LANG_LATIN:
		  return "la_VA";
		case LANG_LATVIAN:
		  return "lv_LV";
		case LANG_LITHUANIAN:
		  return "lt_LT";
		case LANG_MACEDONIAN:
		  return "mk_MK";
		case LANG_MALAY:
		  switch (sub) {
		  case SUBLANG_MALAY_MALAYSIA:
			return "ms_MY";
		  case SUBLANG_MALAY_BRUNEI_DARUSSALAM:
			return "ms_BN";
		  }
		  return "ms";
		case LANG_MALAYALAM:
		  return "ml_IN";
		case LANG_MALTESE:
		  return "mt_MT";
		case LANG_MANIPURI:
		  return "mni_IN";
		case LANG_MARATHI:
		  return "mr_IN";
		case LANG_MONGOLIAN:
		  switch (sub) {
		  case SUBLANG_DEFAULT:
			return "mn_MN";
		  }
		  return "mn"; 
		case LANG_NEPALI:
		  switch (sub) {
		  case SUBLANG_DEFAULT:
			return "ne_NP";
		  case SUBLANG_NEPALI_INDIA:
			return "ne_IN";
		  }
		  return "ne";
		case LANG_NORWEGIAN:
		  switch (sub) {
		  case SUBLANG_NORWEGIAN_BOKMAL:
			return "nb_NO";
		  case SUBLANG_NORWEGIAN_NYNORSK:
			return "nn_NO";
		  }
		  return "no";
		case LANG_ORIYA:
		  return "or_IN";
		case LANG_OROMO:
		  return "om_ET";
		case LANG_PAPIAMENTU:
		  return "pap_AN";
		case LANG_PASHTO:
		  return "ps";
		case LANG_POLISH:
		  return "pl_PL";
		case LANG_PORTUGUESE:
		  switch (sub) {
		  case SUBLANG_PORTUGUESE:
			return "pt_PT";
		  case SUBLANG_PORTUGUESE_BRAZILIAN:
			return "pt_BR";
		  }
		  return "pt";
		case LANG_PUNJABI:
		  switch (sub) {
		  case SUBLANG_PUNJABI_INDIA:
			return "pa_IN"; 
		  case SUBLANG_PUNJABI_PAKISTAN:
			return "pa_PK"; 
		  }
		  return "pa";
		case LANG_RHAETO_ROMANCE:
		  return "rm_CH";
		case LANG_ROMANIAN:
		  switch (sub) {
		  case SUBLANG_ROMANIAN_ROMANIA:
			return "ro_RO";
		  }
		  return "ro";
		case LANG_RUSSIAN:
		  switch (sub) {
		  case SUBLANG_DEFAULT:
			return "ru_RU";
		  }
		  return "ru"; 
		case LANG_SAAMI:
		  return "se_NO";
		case LANG_SANSKRIT:
		  return "sa_IN";
		case LANG_SINDHI:
		  switch (sub) {
		  case SUBLANG_SINDHI_INDIA:
			return "sd_IN";
		  case SUBLANG_SINDHI_PAKISTAN:
			return "sd_PK";
		  }
		  return "sd";
		case LANG_SINHALESE:
		  return "si_LK";
		case LANG_SLOVAK:
		  return "sk_SK";
		case LANG_SLOVENIAN:
		  return "sl_SI";
		case LANG_SOMALI:
		  return "so_SO";
		case LANG_SORBIAN:
		  return "wen_DE";
		case LANG_SPANISH:
		  switch (sub) {
		  case SUBLANG_SPANISH:
			return "es_ES";
		  case SUBLANG_SPANISH_MEXICAN:
			return "es_MX";
		  case SUBLANG_SPANISH_MODERN:
			return "es_ES@modern"; 
		  case SUBLANG_SPANISH_GUATEMALA:
			return "es_GT";
		  case SUBLANG_SPANISH_COSTA_RICA:
			return "es_CR";
		  case SUBLANG_SPANISH_PANAMA:
			return "es_PA";
		  case SUBLANG_SPANISH_DOMINICAN_REPUBLIC:
			return "es_DO";
		  case SUBLANG_SPANISH_VENEZUELA:
			return "es_VE";
		  case SUBLANG_SPANISH_COLOMBIA:
			return "es_CO";
		  case SUBLANG_SPANISH_PERU:
			return "es_PE";
		  case SUBLANG_SPANISH_ARGENTINA:
			return "es_AR";
		  case SUBLANG_SPANISH_ECUADOR:
			return "es_EC";
		  case SUBLANG_SPANISH_CHILE:
			return "es_CL";
		  case SUBLANG_SPANISH_URUGUAY:
			return "es_UY";
		  case SUBLANG_SPANISH_PARAGUAY:
			return "es_PY";
		  case SUBLANG_SPANISH_BOLIVIA:
			return "es_BO";
		  case SUBLANG_SPANISH_EL_SALVADOR:
			return "es_SV";
		  case SUBLANG_SPANISH_HONDURAS:
			return "es_HN";
		  case SUBLANG_SPANISH_NICARAGUA:
			return "es_NI";
		  case SUBLANG_SPANISH_PUERTO_RICO:
			return "es_PR";
		  }
		  return "es";
		case LANG_SUTU:
		  return "bnt_TZ";
		case LANG_SWAHILI:
		  return "sw_KE";
		case LANG_SWEDISH:
		  switch (sub) {
		  case SUBLANG_DEFAULT:
			return "sv_SE";
		  case SUBLANG_SWEDISH_FINLAND:
			return "sv_FI";
		  }
		  return "sv";
		case LANG_SYRIAC:
		  return "syr_TR";
		case LANG_TAGALOG:
		  return "tl_PH";
		case LANG_TAJIK:
		  return "tg_TJ";
		case LANG_TAMAZIGHT:
		  switch (sub) {
		  case SUBLANG_TAMAZIGHT_ARABIC:
			return "ber_MA@arabic";
		  case SUBLANG_TAMAZIGHT_LATIN:
			return "ber_MA@latin";
		  }
		  return "ber_MA";
		case LANG_TAMIL:
		  switch (sub) {
		  case SUBLANG_DEFAULT:
			return "ta_IN";
		  }
		  return "ta";
		case LANG_TATAR:
		  return "tt_RU";
		case LANG_TELUGU:
		  return "te_IN";
		case LANG_THAI:
		  return "th_TH";
		case LANG_TIBETAN:
		  return "bo_CN";
		case LANG_TIGRINYA:
		  switch (sub) {
		  case SUBLANG_TIGRINYA_ETHIOPIA:
			return "ti_ET";
		  case SUBLANG_TIGRINYA_ERITREA:
			return "ti_ER";
		  }
		  return "ti";
		case LANG_TSONGA:
		  return "ts_ZA";
		case LANG_TSWANA:
		  return "tn_BW";
		case LANG_TURKISH:
		  return "tr_TR";
		case LANG_TURKMEN:
		  return "tk_TM";
		case LANG_UKRAINIAN:
		  return "uk_UA";
		case LANG_URDU:
		  switch (sub) {
		  case SUBLANG_URDU_PAKISTAN:
			return "ur_PK";
		  case SUBLANG_URDU_INDIA:
			return "ur_IN";
		  }
		  return "ur";
		case LANG_UZBEK:
		  switch (sub) {
		  case SUBLANG_UZBEK_LATIN:
			return "uz_UZ";
		  case SUBLANG_UZBEK_CYRILLIC:
			return "uz_UZ@cyrillic";
		  }
		  return "uz";
		case LANG_VENDA:
		  return "ve_ZA";
		case LANG_VIETNAMESE:
		  return "vi_VN";
		case LANG_WELSH:
		  return "cy_GB";
		case LANG_XHOSA:
		  return "xh_ZA";
		case LANG_YI:
		  return "sit_CN";
		case LANG_YIDDISH:
		  return "yi_IL";
		case LANG_YORUBA:
		  return "yo_NG";
		case LANG_ZULU:
		  return "zu_ZA";
		default:
		  return "C";
    }
    
    return NULL;
}

gushort gmsf_locale_to_langid(const gchar *locale) {
	/* TODO */
	return 0;
}

const gchar *gmsf_sapi_query_engine_from_guid(const gchar *guid) {
	if (!guid) {
		return NULL;
	}
	
	if (!g_ascii_strcasecmp(guid, "{CA141FD0-AC7F-11D1-97A3-0060082730FF}")) {
		return "Lernout & Hauspie TruVoice English Text to Speech Engine";
	}
	
	return NULL;
}

const gchar *gmsf_sapi_query_mode_from_guid(const gchar *guid, GMSFSAPIModeFlags *flags) {
	if (!g_ascii_strcasecmp(guid, "{CA141FD0-AC7F-11D1-97A3-006008273008}") || !g_ascii_strcasecmp(guid, "{CA141FD0-AC7F-11D1-97A3-006008273009}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_FEMALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "en_US";
	}
	
	if (!g_ascii_strcasecmp(guid, "{CA141FD0-AC7F-11D1-97A3-006008273000}") || !g_ascii_strcasecmp(guid, "{CA141FD0-AC7F-11D1-97A3-006008273001}") || !g_ascii_strcasecmp(guid, "{CA141FD0-AC7F-11D1-97A3-006008273002}") || !g_ascii_strcasecmp(guid, "{CA141FD0-AC7F-11D1-97A3-006008273003}") || !g_ascii_strcasecmp(guid, "{CA141FD0-AC7F-11D1-97A3-006008273004}") || !g_ascii_strcasecmp(guid, "{CA141FD0-AC7F-11D1-97A3-006008273005}") || !g_ascii_strcasecmp(guid, "{CA141FD0-AC7F-11D1-97A3-006008273006}") || !g_ascii_strcasecmp(guid, "{CA141FD0-AC7F-11D1-97A3-006008273007}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_MALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "en_US";
	}
	
	if (!g_ascii_strcasecmp(guid, "{227A0E41-A92A-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_MALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "en_GB";
	}
		
	if (!g_ascii_strcasecmp(guid, "{227A0E40-A92A-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_FEMALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "en_GB";
	}
		
	if (!g_ascii_strcasecmp(guid, "{A0DDCA40-A92C-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_FEMALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "nl_NL";
	}

	if (!g_ascii_strcasecmp(guid, "{A0DDCA41-A92C-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_MALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "nl_NL";
	}
	
	if (!g_ascii_strcasecmp(guid, "{0879A4E0-A92C-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_FEMALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "fr_FR";
	}

	if (!g_ascii_strcasecmp(guid, "{0879A4E1-A92C-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_MALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "fr_FR";
	}
	
	if (!g_ascii_strcasecmp(guid, "{3A1FB760-A92B-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_FEMALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "de_DE";
	}
	
	if (!g_ascii_strcasecmp(guid, "{3A1FB761-A92B-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_MALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "de_DE";
	}
	
	if (!g_ascii_strcasecmp(guid, "{7EF71700-A92D-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_FEMALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "it_IT";
	}
	
	if (!g_ascii_strcasecmp(guid, "{7EF71701-A92D-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_MALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "it_IT";
	}
	
	if (!g_ascii_strcasecmp(guid, "{A778E060-A936-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_FEMALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "ja_JP";
	}
	
	if (!g_ascii_strcasecmp(guid, "{A778E061-A936-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_MALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "ja_JP";
	}
	
	if (!g_ascii_strcasecmp(guid, "{12E0B720-A936-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_FEMALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "ko_KR";
	}
	
	if (!g_ascii_strcasecmp(guid, "{12E0B721-A936-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_MALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "ko_KR";
	}
	
	if (!g_ascii_strcasecmp(guid, "{8AA08CA0-A1AE-11d3-9BC5-00A0C967A2D1}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_FEMALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "pt_BR";
	}
	
	if (!g_ascii_strcasecmp(guid, "{8AA08CA1-A1AE-11d3-9BC5-00A0C967A2D1}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_MALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "pt_BR";
	}
	
	if (!g_ascii_strcasecmp(guid, "{06377F80-D48E-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_FEMALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "ru_RU";
	}
	
	if (!g_ascii_strcasecmp(guid, "{06377F81-D48E-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_MALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "ru_RU";
	}
	
	if (!g_ascii_strcasecmp(guid, "{2CE326E0-A935-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_FEMALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "es_ES";
	}
	
	if (!g_ascii_strcasecmp(guid, "{2CE326E1-A935-11d1-B17B-0020AFED142E}")) {
		if (flags) {
			*flags = GMSF_SAPI_MODE_FLAG_MALE | GMSF_SAPI_MODE_FLAG_ADULT;
		}
		return "es_ES";
	}
	
	return NULL;
}

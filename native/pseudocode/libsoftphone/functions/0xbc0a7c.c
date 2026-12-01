// rea decompile_all
// name: FUN_00bc0a7c
// address: 0xbc0a7c
// body: available
// range: 0xbc0a7c-0xbc5beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc0a7c(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *local_148;
  undefined4 local_140;
  undefined4 *local_138;
  undefined4 local_130;
  undefined4 *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  undefined4 *local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 local_80;
  
  *param_1 = &PTR_FUN_013cb510;
  param_1[1] = param_2;
  local_f0._0_4_ = 0xd;
  local_f8 = "showGSMButton";
  FUN_008cc8c0(param_1 + 2,param_2,&local_f8,0,0);
  param_1[0xb] = 0;
  param_1[2] = &PTR_FUN_013ca698;
  local_f8 = &DAT_0027f3d1;
  local_f0._0_4_ = 4;
                    /* try { // try from 00bc0b04 to 00bc0b0f has its CatchHandler @ 00bc7c04 */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc0b10 to 00bc0b17 has its CatchHandler @ 00bc7bf4 */
  pvVar2 = operator_new(0x18);
  local_f8 = &DAT_0027f3d1;
  local_f0._0_4_ = 4;
  local_e8 = "optional";
  local_e0._0_4_ = 8;
  local_d8 = "optionalWithWait";
  local_d0 = 0x10;
  local_c8 = "required";
  local_c0 = 8;
                    /* try { // try from 00bc0b68 to 00bc0b73 has its CatchHandler @ 00bc7be4 */
  FUN_008cd74c(pvVar2,&local_f8,4);
                    /* try { // try from 00bc0b74 to 00bc0b7b has its CatchHandler @ 00bc7bcc */
  puVar3 = operator_new(0x18);
  *(undefined1 *)(puVar3 + 1) = 1;
  *puVar3 = &PTR_FUN_013ca8a0;
  puVar3[2] = pvVar2;
  local_f0._0_4_ = 0xe;
  local_f8 = "locationPolicy";
                    /* try { // try from 00bc0bb0 to 00bc0bc7 has its CatchHandler @ 00bc7bbc */
  FUN_008cd3e0(param_1 + 0xc,param_2,&local_f8,&local_88,0);
  param_1[0x15] = puVar3;
  param_1[0xc] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 4;
  local_f8 = &DAT_0027f3d1;
                    /* try { // try from 00bc0bf4 to 00bc0bff has its CatchHandler @ 00bc7bb4 */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc0c00 to 00bc0c07 has its CatchHandler @ 00bc7ba4 */
  pvVar2 = operator_new(0x18);
  local_e8 = "optional";
  local_d8 = "optionalWithWait";
  local_f8 = &DAT_0027f3d1;
  local_f0._0_4_ = 4;
  local_d0 = 0x10;
  local_e0._0_4_ = 8;
  local_c8 = "required";
  local_c0 = 8;
                    /* try { // try from 00bc0c40 to 00bc0c4b has its CatchHandler @ 00bc7b94 */
  FUN_008cd74c(pvVar2,&local_f8,4);
                    /* try { // try from 00bc0c4c to 00bc0c53 has its CatchHandler @ 00bc7b7c */
  puVar3 = operator_new(0x18);
  *puVar3 = &PTR_FUN_013ca8a0;
  puVar3[2] = pvVar2;
  *(undefined1 *)(puVar3 + 1) = 1;
  local_f8 = "regLocationPolicy";
  local_f0._0_4_ = 0x11;
                    /* try { // try from 00bc0c80 to 00bc0c97 has its CatchHandler @ 00bc7b6c */
  FUN_008cd3e0(param_1 + 0x16,param_2,&local_f8,&local_88,0);
  param_1[0x1f] = puVar3;
  param_1[0x16] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
  local_f8 = (char *)&DAT_002bc31a;
                    /* try { // try from 00bc0cc0 to 00bc0ccb has its CatchHandler @ 00bc7b64 */
  FUN_0121c414(&local_88,&local_f8);
  local_f8 = "locationPermissionText";
  local_f0._0_4_ = 0x16;
                    /* try { // try from 00bc0ce8 to 00bc0cff has its CatchHandler @ 00bc7b54 */
  FUN_008cd3e0(param_1 + 0x20,param_2,&local_f8,&local_88,0);
  param_1[0x29] = 0;
  param_1[0x20] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f8 = "webAccessEnabled";
  local_f0._0_4_ = 0x10;
                    /* try { // try from 00bc0d30 to 00bc0d47 has its CatchHandler @ 00bc7b4c */
  FUN_008cc8c0(param_1 + 0x2a,param_2,&local_f8,0,0);
  param_1[0x2a] = &PTR_FUN_013ca698;
  param_1[0x33] = 0;
  local_f8 = "webAccessPort";
  local_f0._0_4_ = 0xd;
                    /* try { // try from 00bc0d70 to 00bc0d87 has its CatchHandler @ 00bc7b44 */
  FUN_00bcab48(param_1 + 0x34,param_2,&local_f8,0x17a3,0);
  param_1[0x3d] = 0;
  param_1[0x34] = &PTR_FUN_013cb800;
  local_f8 = &DAT_002ad5d9;
  local_f0._0_4_ = 4;
                    /* try { // try from 00bc0dac to 00bc0db7 has its CatchHandler @ 00bc7b3c */
  FUN_0121c414(&local_88,&local_f8);
  local_f8 = "webAccessPIN";
  local_f0._0_4_ = 0xc;
                    /* try { // try from 00bc0dd0 to 00bc0de7 has its CatchHandler @ 00bc7b2c */
  FUN_008cd3e0(param_1 + 0x3e,param_2,&local_f8,&local_88,0);
  param_1[0x47] = 0;
  param_1[0x3e] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f8 = "recordAllCalls";
  local_f0._0_4_ = 0xe;
                    /* try { // try from 00bc0e18 to 00bc0e2f has its CatchHandler @ 00bc7b20 */
  FUN_008cc8c0(param_1 + 0x48,param_2,&local_f8,0,0);
  param_1[0x48] = &PTR_FUN_013ca698;
  param_1[0x51] = 0;
  local_f8 = "recordMultichannel";
  local_f0._0_4_ = 0x12;
                    /* try { // try from 00bc0e50 to 00bc0e67 has its CatchHandler @ 00bc7b14 */
  FUN_008cc8c0(param_1 + 0x52,param_2,&local_f8,0,0);
  param_1[0x52] = &PTR_FUN_013ca698;
  param_1[0x5b] = 0;
  local_f8 = "deleteRecordedAudioAfterWeeks";
  local_f0._0_4_ = 0x1d;
                    /* try { // try from 00bc0e88 to 00bc0e9f has its CatchHandler @ 00bc7b04 */
  FUN_008e39f0(param_1 + 0x5c,param_2,&local_f8,0,0);
  param_1[0x65] = 0;
  param_1[0x5c] = &PTR_FUN_013cb420;
  local_f0._0_4_ = 0x11;
  local_f8 = "recordWarningBeep";
                    /* try { // try from 00bc0ec8 to 00bc0edf has its CatchHandler @ 00bc7af4 */
  FUN_008cc8c0(param_1 + 0x66,param_2,&local_f8,1,0);
  param_1[0x66] = &PTR_FUN_013ca698;
  param_1[0x6f] = 0;
  local_f0._0_4_ = 0x11;
  local_f8 = "sipTrafficLogging";
                    /* try { // try from 00bc0efc to 00bc0f13 has its CatchHandler @ 00bc7ae4 */
  FUN_008cc8c0(param_1 + 0x70,param_2,&local_f8,0,0);
  param_1[0x70] = &PTR_FUN_013ca698;
  param_1[0x79] = 0;
  local_f8 = "sipMessageCapture";
  local_f0._0_4_ = 0x11;
                    /* try { // try from 00bc0f34 to 00bc0f4b has its CatchHandler @ 00bc7ad4 */
  FUN_008cc8c0(param_1 + 0x7a,param_2,&local_f8,0,0);
  param_1[0x7a] = &PTR_FUN_013ca698;
  param_1[0x83] = 0;
  local_f8 = "echoSuppressionEnabled";
  local_f0._0_4_ = 0x16;
                    /* try { // try from 00bc0f6c to 00bc0f83 has its CatchHandler @ 00bc7ac4 */
  FUN_008cc8c0(param_1 + 0x84,param_2,&local_f8,1,0);
  param_1[0x84] = &PTR_FUN_013ca698;
  param_1[0x8d] = 0;
  local_f8 = "echoSuppressionForSpeakerEnabled";
  local_f0._0_4_ = 0x20;
                    /* try { // try from 00bc0fa4 to 00bc0fbb has its CatchHandler @ 00bc7ab4 */
  FUN_008cc8c0(param_1 + 0x8e,param_2,&local_f8,1,0);
  param_1[0x8e] = &PTR_FUN_013ca698;
  param_1[0x97] = 0;
  local_f0._0_4_ = 0x20;
  local_f8 = "echoSuppressionForHandsetEnabled";
                    /* try { // try from 00bc0fd8 to 00bc0fef has its CatchHandler @ 00bc7aa4 */
  FUN_008cc8c0(param_1 + 0x98,param_2,&local_f8,1,0);
  param_1[0x98] = &PTR_FUN_013ca698;
  param_1[0xa1] = 0;
  local_f8 = "autoSearchContacts";
  local_f0._0_4_ = 0x12;
                    /* try { // try from 00bc1010 to 00bc1027 has its CatchHandler @ 00bc7a94 */
  FUN_008cc8c0(param_1 + 0xa2,param_2,&local_f8,0,0);
  param_1[0xa2] = &PTR_FUN_013ca698;
  param_1[0xab] = 0;
  local_f8 = "showContactsWithoutNumber";
  local_f0._0_4_ = 0x19;
                    /* try { // try from 00bc1048 to 00bc105f has its CatchHandler @ 00bc7a84 */
  FUN_008cc8c0(param_1 + 0xac,param_2,&local_f8,1,0);
  param_1[0xac] = &PTR_FUN_013ca698;
  param_1[0xb5] = 0;
  local_f8 = "supportBluetooth";
  local_f0._0_4_ = 0x10;
                    /* try { // try from 00bc1080 to 00bc1097 has its CatchHandler @ 00bc7a74 */
  FUN_008cc8c0(param_1 + 0xb6,param_2,&local_f8,1,0);
  param_1[0xb6] = &PTR_FUN_013ca698;
  param_1[0xbf] = 0;
  local_f0._0_4_ = 3;
  local_f8 = &DAT_002ad1ae;
                    /* try { // try from 00bc10b4 to 00bc10bf has its CatchHandler @ 00bc7a64 */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc10c0 to 00bc10c7 has its CatchHandler @ 00bc7a54 */
  pvVar2 = operator_new(0x18);
  local_f8 = &DAT_002ad1ae;
  local_f0._0_4_ = 3;
  local_e8 = &DAT_00278081;
  local_e0 = (void *)CONCAT44(local_e0._4_4_,2);
  local_d0 = 8;
  local_d8 = "prefer3G";
                    /* try { // try from 00bc1100 to 00bc110b has its CatchHandler @ 00bc7a44 */
  FUN_008cd74c(pvVar2,&local_f8,3);
  local_f0._0_4_ = 2;
  local_f8 = &DAT_002a58b5;
                    /* try { // try from 00bc1124 to 00bc113b has its CatchHandler @ 00bc7a28 */
  FUN_008cd3e0(param_1 + 0xc0,param_2,&local_f8,&local_88,0);
  param_1[0xc9] = pvVar2;
  param_1[0xc0] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_88 = (char *)((long)&local_80 + 4);
  local_80 = 0;
  local_f8 = "lastDialedUri";
  local_f0._0_4_ = 0xd;
                    /* try { // try from 00bc117c to 00bc1193 has its CatchHandler @ 00bc7a0c */
  FUN_008cd3e0(param_1 + 0xca,param_2,&local_f8,&local_88,0);
  param_1[0xca] = &PTR_FUN_013ca738;
  param_1[0xd3] = 0;
  FUN_0121c4d4(&local_88);
  local_88 = (char *)((long)&local_80 + 4);
  local_80 = 0;
  local_f8 = "nrTestingNumber";
  local_f0._0_4_ = 0xf;
                    /* try { // try from 00bc11cc to 00bc11e3 has its CatchHandler @ 00bc79f0 */
  FUN_008cd3e0(param_1 + 0xd4,param_2,&local_f8,&local_88,0);
  param_1[0xd4] = &PTR_FUN_013ca738;
  param_1[0xdd] = 0;
  FUN_0121c4d4(&local_88);
  local_88 = (char *)((long)&local_80 + 4);
  local_80 = 0;
  local_f8 = "countryCode";
  local_f0._0_4_ = 0xb;
                    /* try { // try from 00bc121c to 00bc1233 has its CatchHandler @ 00bc79d4 */
  FUN_008cd3e0(param_1 + 0xde,param_2,&local_f8,&local_88,0);
  param_1[0xde] = &PTR_FUN_013ca738;
  param_1[0xe7] = 0;
  FUN_0121c4d4(&local_88);
  local_88 = (char *)((long)&local_80 + 4);
  local_80 = 0;
  local_f8 = "areaCode";
  local_f0._0_4_ = 8;
                    /* try { // try from 00bc126c to 00bc1283 has its CatchHandler @ 00bc79b8 */
  FUN_008cd3e0(param_1 + 0xe8,param_2,&local_f8,&local_88,0);
  param_1[0xe8] = &PTR_FUN_013ca738;
  param_1[0xf1] = 0;
  FUN_0121c4d4(&local_88);
  local_88 = (char *)((long)&local_80 + 4);
  local_f0._0_4_ = 8;
  local_80 = 0;
  local_f8 = "ringTone";
                    /* try { // try from 00bc12b8 to 00bc12cf has its CatchHandler @ 00bc799c */
  FUN_008cd3e0(param_1 + 0xf2,param_2,&local_f8,&local_88,0);
  param_1[0xf2] = &PTR_FUN_013ca738;
  param_1[0xfb] = 0;
  FUN_0121c4d4(&local_88);
  local_f8 = "totalTalkTimeInSeconds";
  local_f0._0_4_ = 0x16;
                    /* try { // try from 00bc12f8 to 00bc130f has its CatchHandler @ 00bc7988 */
  FUN_008e39f0(param_1 + 0xfc,param_2,&local_f8,0,0);
  param_1[0x105] = 0;
  param_1[0xfc] = &PTR_FUN_013cb420;
  local_f8 = "prevMonthTalkTimeInSeconds";
  local_f0._0_4_ = 0x1a;
                    /* try { // try from 00bc1338 to 00bc1353 has its CatchHandler @ 00bc7978 */
  FUN_008e39f0(param_1 + 0x106,param_2,&local_f8,0,0);
  param_1[0x106] = &PTR_FUN_013cb420;
  param_1[0x10f] = 0;
  local_f0._0_4_ = 0x1a;
  local_f8 = "thisMonthTalkTimeInSeconds";
                    /* try { // try from 00bc1370 to 00bc1387 has its CatchHandler @ 00bc7968 */
  FUN_008e39f0(param_1 + 0x110,param_2,&local_f8,0,0);
  param_1[0x110] = &PTR_FUN_013cb420;
  param_1[0x119] = 0;
  local_f8 = "prevMonthCallCount";
  local_f0._0_4_ = 0x12;
                    /* try { // try from 00bc13b0 to 00bc13c7 has its CatchHandler @ 00bc7958 */
  FUN_008e39f0(param_1 + 0x11a,param_2,&local_f8,0,0);
  param_1[0x11a] = &PTR_FUN_013cb420;
  param_1[0x123] = 0;
  local_f0._0_4_ = 0x12;
  local_f8 = "thisMonthCallCount";
                    /* try { // try from 00bc13e4 to 00bc13fb has its CatchHandler @ 00bc7948 */
  FUN_008e39f0(param_1 + 0x124,param_2,&local_f8,0,0);
  param_1[0x124] = &PTR_FUN_013cb420;
  param_1[0x12d] = 0;
  local_f8 = "totalCallCount";
  local_f0._0_4_ = 0xe;
                    /* try { // try from 00bc141c to 00bc1433 has its CatchHandler @ 00bc7938 */
  FUN_008e39f0(param_1 + 0x12e,param_2,&local_f8,0,0);
  param_1[0x12e] = &PTR_FUN_013cb420;
  param_1[0x137] = 0;
  local_f8 = "talkTimeMonth";
  local_f0._0_4_ = 0xd;
                    /* try { // try from 00bc1454 to 00bc146b has its CatchHandler @ 00bc7928 */
  FUN_008e39f0(param_1 + 0x138,param_2,&local_f8,0xffffffff,0);
  param_1[0x138] = &PTR_FUN_013cb420;
  param_1[0x141] = 0;
  local_f8 = (char *)&DAT_002bc31a;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
                    /* try { // try from 00bc147c to 00bc1487 has its CatchHandler @ 00bc7918 */
  FUN_0121c414(&local_88,&local_f8);
  local_f8 = "messagingContactFilters";
  local_f0._0_4_ = 0x17;
                    /* try { // try from 00bc14a0 to 00bc14b7 has its CatchHandler @ 00bc7908 */
  FUN_008cd3e0(param_1 + 0x142,param_2,&local_f8,&local_88,0);
  param_1[0x14b] = 0;
  param_1[0x142] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f8 = (char *)&DAT_002bc31a;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
                    /* try { // try from 00bc14d8 to 00bc14e3 has its CatchHandler @ 00bc78f8 */
  FUN_0121c414(&local_88,&local_f8);
  local_f8 = "webUserAgent";
  local_f0._0_4_ = 0xc;
                    /* try { // try from 00bc14fc to 00bc1513 has its CatchHandler @ 00bc78e8 */
  FUN_008cd3e0(param_1 + 0x14c,param_2,&local_f8,&local_88,0);
  param_1[0x155] = 0;
  param_1[0x14c] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x18;
  local_f8 = "voiceCall,videoCall,text";
                    /* try { // try from 00bc1540 to 00bc154b has its CatchHandler @ 00bc78d8 */
  FUN_0121c414(&local_88,&local_f8);
  local_f8 = "contactListDialActions";
  local_f0._0_4_ = 0x16;
                    /* try { // try from 00bc1564 to 00bc157b has its CatchHandler @ 00bc78c8 */
  FUN_008cd3e0(param_1 + 0x156,param_2,&local_f8,&local_88,0);
  param_1[0x15f] = 0;
  param_1[0x156] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f8 = "voiceCall,videoCall,text";
  local_f0._0_4_ = 0x18;
                    /* try { // try from 00bc15a0 to 00bc15ab has its CatchHandler @ 00bc78b8 */
  FUN_0121c414(&local_88,&local_f8);
  local_f8 = "contactListDialActionsSmart";
  local_f0._0_4_ = 0x1b;
                    /* try { // try from 00bc15c4 to 00bc15db has its CatchHandler @ 00bc78a8 */
  FUN_008cd3e0(param_1 + 0x160,param_2,&local_f8,&local_88,0);
  param_1[0x169] = 0;
  param_1[0x160] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f8 = "voiceCall,videoCall,text";
  local_f0._0_4_ = 0x18;
                    /* try { // try from 00bc1600 to 00bc160b has its CatchHandler @ 00bc7898 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x18;
  local_f8 = "contactDetailDialActions";
                    /* try { // try from 00bc1620 to 00bc1637 has its CatchHandler @ 00bc7888 */
  FUN_008cd3e0(param_1 + 0x16a,param_2,&local_f8,&local_88,0);
  param_1[0x173] = 0;
  param_1[0x16a] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f8 = "voiceCall,videoCall,text";
  local_f0._0_4_ = 0x18;
                    /* try { // try from 00bc165c to 00bc1667 has its CatchHandler @ 00bc7878 */
  FUN_0121c414(&local_88,&local_f8);
  local_f8 = "contactDetailDialActionsSmart";
  local_f0._0_4_ = 0x1d;
                    /* try { // try from 00bc1680 to 00bc1697 has its CatchHandler @ 00bc7868 */
  FUN_008cd3e0(param_1 + 0x174,param_2,&local_f8,&local_88,0);
  param_1[0x17d] = 0;
  param_1[0x174] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f8 = "volumeBoostMicrophone";
  local_f0._0_4_ = 0x15;
                    /* try { // try from 00bc16c8 to 00bc16df has its CatchHandler @ 00bc7858 */
  FUN_008e39f0(param_1 + 0x17e,param_2,&local_f8,1,0);
  param_1[0x187] = 0;
  param_1[0x17e] = &PTR_FUN_013cb420;
  local_f8 = "volumeBoostPlayback";
  local_f0 = (void *)CONCAT44(local_f0._4_4_,0x13);
                    /* try { // try from 00bc1708 to 00bc171f has its CatchHandler @ 00bc7848 */
  FUN_008e39f0(param_1 + 0x188,param_2,&local_f8,1,0);
  param_1[0x188] = &PTR_FUN_013cb420;
  param_1[0x191] = 0;
  if (((DAT_014694d8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_014694d8), iVar1 != 0)) {
    DAT_014694c8 = &PTR_LAB_013dc9d8;
    DAT_014694d0 = 3;
    __cxa_guard_release(&DAT_014694d8);
  }
                    /* try { // try from 00bc1738 to 00bc173f has its CatchHandler @ 00bc7838 */
  puVar3 = operator_new(8);
  *puVar3 = &PTR_LAB_013dca68;
  local_f8 = "quickdialMode";
  local_f0._0_4_ = 0xd;
                    /* try { // try from 00bc1768 to 00bc1783 has its CatchHandler @ 00bc781c */
  FUN_00bcb008(param_1 + 0x192,param_2,&local_f8,&DAT_014694c8,0);
  param_1[0x19b] = puVar3;
  param_1[0x192] = &PTR_FUN_013cb7b0;
  local_f8 = "keypadVolume";
  local_f0._0_4_ = 0xc;
                    /* try { // try from 00bc17ac to 00bc17c3 has its CatchHandler @ 00bc780c */
  FUN_008e39f0(param_1 + 0x19c,param_2,&local_f8,10,0);
  param_1[0x1a5] = 0;
  param_1[0x19c] = &PTR_FUN_013cb420;
  local_f8 = "autoAcceptTransfers";
  local_f0._0_4_ = 0x13;
                    /* try { // try from 00bc17ec to 00bc1803 has its CatchHandler @ 00bc77fc */
  FUN_008cc8c0(param_1 + 0x1a6,param_2,&local_f8,1,0);
  param_1[0x1af] = 0;
  param_1[0x1a6] = &PTR_FUN_013ca698;
  local_f8 = &DAT_00276451;
  local_f0._0_4_ = 3;
                    /* try { // try from 00bc182c to 00bc1843 has its CatchHandler @ 00bc77ec */
  FUN_008cc8c0(param_1 + 0x1b0,param_2,&local_f8,0,0);
  param_1[0x1b0] = &PTR_FUN_013ca698;
  param_1[0x1b9] = 0;
  local_f8 = "supportRemoteControl";
  local_f0._0_4_ = 0x14;
                    /* try { // try from 00bc1864 to 00bc187b has its CatchHandler @ 00bc77dc */
  FUN_008cc8c0(param_1 + 0x1ba,param_2,&local_f8,0,0);
  param_1[0x1ba] = &PTR_FUN_013ca698;
  param_1[0x1c3] = 0;
  local_f8 = (char *)&DAT_002bc31a;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
                    /* try { // try from 00bc188c to 00bc1897 has its CatchHandler @ 00bc77cc */
  FUN_0121c414(&local_88,&local_f8);
  local_f8 = "userAgentOverride";
  local_f0._0_4_ = 0x11;
                    /* try { // try from 00bc18b0 to 00bc18c7 has its CatchHandler @ 00bc77bc */
  FUN_008cd3e0(param_1 + 0x1c4,param_2,&local_f8,&local_88,0);
  param_1[0x1cd] = 0;
  param_1[0x1c4] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x16;
  local_f8 = "0,8,9,3,102,18,103,109";
                    /* try { // try from 00bc18f4 to 00bc18ff has its CatchHandler @ 00bc77ac */
  FUN_0121c414(&local_88,&local_f8);
  local_f8 = "allCodecs";
  local_f0._0_4_ = 9;
                    /* try { // try from 00bc1918 to 00bc192f has its CatchHandler @ 00bc779c */
  FUN_008cd3e0(param_1 + 0x1ce,param_2,&local_f8,&local_88,1);
  param_1[0x1ce] = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 6;
  local_f8 = "99,108";
                    /* try { // try from 00bc1958 to 00bc1963 has its CatchHandler @ 00bc778c */
  FUN_0121c414(&local_88,&local_f8);
  local_f8 = "allVideoCodecs";
  local_f0._0_4_ = 0xe;
                    /* try { // try from 00bc197c to 00bc1993 has its CatchHandler @ 00bc777c */
  FUN_008cd3e0(param_1 + 0x1d7,param_2,&local_f8,&local_88,1);
  param_1[0x1d7] = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x21;
  local_f8 = "https://providers.acrobits.cz/api";
                    /* try { // try from 00bc19bc to 00bc19c7 has its CatchHandler @ 00bc776c */
  FUN_0121c414(&local_88,&local_f8);
  local_f8 = "providerAPI";
  local_f0._0_4_ = 0xb;
                    /* try { // try from 00bc19e0 to 00bc19f7 has its CatchHandler @ 00bc775c */
  FUN_008cd3e0(param_1 + 0x1e0,param_2,&local_f8,&local_88,1);
  param_1[0x1e0] = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(&local_88);
  local_f8 = "vmcheck";
  local_f0._0_4_ = 7;
                    /* try { // try from 00bc1a24 to 00bc1a3b has its CatchHandler @ 00bc774c */
  FUN_008cc8c0(param_1 + 0x1e9,param_2,&local_f8,0,1);
  param_1[0x1e9] = &PTR_FUN_013ca828;
  local_f8 = "dtmfDuration";
  local_f0._0_4_ = 0xc;
                    /* try { // try from 00bc1a60 to 00bc1a77 has its CatchHandler @ 00bc773c */
  FUN_008e39f0(param_1 + 0x1f2,param_2,&local_f8,0xfa,0);
  param_1[0x1fb] = 0;
  param_1[0x1f2] = &PTR_FUN_013cb420;
  local_f8 = "dtmfGap";
  local_f0._0_4_ = 7;
                    /* try { // try from 00bc1aa0 to 00bc1ab7 has its CatchHandler @ 00bc772c */
  FUN_008e39f0(param_1 + 0x1fc,param_2,&local_f8,0x7d,0);
  param_1[0x1fc] = &PTR_FUN_013cb420;
  param_1[0x205] = 0;
  local_f0._0_4_ = 9;
  local_f8 = "dtmfPause";
                    /* try { // try from 00bc1adc to 00bc1af3 has its CatchHandler @ 00bc771c */
  FUN_008e39f0(param_1 + 0x206,param_2,&local_f8,1000,0);
  param_1[0x206] = &PTR_FUN_013cb420;
  param_1[0x20f] = 0;
  local_f0._0_4_ = 0xd;
  local_f8 = "dtmfAmplitude";
                    /* try { // try from 00bc1b18 to 00bc1b2f has its CatchHandler @ 00bc770c */
  FUN_008e39f0(param_1 + 0x210,param_2,&local_f8,0x2000,0);
  param_1[0x210] = &PTR_FUN_013cb420;
  param_1[0x219] = 0;
  local_f0._0_4_ = 0x11;
  local_f8 = "forwardingEnabled";
                    /* try { // try from 00bc1b54 to 00bc1b6b has its CatchHandler @ 00bc76fc */
  FUN_008cc8c0(param_1 + 0x21a,param_2,&local_f8,0,0);
  param_1[0x223] = 0;
  param_1[0x21a] = &PTR_FUN_013ca698;
  local_88 = (char *)((long)&local_80 + 4);
  local_f0._0_4_ = 0x10;
  local_80 = 0;
  local_f8 = "forwardingNumber";
                    /* try { // try from 00bc1ba8 to 00bc1bbf has its CatchHandler @ 00bc76e4 */
  FUN_008cd3e0(param_1 + 0x224,param_2,&local_f8,&local_88,0);
  param_1[0x22d] = 0;
  param_1[0x224] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0xf;
  local_f8 = "adhocForwarding";
                    /* try { // try from 00bc1bf4 to 00bc1c0b has its CatchHandler @ 00bc76d4 */
  FUN_008cc8c0(param_1 + 0x22e,param_2,&local_f8,0,0);
  param_1[0x237] = 0;
  param_1[0x22e] = &PTR_FUN_013ca698;
  local_f0._0_4_ = 0xc;
  local_f8 = "showAcrobits";
                    /* try { // try from 00bc1c38 to 00bc1c4f has its CatchHandler @ 00bc76c4 */
  FUN_008cc8c0(param_1 + 0x238,param_2,&local_f8,1,0);
  param_1[0x238] = &PTR_FUN_013ca698;
  param_1[0x241] = 0;
  local_f0._0_4_ = 0xb;
  local_f8 = "verifyCerts";
                    /* try { // try from 00bc1c74 to 00bc1c8b has its CatchHandler @ 00bc76b4 */
  FUN_008cc8c0(param_1 + 0x242,param_2,&local_f8,1,0);
  param_1[0x242] = &PTR_FUN_013ca698;
  param_1[0x24b] = 0;
  local_f0._0_4_ = 0x10;
  local_f8 = "preferBase256Sas";
                    /* try { // try from 00bc1cb0 to 00bc1cc7 has its CatchHandler @ 00bc76a4 */
  FUN_008cc8c0(param_1 + 0x24c,param_2,&local_f8,1,0);
  param_1[0x24c] = &PTR_FUN_013ca698;
  param_1[0x255] = 0;
  local_f0._0_4_ = 4;
  local_f8 = &DAT_002ab56c;
                    /* try { // try from 00bc1ce4 to 00bc1cef has its CatchHandler @ 00bc7694 */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc1cf0 to 00bc1cf7 has its CatchHandler @ 00bc7684 */
  pvVar2 = operator_new(0x18);
  local_e8 = &DAT_002ab56c;
  local_f0._0_4_ = 3;
  local_f8 = &DAT_0029c8e9;
  local_e0._0_4_ = 4;
  local_d8 = "ultra";
  local_d0 = 5;
  local_c8 = "custom";
  local_c0 = 6;
                    /* try { // try from 00bc1d44 to 00bc1d4f has its CatchHandler @ 00bc7670 */
  FUN_008cd74c(pvVar2,&local_f8,4);
  local_f0._0_4_ = 0x1b;
  local_f8 = "zrtpAcceptableSecurityLevel";
                    /* try { // try from 00bc1d6c to 00bc1d83 has its CatchHandler @ 00bc7658 */
  FUN_008cd3e0(param_1 + 0x256,param_2,&local_f8,&local_88,0);
  param_1[0x25f] = pvVar2;
  param_1[0x256] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x1b;
  local_f8 = "keyAgreementEnablePreShared";
                    /* try { // try from 00bc1db4 to 00bc1dcb has its CatchHandler @ 00bc7648 */
  FUN_008cc8c0(param_1 + 0x260,param_2,&local_f8,0,0);
  param_1[0x269] = 0;
  param_1[0x260] = &PTR_FUN_013ca698;
  local_f0._0_4_ = 0x15;
  local_f8 = "keyAgreementEnableECC";
                    /* try { // try from 00bc1df8 to 00bc1e0f has its CatchHandler @ 00bc7638 */
  FUN_008cc8c0(param_1 + 0x26a,param_2,&local_f8,0,0);
  param_1[0x26a] = &PTR_FUN_013ca698;
  param_1[0x273] = 0;
  local_f0._0_4_ = 0x1a;
  local_f8 = "zrtpMaxRetransmissionCount";
                    /* try { // try from 00bc1e34 to 00bc1e4b has its CatchHandler @ 00bc7628 */
  FUN_008e39f0(param_1 + 0x274,param_2,&local_f8,10,0);
  param_1[0x27d] = 0;
  param_1[0x274] = &PTR_FUN_013cb420;
  local_f0._0_4_ = 0x12;
  local_f8 = "zrtProtocolTimeout";
                    /* try { // try from 00bc1e78 to 00bc1e8f has its CatchHandler @ 00bc7618 */
  FUN_008e39f0(param_1 + 0x27e,param_2,&local_f8,0xf,0);
  param_1[0x27e] = &PTR_FUN_013cb420;
  param_1[0x287] = 0;
  local_f0._0_4_ = 10;
  local_f8 = "noDNSCache";
                    /* try { // try from 00bc1eb4 to 00bc1ecb has its CatchHandler @ 00bc7608 */
  FUN_008cc8c0(param_1 + 0x288,param_2,&local_f8,0,0);
  param_1[0x291] = 0;
  param_1[0x288] = &PTR_FUN_013ca698;
  local_f0._0_4_ = 0x15;
  local_f8 = "useLegacyRtpUdpSocket";
                    /* try { // try from 00bc1ef8 to 00bc1f0f has its CatchHandler @ 00bc75f8 */
  FUN_008cc8c0(param_1 + 0x292,param_2,&local_f8,0,0);
  param_1[0x292] = &PTR_FUN_013ca698;
  param_1[0x29b] = 0;
  local_f0._0_4_ = 10;
  local_f8 = "rtpTosByte";
                    /* try { // try from 00bc1f34 to 00bc1f4b has its CatchHandler @ 00bc75e8 */
  FUN_008e39f0(param_1 + 0x29c,param_2,&local_f8,0xb8,0);
  param_1[0x2a5] = 0;
  param_1[0x29c] = &PTR_FUN_013cb420;
  local_f0._0_4_ = 0xf;
  local_f8 = "videoRtpTosByte";
                    /* try { // try from 00bc1f78 to 00bc1f8f has its CatchHandler @ 00bc75d8 */
  FUN_008e39f0(param_1 + 0x2a6,param_2,&local_f8,0x88,0);
  param_1[0x2a6] = &PTR_FUN_013cb420;
  param_1[0x2af] = 0;
  local_f0._0_4_ = 0xb;
  local_f8 = "rtcpTosByte";
                    /* try { // try from 00bc1fb4 to 00bc1fcb has its CatchHandler @ 00bc75c8 */
  FUN_008e39f0(param_1 + 0x2b0,param_2,&local_f8,0x68,0);
  param_1[0x2b0] = &PTR_FUN_013cb420;
  param_1[0x2b9] = 0;
  local_f0._0_4_ = 10;
  local_f8 = "sipTosByte";
                    /* try { // try from 00bc1ff0 to 00bc2007 has its CatchHandler @ 00bc75b8 */
  FUN_008e39f0(param_1 + 0x2ba,param_2,&local_f8,0,0);
  param_1[0x2ba] = &PTR_FUN_013cb420;
  param_1[0x2c3] = 0;
  local_88 = (char *)CONCAT44(local_88._4_4_,1);
                    /* try { // try from 00bc2018 to 00bc201f has its CatchHandler @ 00bc75a8 */
  pvVar2 = operator_new(0x18);
  local_f8 = &DAT_00296365;
  local_f0._0_4_ = 4;
  local_e8 = "keepAwake";
  local_e0._0_4_ = 9;
  local_d8 = &DAT_002ad1ae;
  local_d0 = 3;
  local_c0 = 9;
  local_c8 = "localPush";
                    /* try { // try from 00bc2084 to 00bc208f has its CatchHandler @ 00bc7594 */
  FUN_008cd74c(pvVar2,&local_f8,4);
  local_f0._0_4_ = 3;
  local_f8 = &DAT_0028b1ba;
                    /* try { // try from 00bc20ac to 00bc20c3 has its CatchHandler @ 00bc757c */
  FUN_00bcb334(param_1 + 0x2c4,param_2,&local_f8,&local_88,0);
  param_1[0x2cd] = pvVar2;
  param_1[0x2c4] = &PTR_FUN_013cb760;
  local_f0._0_4_ = 0xb;
  local_f8 = "bnsIncoming";
                    /* try { // try from 00bc20f0 to 00bc2107 has its CatchHandler @ 00bc756c */
  FUN_008cc8c0(param_1 + 0x2ce,param_2,&local_f8,1,0);
  param_1[0x2d7] = 0;
  local_f0._0_4_ = 0xb;
  param_1[0x2ce] = &PTR_FUN_013ca698;
  local_f8 = "bnsOutgoing";
                    /* try { // try from 00bc2130 to 00bc2147 has its CatchHandler @ 00bc755c */
  FUN_008cc8c0(param_1 + 0x2d8,param_2,&local_f8,1,0);
  param_1[0x2d8] = &PTR_FUN_013ca698;
  param_1[0x2e1] = 0;
  local_f0._0_4_ = 0x13;
  local_f8 = "playDTMFEvenIfMuted";
                    /* try { // try from 00bc216c to 00bc2183 has its CatchHandler @ 00bc754c */
  FUN_008cc8c0(param_1 + 0x2e2,param_2,&local_f8,0,0);
  param_1[0x2e2] = &PTR_FUN_013ca698;
  param_1[0x2eb] = 0;
  local_f0._0_4_ = 4;
  local_f8 = &DAT_002b1a3a;
                    /* try { // try from 00bc21a8 to 00bc21bf has its CatchHandler @ 00bc753c */
  FUN_00bcb650(0x3f800000,param_1 + 0x2ec,param_2,&local_f8,0);
  param_1[0x2f5] = 0;
  param_1[0x2ec] = &PTR_FUN_013cb710;
  local_f8 = "videoSpeakerMode";
  local_f0._0_4_ = 0x10;
                    /* try { // try from 00bc21ec to 00bc2203 has its CatchHandler @ 00bc752c */
  FUN_008cc8c0(param_1 + 0x2f6,param_2,&local_f8,1,0);
  param_1[0x2ff] = 0;
  param_1[0x2f6] = &PTR_FUN_013ca698;
  local_f8 = "audioPacketFragmentation";
  local_f0._0_4_ = 0x18;
                    /* try { // try from 00bc2230 to 00bc2247 has its CatchHandler @ 00bc751c */
  FUN_008e39f0(param_1 + 0x300,param_2,&local_f8,0,0);
  param_1[0x309] = 0;
  param_1[0x300] = &PTR_FUN_013cb420;
  local_f8 = "allowWebViewPermissions";
  local_f0._0_4_ = 0x17;
                    /* try { // try from 00bc2274 to 00bc228b has its CatchHandler @ 00bc750c */
  FUN_008cc8c0(param_1 + 0x30a,param_2,&local_f8,0,0);
  param_1[0x313] = 0;
  param_1[0x30a] = &PTR_FUN_013ca698;
  local_f8 = "always";
  local_f0._0_4_ = 6;
                    /* try { // try from 00bc22b0 to 00bc22bb has its CatchHandler @ 00bc74fc */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc22bc to 00bc22c3 has its CatchHandler @ 00bc74ec */
  pvVar2 = operator_new(0x18);
  local_f8 = "always";
  local_e8 = &DAT_002b7419;
  local_f0._0_4_ = 6;
  local_e0._0_4_ = 4;
  local_d0 = 3;
  local_d8 = &DAT_002ad1ae;
                    /* try { // try from 00bc2304 to 00bc230f has its CatchHandler @ 00bc74d8 */
  FUN_008cd74c(pvVar2,&local_f8,3);
  local_f0._0_4_ = 6;
  local_f8 = "pgMode";
                    /* try { // try from 00bc2328 to 00bc233f has its CatchHandler @ 00bc74c0 */
  FUN_008cd3e0(param_1 + 0x314,param_2,&local_f8,&local_88,0);
  param_1[0x31d] = pvVar2;
  param_1[0x314] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 4;
  local_f8 = &DAT_002851a2;
                    /* try { // try from 00bc236c to 00bc2377 has its CatchHandler @ 00bc74b0 */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc2378 to 00bc237f has its CatchHandler @ 00bc74a0 */
  pvVar2 = operator_new(0x18);
  local_e8 = &DAT_002851a2;
  local_f0._0_4_ = 4;
  local_f8 = &DAT_0027f3d1;
  local_e0._0_4_ = 4;
  local_d0 = 5;
  local_d8 = "music";
  local_c8 = "holdWithMusic";
  local_c0 = 0xd;
  local_b8 = "silentHold";
  local_b0 = 10;
  local_a0 = 7;
  local_a8 = "message";
                    /* try { // try from 00bc23f0 to 00bc23fb has its CatchHandler @ 00bc748c */
  FUN_008cd74c(pvVar2,&local_f8,6);
  local_f0._0_4_ = 0x1b;
  local_f8 = "gsmCallInterruptionBehavior";
                    /* try { // try from 00bc2418 to 00bc242f has its CatchHandler @ 00bc7474 */
  FUN_008cd3e0(param_1 + 0x31e,param_2,&local_f8,&local_88,0);
  param_1[0x327] = pvVar2;
  param_1[0x31e] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 4;
  local_f8 = &DAT_0027f3d1;
                    /* try { // try from 00bc245c to 00bc2467 has its CatchHandler @ 00bc7464 */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc2468 to 00bc246f has its CatchHandler @ 00bc7454 */
  pvVar2 = operator_new(0x18);
  local_f8 = &DAT_0027f3d1;
  local_e8 = "reject";
  local_f0._0_4_ = 4;
  local_e0._0_4_ = 6;
                    /* try { // try from 00bc249c to 00bc24a7 has its CatchHandler @ 00bc7440 */
  FUN_008cd74c(pvVar2,&local_f8,2);
  local_f0._0_4_ = 0x1b;
  local_f8 = "sipCallInterruptionBehavior";
                    /* try { // try from 00bc24c4 to 00bc24db has its CatchHandler @ 00bc7428 */
  FUN_008cd3e0(param_1 + 0x328,param_2,&local_f8,&local_88,0);
  param_1[0x331] = pvVar2;
  param_1[0x328] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 7;
  local_f8 = "ringing";
                    /* try { // try from 00bc2508 to 00bc2513 has its CatchHandler @ 00bc7418 */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc2514 to 00bc251b has its CatchHandler @ 00bc7408 */
  pvVar2 = operator_new(0x18);
  local_f8 = "ringing";
  local_e8 = "answered";
  local_f0._0_4_ = 7;
  local_e0 = (void *)CONCAT44(local_e0._4_4_,8);
                    /* try { // try from 00bc2540 to 00bc254b has its CatchHandler @ 00bc73f4 */
  FUN_008cd74c(pvVar2,&local_f8,2);
  local_f0._0_4_ = 0x14;
  local_f8 = "gsmInterruptionEvent";
                    /* try { // try from 00bc2568 to 00bc257f has its CatchHandler @ 00bc73dc */
  FUN_008cd3e0(param_1 + 0x332,param_2,&local_f8,&local_88,0);
  param_1[0x33b] = pvVar2;
  param_1[0x332] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f8 = (char *)&DAT_002bc31a;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
                    /* try { // try from 00bc25a0 to 00bc25ab has its CatchHandler @ 00bc73cc */
  FUN_0121c414(&local_88,&local_f8);
  local_f0 = (void *)CONCAT44(local_f0._4_4_,0x13);
  local_f8 = "gsmInterruptionTone";
                    /* try { // try from 00bc25c8 to 00bc25e3 has its CatchHandler @ 00bc73bc */
  FUN_008cd3e0(param_1 + 0x33c,param_2,&local_f8,&local_88,0);
  param_1[0x345] = 0;
  param_1[0x33c] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f8 = (char *)((long)&local_f0 + 4);
  local_e8 = (void *)0x0;
  local_e0 = (void *)0x0;
  local_f0 = (void *)0x0;
  local_80 = CONCAT44(local_80._4_4_,0x12);
  local_88 = "gsmInterruptionMsg";
                    /* try { // try from 00bc2624 to 00bc263b has its CatchHandler @ 00bc7398 */
  FUN_00bcb944(param_1 + 0x346,param_2,&local_88,&local_f8,0);
  param_1[0x34f] = 0;
  param_1[0x346] = &PTR_FUN_013cb6c0;
  if ((int)local_e0 != 0) {
    iVar1 = (int)local_e0 + -1;
    local_e0 = (void *)CONCAT44(local_e0._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_e8 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_e0;
      local_e0._4_4_ = (int)((ulong)local_e0 >> 0x20);
      local_e0 = (void *)CONCAT44(local_e0._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_e8 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_e0._4_4_ != 0) {
    memset(local_e8,0,(long)local_e0._4_4_ << 4);
  }
  if (local_e8 != (void *)0x0) {
    operator_delete__(local_e8);
  }
  local_e8 = (char *)0xffffffffffffffff;
  local_e0 = (void *)0x3fffffff7fffffff;
  FUN_0121c4d4(&local_f8);
  local_f0._0_4_ = 7;
  local_f8 = "noFlags";
                    /* try { // try from 00bc26e8 to 00bc26ff has its CatchHandler @ 00bc7388 */
  FUN_008cc8c0(param_1 + 0x350,param_2,&local_f8,0,1);
  local_f8 = (char *)&DAT_002bc31a;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
  param_1[0x350] = &PTR_FUN_013ca828;
                    /* try { // try from 00bc2714 to 00bc271f has its CatchHandler @ 00bc7378 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x13;
  local_f8 = "callInterceptPrefix";
                    /* try { // try from 00bc273c to 00bc2753 has its CatchHandler @ 00bc7368 */
  FUN_008cd3e0(param_1 + 0x359,param_2,&local_f8,&local_88,0);
  param_1[0x362] = 0;
  param_1[0x359] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0xd;
  local_f8 = "autoSendVideo";
                    /* try { // try from 00bc2788 to 00bc279f has its CatchHandler @ 00bc7358 */
  FUN_008cc8c0(param_1 + 0x363,param_2,&local_f8,0,0);
  param_1[0x36c] = 0;
  param_1[0x363] = &PTR_FUN_013ca698;
  local_f0._0_4_ = 0x10;
  local_f8 = "autoReceiveVideo";
                    /* try { // try from 00bc27cc to 00bc27e3 has its CatchHandler @ 00bc7348 */
  FUN_008cc8c0(param_1 + 0x36d,param_2,&local_f8,1,0);
  param_1[0x36d] = &PTR_FUN_013ca698;
  param_1[0x376] = 0;
  local_f0._0_4_ = 0xd;
  local_f8 = "sipisDisabled";
                    /* try { // try from 00bc2808 to 00bc281f has its CatchHandler @ 00bc7338 */
  FUN_008cc8c0(param_1 + 0x377,param_2,&local_f8,0,1);
  local_f8 = (char *)&DAT_002bc31a;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
  param_1[0x377] = &PTR_FUN_013ca828;
                    /* try { // try from 00bc2834 to 00bc283f has its CatchHandler @ 00bc7328 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0xf;
  local_f8 = "pushAppIdPrefix";
                    /* try { // try from 00bc285c to 00bc2873 has its CatchHandler @ 00bc7318 */
  FUN_008cd3e0(param_1 + 0x380,param_2,&local_f8,&local_88,1);
  param_1[0x380] = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x18;
  local_f8 = "pushNotificationsEnabled";
                    /* try { // try from 00bc28a4 to 00bc28bb has its CatchHandler @ 00bc7308 */
  FUN_008cc8c0(param_1 + 0x389,param_2,&local_f8,1,1);
  local_f0._0_4_ = 0xf;
  param_1[0x389] = &PTR_FUN_013ca828;
  local_f8 = "allowAutoAnswer";
                    /* try { // try from 00bc28e4 to 00bc28fb has its CatchHandler @ 00bc72f8 */
  FUN_008cc8c0(param_1 + 0x392,param_2,&local_f8,0,0);
  param_1[0x39b] = 0;
  param_1[0x392] = &PTR_FUN_013ca698;
  local_f8 = "retryAfterForbidden";
  local_f0._0_4_ = 0x13;
                    /* try { // try from 00bc2928 to 00bc293f has its CatchHandler @ 00bc72e8 */
  FUN_008cc8c0(param_1 + 0x39c,param_2,&local_f8,1,1);
  local_f8 = (char *)&DAT_002bc31a;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
  param_1[0x39c] = &PTR_FUN_013ca828;
                    /* try { // try from 00bc2958 to 00bc2963 has its CatchHandler @ 00bc72d4 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0 = (void *)CONCAT44(local_f0._4_4_,7);
  local_f8 = "mohTone";
                    /* try { // try from 00bc2980 to 00bc299b has its CatchHandler @ 00bc72c4 */
  FUN_008cd3e0(param_1 + 0x3a5,param_2,&local_f8,&local_88,0);
  param_1[0x3ae] = 0;
  param_1[0x3a5] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f8 = (char *)((long)&local_f0 + 4);
  local_e8 = (void *)0x0;
  local_e0 = (void *)0x0;
  local_80 = CONCAT44(local_80._4_4_,7);
  local_f0 = (void *)0x0;
  local_88 = "mohFile";
                    /* try { // try from 00bc29d8 to 00bc29ef has its CatchHandler @ 00bc729c */
  FUN_00bcb944(param_1 + 0x3af,param_2,&local_88,&local_f8,0);
  param_1[0x3af] = &PTR_FUN_013cb6c0;
  param_1[0x3b8] = 0;
  if ((int)local_e0 != 0) {
    iVar1 = (int)local_e0 + -1;
    local_e0 = (void *)CONCAT44(local_e0._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_e8 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_e0;
      local_e0._4_4_ = (int)((ulong)local_e0 >> 0x20);
      local_e0 = (void *)CONCAT44(local_e0._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_e8 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_e0._4_4_ != 0) {
    memset(local_e8,0,(long)local_e0._4_4_ << 4);
  }
  if (local_e8 != (void *)0x0) {
    operator_delete__(local_e8);
  }
  local_e0 = (void *)0x3fffffff7fffffff;
  local_e8 = (char *)0xffffffffffffffff;
  FUN_0121c4d4(&local_f8);
  local_f0._0_4_ = 0x12;
  local_f8 = "musicOnHoldEnabled";
                    /* try { // try from 00bc2a94 to 00bc2aab has its CatchHandler @ 00bc7288 */
  FUN_008cc8c0(param_1 + 0x3b9,param_2,&local_f8,0,0);
  param_1[0x3c2] = 0;
  param_1[0x3b9] = &PTR_FUN_013ca698;
  local_f8 = "maxNumberOfConcurrentCalls";
  local_f0._0_4_ = 0x1a;
                    /* try { // try from 00bc2ad8 to 00bc2aef has its CatchHandler @ 00bc7274 */
  FUN_008e39f0(param_1 + 0x3c3,param_2,&local_f8,0,1);
  local_88 = (char *)((long)&local_80 + 4);
  param_1[0x3c3] = &PTR_FUN_013dcbe0;
  local_80 = 0;
  local_f0._0_4_ = 0xe;
  local_f8 = "activationCode";
                    /* try { // try from 00bc2b28 to 00bc2b3f has its CatchHandler @ 00bc7258 */
  FUN_008cd3e0(param_1 + 0x3cc,param_2,&local_f8,&local_88,1);
  param_1[0x3cc] = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 10;
  local_f8 = "isBusiness";
                    /* try { // try from 00bc2b70 to 00bc2b87 has its CatchHandler @ 00bc7244 */
  FUN_008cc8c0(param_1 + 0x3d5,param_2,&local_f8,0,1);
  local_f0._0_4_ = 5;
  param_1[0x3d5] = &PTR_FUN_013ca828;
  local_f8 = "norec";
                    /* try { // try from 00bc2bb0 to 00bc2bc7 has its CatchHandler @ 00bc7230 */
  FUN_008cc8c0(param_1 + 0x3de,param_2,&local_f8,0,0);
  param_1[999] = 0;
  param_1[0x3de] = &PTR_FUN_013ca698;
                    /* try { // try from 00bc2bd8 to 00bc2bdf has its CatchHandler @ 00bc721c */
  FUN_00b6e968(&local_88);
  local_f0._0_4_ = 0x16;
  local_f8 = "tlsEnabledCipherSuites";
                    /* try { // try from 00bc2bfc to 00bc2c13 has its CatchHandler @ 00bc720c */
  FUN_008cd3e0(param_1 + 1000,param_2,&local_f8,&local_88,0);
  param_1[1000] = &PTR_FUN_013ca738;
  param_1[0x3f1] = 0;
  FUN_0121c4d4(&local_88);
  local_108 = (undefined4 *)((long)&local_100 + 4);
  local_100 = 0;
                    /* try { // try from 00bc2c34 to 00bc2c3f has its CatchHandler @ 00bc71f0 */
  FUN_00b6efac(&local_88,&local_108);
  local_f0._0_4_ = 0x17;
  local_f8 = "tlsDisabledCipherSuites";
                    /* try { // try from 00bc2c5c to 00bc2c73 has its CatchHandler @ 00bc71e0 */
  FUN_008cd3e0(param_1 + 0x3f2,param_2,&local_f8,&local_88,0);
  param_1[0x3f2] = &PTR_FUN_013ca738;
  param_1[0x3fb] = 0;
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_108);
                    /* try { // try from 00bc2c8c to 00bc2c93 has its CatchHandler @ 00bc71cc */
  FUN_00b6f1cc(&local_88);
  local_f0._0_4_ = 0x1d;
  local_f8 = "tlsEnabledNamedEllipticCurves";
                    /* try { // try from 00bc2cb0 to 00bc2cc7 has its CatchHandler @ 00bc71bc */
  FUN_008cd3e0(param_1 + 0x3fc,param_2,&local_f8,&local_88,0);
  param_1[0x3fc] = &PTR_FUN_013ca738;
  param_1[0x405] = 0;
  FUN_0121c4d4(&local_88);
  local_108 = (undefined4 *)((long)&local_100 + 4);
  local_100 = 0;
                    /* try { // try from 00bc2ce8 to 00bc2cf3 has its CatchHandler @ 00bc71a0 */
  FUN_00b6f810(&local_88,&local_108);
  local_f0 = (void *)CONCAT44(local_f0._4_4_,0x1e);
  local_f8 = "tlsDisabledNamedEllipticCurves";
                    /* try { // try from 00bc2d10 to 00bc2d27 has its CatchHandler @ 00bc7190 */
  FUN_008cd3e0(param_1 + 0x406,param_2,&local_f8,&local_88,0);
  param_1[0x406] = &PTR_FUN_013ca738;
  param_1[0x40f] = 0;
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_108);
                    /* try { // try from 00bc2d40 to 00bc2d47 has its CatchHandler @ 00bc717c */
  FUN_010a9304(&local_f8);
  local_80 = CONCAT44(local_80._4_4_,0xd);
  local_88 = "minRsaKeySize";
                    /* try { // try from 00bc2d68 to 00bc2d7b has its CatchHandler @ 00bc7160 */
  FUN_008e39f0(param_1 + 0x410,param_2,&local_88,local_d0,0);
  param_1[0x419] = 0;
  param_1[0x410] = &PTR_FUN_013cb420;
  if ((int)local_d8 != 0) {
    iVar1 = (int)local_d8 + -1;
    local_d8 = (char *)CONCAT44(local_d8._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_e0 + (long)iVar1 * 0x18));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_d8;
      local_d8._4_4_ = (int)((ulong)local_d8 >> 0x20);
      local_d8 = (char *)CONCAT44(local_d8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_e0 + (lVar4 + -1) * 0x18));
    }
  }
  if (local_d8._4_4_ != 0) {
    memset(local_e0,0,(long)local_d8._4_4_ * 0x18);
  }
  if (local_e0 != (void *)0x0) {
    operator_delete__(local_e0);
  }
  local_d8 = (char *)0x3fffffff7fffffff;
  local_e0 = (void *)0xffffffffffffffff;
  if ((int)local_e8 != 0) {
    iVar1 = (int)local_e8 + -1;
    local_e8 = (char *)CONCAT44(local_e8._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_f0 + (long)iVar1 * 0x18));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_e8;
      local_e8._4_4_ = (int)((ulong)local_e8 >> 0x20);
      local_e8 = (char *)CONCAT44(local_e8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_f0 + (lVar4 + -1) * 0x18));
    }
  }
  if (local_e8._4_4_ != 0) {
    memset(local_f0,0,(long)local_e8._4_4_ * 0x18);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete__(local_f0);
  }
                    /* try { // try from 00bc2e78 to 00bc2e7f has its CatchHandler @ 00bc714c */
  FUN_010a9304(&local_f8);
  local_80 = CONCAT44(local_80._4_4_,0xc);
  local_88 = "minDhKeySize";
                    /* try { // try from 00bc2ea0 to 00bc2eb3 has its CatchHandler @ 00bc7130 */
  FUN_008e39f0(param_1 + 0x41a,param_2,&local_88,(ulong)local_c8 & 0xffffffff,0);
  param_1[0x423] = 0;
  param_1[0x41a] = &PTR_FUN_013cb420;
  if ((int)local_d8 != 0) {
    iVar1 = (int)local_d8 + -1;
    local_d8 = (char *)CONCAT44(local_d8._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_e0 + (long)iVar1 * 0x18));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_d8;
      local_d8._4_4_ = (int)((ulong)local_d8 >> 0x20);
      local_d8 = (char *)CONCAT44(local_d8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_e0 + (lVar4 + -1) * 0x18));
    }
  }
  if (local_d8._4_4_ != 0) {
    memset(local_e0,0,(long)local_d8._4_4_ * 0x18);
  }
  if (local_e0 != (void *)0x0) {
    operator_delete__(local_e0);
  }
  local_d8 = (char *)0x3fffffff7fffffff;
  local_e0 = (void *)0xffffffffffffffff;
  if ((int)local_e8 != 0) {
    iVar1 = (int)local_e8 + -1;
    local_e8 = (char *)CONCAT44(local_e8._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_f0 + (long)iVar1 * 0x18));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_e8;
      local_e8._4_4_ = (int)((ulong)local_e8 >> 0x20);
      local_e8 = (char *)CONCAT44(local_e8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_f0 + (lVar4 + -1) * 0x18));
    }
  }
  if (local_e8._4_4_ != 0) {
    memset(local_f0,0,(long)local_e8._4_4_ * 0x18);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete__(local_f0);
  }
  local_f0._0_4_ = 3;
  local_f8 = &DAT_0029c8ed;
                    /* try { // try from 00bc2fc4 to 00bc2fcf has its CatchHandler @ 00bc711c */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0xd;
  local_f8 = "minTlsVersion";
                    /* try { // try from 00bc2ff0 to 00bc3007 has its CatchHandler @ 00bc7108 */
  FUN_008cd3e0(param_1 + 0x424,param_2,&local_f8,&local_88,0);
  param_1[0x424] = &PTR_FUN_013ca738;
  param_1[0x42d] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 3;
  local_f8 = &DAT_00299c77;
                    /* try { // try from 00bc302c to 00bc3037 has its CatchHandler @ 00bc70f0 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0xd;
  local_f8 = "maxTlsVersion";
                    /* try { // try from 00bc3054 to 00bc306b has its CatchHandler @ 00bc70e0 */
  FUN_008cd3e0(param_1 + 0x42e,param_2,&local_f8,&local_88,0);
  param_1[0x42e] = &PTR_FUN_013ca738;
  param_1[0x437] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x10;
  local_f8 = "useSecureStorage";
                    /* try { // try from 00bc3098 to 00bc30af has its CatchHandler @ 00bc70c8 */
  FUN_008cc8c0(param_1 + 0x438,param_2,&local_f8,1,0);
  param_1[0x441] = 0;
  param_1[0x438] = &PTR_FUN_013ca698;
  local_f8 = "rateAppEnabled";
  local_f0._0_4_ = 0xe;
                    /* try { // try from 00bc30dc to 00bc30f3 has its CatchHandler @ 00bc70b0 */
  FUN_008cc8c0(param_1 + 0x442,param_2,&local_f8,0,1);
  local_f0._0_4_ = 0x12;
  param_1[0x442] = &PTR_FUN_013ca828;
  local_f8 = "rateAfterCallCount";
                    /* try { // try from 00bc311c to 00bc3133 has its CatchHandler @ 00bc7098 */
  FUN_008e39f0(param_1 + 1099,param_2,&local_f8,10,1);
  local_f0._0_4_ = 0x1b;
  param_1[1099] = &PTR_FUN_013dcbe0;
  local_f8 = "allowCallsWithoutMicrophone";
                    /* try { // try from 00bc315c to 00bc3173 has its CatchHandler @ 00bc7080 */
  FUN_008cc8c0(param_1 + 0x454,param_2,&local_f8,1,0);
  param_1[0x45d] = 0;
  param_1[0x454] = &PTR_FUN_013ca698;
  local_f0._0_4_ = 0x12;
  local_f8 = "externalBrowserTab";
                    /* try { // try from 00bc31a0 to 00bc31b7 has its CatchHandler @ 00bc7068 */
  FUN_008cc8c0(param_1 + 0x45e,param_2,&local_f8,0,0);
  param_1[0x45e] = &PTR_FUN_013ca698;
  param_1[0x467] = 0;
  local_f0._0_4_ = 9;
  local_f8 = "smartOnly";
                    /* try { // try from 00bc31d4 to 00bc31df has its CatchHandler @ 00bc7050 */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc31e0 to 00bc31e7 has its CatchHandler @ 00bc7040 */
  pvVar2 = operator_new(0x18);
  local_f8 = "smartOnly";
  local_f0._0_4_ = 9;
  local_e8 = "excludeLong";
  local_e0._0_4_ = 0xb;
  local_d0 = 8;
  local_d8 = "allowAll";
                    /* try { // try from 00bc3220 to 00bc322b has its CatchHandler @ 00bc702c */
  FUN_008cd74c(pvVar2,&local_f8,3);
  local_f0._0_4_ = 0x18;
  local_f8 = "smartContactsVideoFilter";
                    /* try { // try from 00bc3248 to 00bc325f has its CatchHandler @ 00bc7014 */
  FUN_008cd3e0(param_1 + 0x468,param_2,&local_f8,&local_88,0);
  param_1[0x468] = &PTR_FUN_013ca738;
  param_1[0x471] = pvVar2;
  FUN_0121c4d4(&local_88);
  local_88 = (char *)((long)&local_80 + 4);
  local_80 = 0;
  local_f0._0_4_ = 9;
  local_f8 = "sentryDsn";
                    /* try { // try from 00bc32a4 to 00bc32bb has its CatchHandler @ 00bc6ff4 */
  FUN_008cd3e0(param_1 + 0x472,param_2,&local_f8,&local_88,1);
  param_1[0x472] = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 4;
  local_f8 = &DAT_0027f3d1;
                    /* try { // try from 00bc32e4 to 00bc32ef has its CatchHandler @ 00bc6fdc */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc32f0 to 00bc32f7 has its CatchHandler @ 00bc6fcc */
  pvVar2 = operator_new(0x18);
  local_f8 = &DAT_0027f3d1;
  local_e8 = &DAT_00290498;
  local_f0._0_4_ = 4;
  local_e0._0_4_ = 3;
                    /* try { // try from 00bc3324 to 00bc332f has its CatchHandler @ 00bc6fb8 */
  FUN_008cd74c(pvVar2,&local_f8,2);
  local_f0._0_4_ = 0xe;
  local_f8 = "invitationMode";
                    /* try { // try from 00bc334c to 00bc3363 has its CatchHandler @ 00bc6fa0 */
  FUN_008cd3e0(param_1 + 0x47b,param_2,&local_f8,&local_88,0);
  param_1[0x47b] = &PTR_FUN_013ca738;
  param_1[0x484] = pvVar2;
  FUN_0121c4d4(&local_88);
                    /* try { // try from 00bc3374 to 00bc337b has its CatchHandler @ 00bc6f88 */
  FUN_00b6fe14(&local_88);
  local_f0._0_4_ = 0x17;
  local_f8 = "sdesEnabledCipherSuites";
                    /* try { // try from 00bc3398 to 00bc33af has its CatchHandler @ 00bc6f78 */
  FUN_008cd3e0(param_1 + 0x485,param_2,&local_f8,&local_88,0);
  param_1[0x485] = &PTR_FUN_013ca738;
  param_1[0x48e] = 0;
  FUN_0121c4d4(&local_88);
  local_108 = (undefined4 *)((long)&local_100 + 4);
  local_100 = 0;
                    /* try { // try from 00bc33d0 to 00bc33db has its CatchHandler @ 00bc6f58 */
  FUN_00b6ff54(&local_88,&local_108);
  local_f0._0_4_ = 0x18;
  local_f8 = "sdesDisabledCipherSuites";
                    /* try { // try from 00bc33f8 to 00bc340f has its CatchHandler @ 00bc6f48 */
  FUN_008cd3e0(param_1 + 0x48f,param_2,&local_f8,&local_88,0);
  param_1[0x48f] = &PTR_FUN_013ca738;
  param_1[0x498] = 0;
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_108);
                    /* try { // try from 00bc3428 to 00bc342f has its CatchHandler @ 00bc6f30 */
  FUN_00b70220(&local_88);
  local_f0._0_4_ = 0x17;
  local_f8 = "dtlsEnabledCipherSuites";
                    /* try { // try from 00bc344c to 00bc3463 has its CatchHandler @ 00bc6f20 */
  FUN_008cd3e0(param_1 + 0x499,param_2,&local_f8,&local_88,0);
  param_1[0x499] = &PTR_FUN_013ca738;
  param_1[0x4a2] = 0;
  FUN_0121c4d4(&local_88);
  local_108 = (undefined4 *)((long)&local_100 + 4);
  local_100 = 0;
                    /* try { // try from 00bc3484 to 00bc348f has its CatchHandler @ 00bc6f00 */
  FUN_00b70360(&local_88,&local_108);
  local_f0._0_4_ = 0x18;
  local_f8 = "dtlsDisabledCipherSuites";
                    /* try { // try from 00bc34ac to 00bc34c3 has its CatchHandler @ 00bc6ef0 */
  FUN_008cd3e0(param_1 + 0x4a3,param_2,&local_f8,&local_88,0);
  param_1[0x4a3] = &PTR_FUN_013ca738;
  param_1[0x4ac] = 0;
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_108);
                    /* try { // try from 00bc34dc to 00bc34e3 has its CatchHandler @ 00bc6ed8 */
  FUN_00b704ec(&local_88);
  local_f0._0_4_ = 0x1e;
  local_f8 = "dtlsEnabledNamedEllipticCurves";
                    /* try { // try from 00bc3500 to 00bc3517 has its CatchHandler @ 00bc6ec8 */
  FUN_008cd3e0(param_1 + 0x4ad,param_2,&local_f8,&local_88,0);
  param_1[0x4ad] = &PTR_FUN_013ca738;
  param_1[0x4b6] = 0;
  FUN_0121c4d4(&local_88);
  local_108 = (undefined4 *)((long)&local_100 + 4);
  local_100 = 0;
                    /* try { // try from 00bc3538 to 00bc3543 has its CatchHandler @ 00bc6ea8 */
  FUN_00b706bc(&local_88,&local_108);
  local_f0._0_4_ = 0x1f;
  local_f8 = "dtlsDisabledNamedEllipticCurves";
                    /* try { // try from 00bc3560 to 00bc3577 has its CatchHandler @ 00bc6e98 */
  FUN_008cd3e0(param_1 + 0x4b7,param_2,&local_f8,&local_88,0);
  param_1[0x4b7] = &PTR_FUN_013ca738;
  param_1[0x4c0] = 0;
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_108);
  local_f8 = &DAT_0029c8ed;
  local_f0._0_4_ = 3;
                    /* try { // try from 00bc359c to 00bc35a7 has its CatchHandler @ 00bc6e80 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0xe;
  local_f8 = "minDtlsVersion";
                    /* try { // try from 00bc35c4 to 00bc35db has its CatchHandler @ 00bc6e70 */
  FUN_008cd3e0(param_1 + 0x4c1,param_2,&local_f8,&local_88,0);
  param_1[0x4c1] = &PTR_FUN_013ca738;
  param_1[0x4ca] = 0;
  FUN_0121c4d4(&local_88);
  local_f8 = &DAT_00299c77;
  local_f0._0_4_ = 3;
                    /* try { // try from 00bc35f8 to 00bc3603 has its CatchHandler @ 00bc6e58 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0xe;
  local_f8 = "maxDtlsVersion";
                    /* try { // try from 00bc3620 to 00bc3637 has its CatchHandler @ 00bc6e48 */
  FUN_008cd3e0(param_1 + 0x4cb,param_2,&local_f8,&local_88,0);
  param_1[0x4cb] = &PTR_FUN_013ca738;
  param_1[0x4d4] = 0;
  FUN_0121c4d4(&local_88);
                    /* try { // try from 00bc3650 to 00bc3657 has its CatchHandler @ 00bc6e30 */
  FUN_00b70b80(&local_88);
  local_f0._0_4_ = 0x18;
  local_f8 = "zrtpEnabledKeyAgreements";
                    /* try { // try from 00bc3674 to 00bc368b has its CatchHandler @ 00bc6e20 */
  FUN_008cd3e0(param_1 + 0x4d5,param_2,&local_f8,&local_88,0);
  param_1[0x4d5] = &PTR_FUN_013ca738;
  param_1[0x4de] = 0;
  FUN_0121c4d4(&local_88);
  local_108 = (undefined4 *)((long)&local_100 + 4);
  local_100 = 0;
                    /* try { // try from 00bc36ac to 00bc36b7 has its CatchHandler @ 00bc6e00 */
  FUN_00b70cc0(&local_88,&local_108);
  local_f0._0_4_ = 0x19;
  local_f8 = "zrtpDisabledKeyAgreements";
                    /* try { // try from 00bc36d4 to 00bc36eb has its CatchHandler @ 00bc6df0 */
  FUN_008cd3e0(param_1 + 0x4df,param_2,&local_f8,&local_88,0);
  param_1[0x4df] = &PTR_FUN_013ca738;
  param_1[0x4e8] = 0;
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_108);
                    /* try { // try from 00bc3704 to 00bc370b has its CatchHandler @ 00bc6dd8 */
  FUN_00b710f0(&local_88);
  local_f0._0_4_ = 0x1a;
  local_f8 = "zrtpEnabledAuthentications";
                    /* try { // try from 00bc3728 to 00bc373f has its CatchHandler @ 00bc6dc8 */
  FUN_008cd3e0(param_1 + 0x4e9,param_2,&local_f8,&local_88,0);
  param_1[0x4e9] = &PTR_FUN_013ca738;
  param_1[0x4f2] = 0;
  FUN_0121c4d4(&local_88);
  local_108 = (undefined4 *)((long)&local_100 + 4);
  local_100 = 0;
                    /* try { // try from 00bc3760 to 00bc376b has its CatchHandler @ 00bc6da8 */
  FUN_00b71230(&local_88,&local_108);
  local_f0._0_4_ = 0x1b;
  local_f8 = "zrtpDisabledAuthentications";
                    /* try { // try from 00bc3788 to 00bc379f has its CatchHandler @ 00bc6d98 */
  FUN_008cd3e0(param_1 + 0x4f3,param_2,&local_f8,&local_88,0);
  param_1[0x4f3] = &PTR_FUN_013ca738;
  param_1[0x4fc] = 0;
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_108);
                    /* try { // try from 00bc37b8 to 00bc37bf has its CatchHandler @ 00bc6d80 */
  FUN_00b71660(&local_88);
  local_f0._0_4_ = 0x12;
  local_f8 = "zrtpEnabledCiphers";
                    /* try { // try from 00bc37dc to 00bc37f3 has its CatchHandler @ 00bc6d70 */
  FUN_008cd3e0(param_1 + 0x4fd,param_2,&local_f8,&local_88,0);
  param_1[0x4fd] = &PTR_FUN_013ca738;
  param_1[0x506] = 0;
  FUN_0121c4d4(&local_88);
  local_108 = (undefined4 *)((long)&local_100 + 4);
  local_100 = 0;
                    /* try { // try from 00bc3814 to 00bc381f has its CatchHandler @ 00bc6d50 */
  FUN_00b717a0(&local_88,&local_108);
  local_f0._0_4_ = 0x13;
  local_f8 = "zrtpDisabledCiphers";
                    /* try { // try from 00bc383c to 00bc3853 has its CatchHandler @ 00bc6d40 */
  FUN_008cd3e0(param_1 + 0x507,param_2,&local_f8,&local_88,0);
  param_1[0x507] = &PTR_FUN_013ca738;
  param_1[0x510] = 0;
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_108);
  local_f0._0_4_ = 4;
  local_f8 = &DAT_002819e6;
                    /* try { // try from 00bc3880 to 00bc388b has its CatchHandler @ 00bc6d28 */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc388c to 00bc3893 has its CatchHandler @ 00bc6d18 */
  pvVar2 = operator_new(0x18);
  local_f8 = &DAT_002819e6;
  local_f0._0_4_ = 4;
  local_e8 = "never";
  local_e0 = (void *)CONCAT44(local_e0._4_4_,5);
  local_d0 = 6;
  local_d8 = "always";
                    /* try { // try from 00bc38cc to 00bc38d7 has its CatchHandler @ 00bc6d04 */
  FUN_008cd74c(pvVar2,&local_f8,3);
  local_f0._0_4_ = 10;
  local_f8 = "showSmsTab";
                    /* try { // try from 00bc38f4 to 00bc390b has its CatchHandler @ 00bc6cec */
  FUN_008cd3e0(param_1 + 0x511,param_2,&local_f8,&local_88,0);
  param_1[0x511] = &PTR_FUN_013ca738;
  param_1[0x51a] = pvVar2;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 8;
  local_f8 = "lastMigr";
                    /* try { // try from 00bc3938 to 00bc394f has its CatchHandler @ 00bc6cd4 */
  FUN_008e39f0(param_1 + 0x51b,param_2,&local_f8,0,0);
  param_1[0x51b] = &PTR_FUN_013cb420;
  param_1[0x524] = 0;
  local_f0._0_4_ = 0x14;
  local_f8 = "vibrateDuringRinging";
                    /* try { // try from 00bc3974 to 00bc398b has its CatchHandler @ 00bc6cc0 */
  FUN_008cc8c0(param_1 + 0x525,param_2,&local_f8,1,0);
  param_1[0x52e] = 0;
  local_88 = (char *)0x0;
  param_1[0x525] = &PTR_FUN_013ca698;
  local_f8 = "ringerSettingOverride";
  local_f0._0_4_ = 0x15;
                    /* try { // try from 00bc39bc to 00bc39d7 has its CatchHandler @ 00bc6cac */
  FUN_00bcbc84(param_1 + 0x52f,param_2,&local_f8,&local_88,0);
  param_1[0x538] = 0;
  param_1[0x52f] = &PTR_FUN_013cb670;
  local_f8 = "dialActionOnTap";
  local_f0._0_4_ = 0xf;
                    /* try { // try from 00bc3a08 to 00bc3a23 has its CatchHandler @ 00bc6c94 */
  FUN_00bcbf7c(param_1 + 0x539,param_2,&local_f8,&DAT_0145a050,0);
  param_1[0x542] = 0;
  param_1[0x539] = &PTR_FUN_013cb470;
  local_f8 = "dialActionOnDoubleTap";
  local_f0._0_4_ = 0x15;
                    /* try { // try from 00bc3a50 to 00bc3a6b has its CatchHandler @ 00bc6c7c */
  FUN_00bcbf7c(param_1 + 0x543,param_2,&local_f8,&DAT_0145a180,0);
  param_1[0x543] = &PTR_FUN_013cb470;
  param_1[0x54c] = 0;
  local_f0._0_4_ = 0x15;
  local_f8 = "dialActionOnLongPress";
                    /* try { // try from 00bc3a8c to 00bc3aa7 has its CatchHandler @ 00bc6c64 */
  FUN_00bcbf7c(param_1 + 0x54d,param_2,&local_f8,&DAT_0145a0f0,0);
  param_1[0x54d] = &PTR_FUN_013cb470;
  param_1[0x556] = 0;
  local_f0._0_4_ = 0x12;
  local_f8 = "messageActionOnTap";
                    /* try { // try from 00bc3acc to 00bc3ae7 has its CatchHandler @ 00bc6c4c */
  FUN_00bcbf7c(param_1 + 0x557,param_2,&local_f8,&DAT_0145a0d0,0);
  param_1[0x557] = &PTR_FUN_013cb470;
  param_1[0x560] = 0;
  local_f0._0_4_ = 0x18;
  local_f8 = "messageActionOnDoubleTap";
                    /* try { // try from 00bc3b0c to 00bc3b27 has its CatchHandler @ 00bc6c34 */
  FUN_00bcbf7c(param_1 + 0x561,param_2,&local_f8,&DAT_0145a180,0);
  param_1[0x561] = &PTR_FUN_013cb470;
  param_1[0x56a] = 0;
  local_f0._0_4_ = 0x18;
  local_f8 = "messageActionOnLongPress";
                    /* try { // try from 00bc3b48 to 00bc3b63 has its CatchHandler @ 00bc6c1c */
  FUN_00bcbf7c(param_1 + 0x56b,param_2,&local_f8,&DAT_0145a0f0,0);
  param_1[0x56b] = &PTR_FUN_013cb470;
  param_1[0x574] = 0;
  local_f0._0_4_ = 0x12;
  local_f8 = "gsmDialActionOnTap";
                    /* try { // try from 00bc3b88 to 00bc3ba3 has its CatchHandler @ 00bc6c04 */
  FUN_00bcbf7c(param_1 + 0x575,param_2,&local_f8,&DAT_0145a090,0);
  param_1[0x575] = &PTR_FUN_013cb470;
  param_1[0x57e] = 0;
  local_f0._0_4_ = 0x18;
  local_f8 = "gsmDialActionOnDoubleTap";
                    /* try { // try from 00bc3bc8 to 00bc3be3 has its CatchHandler @ 00bc6bec */
  FUN_00bcbf7c(param_1 + 0x57f,param_2,&local_f8,&DAT_0145a180,0);
  param_1[0x57f] = &PTR_FUN_013cb470;
  param_1[0x588] = 0;
  local_f0._0_4_ = 0x18;
  local_f8 = "gsmDialActionOnLongPress";
                    /* try { // try from 00bc3c04 to 00bc3c1f has its CatchHandler @ 00bc6bd4 */
  FUN_00bcbf7c(param_1 + 0x589,param_2,&local_f8,&DAT_0145a100,0);
  param_1[0x589] = &PTR_FUN_013cb470;
  param_1[0x592] = 0;
  local_f0._0_4_ = 0x11;
  local_f8 = "showGsmCallOption";
                    /* try { // try from 00bc3c44 to 00bc3c5b has its CatchHandler @ 00bc6bbc */
  FUN_008cc8c0(param_1 + 0x593,param_2,&local_f8,1,0);
  param_1[0x59c] = 0;
  param_1[0x593] = &PTR_FUN_013ca698;
  local_f0._0_4_ = 0x13;
  local_f8 = "networkMeterEnabled";
                    /* try { // try from 00bc3c88 to 00bc3c9f has its CatchHandler @ 00bc6ba4 */
  FUN_008cc8c0(param_1 + 0x59d,param_2,&local_f8,0,0);
  param_1[0x59d] = &PTR_FUN_013ca698;
  param_1[0x5a6] = 0;
  local_f8 = "stun.acrobits.cz";
  local_f0._0_4_ = 0x10;
                    /* try { // try from 00bc3cbc to 00bc3cc7 has its CatchHandler @ 00bc6b8c */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x10;
  local_f8 = "networkMeterStun";
                    /* try { // try from 00bc3ce0 to 00bc3cf7 has its CatchHandler @ 00bc6b7c */
  FUN_008cd3e0(param_1 + 0x5a7,param_2,&local_f8,&local_88,0);
  param_1[0x5a7] = &PTR_FUN_013ca738;
  param_1[0x5b0] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x17;
  local_f8 = "networkMeterPacketCount";
                    /* try { // try from 00bc3d24 to 00bc3d3b has its CatchHandler @ 00bc6b64 */
  FUN_008e39f0(param_1 + 0x5b1,param_2,&local_f8,0x19,0);
  param_1[0x5b1] = &PTR_FUN_013cb420;
  param_1[0x5ba] = 0;
  local_f0._0_4_ = 0x10;
  local_f8 = "networkMeterTime";
                    /* try { // try from 00bc3d60 to 00bc3d77 has its CatchHandler @ 00bc6b4c */
  FUN_008e39f0(param_1 + 0x5bb,param_2,&local_f8,1000,0);
  param_1[0x5bb] = &PTR_FUN_013cb420;
  param_1[0x5c4] = 0;
  local_f0._0_4_ = 0x18;
  local_f8 = "networkMeterGracefulTime";
                    /* try { // try from 00bc3d9c to 00bc3db3 has its CatchHandler @ 00bc6b34 */
  FUN_008e39f0(param_1 + 0x5c5,param_2,&local_f8,500,0);
  param_1[0x5c5] = &PTR_FUN_013cb420;
  param_1[0x5ce] = 0;
  local_f0._0_4_ = 0x19;
  local_f8 = "networkMeterCheckInterval";
                    /* try { // try from 00bc3dd8 to 00bc3def has its CatchHandler @ 00bc6b1c */
  FUN_008e39f0(param_1 + 0x5cf,param_2,&local_f8,0,0);
  param_1[0x5cf] = &PTR_FUN_013cb420;
  param_1[0x5d8] = 0;
  local_f0._0_4_ = 10;
  local_f8 = "eulaAgreed";
                    /* try { // try from 00bc3e14 to 00bc3e2b has its CatchHandler @ 00bc6b04 */
  FUN_008cc8c0(param_1 + 0x5d9,param_2,&local_f8,0,0);
  param_1[0x5e2] = 0;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
  param_1[0x5d9] = &PTR_FUN_013ca698;
  local_f8 = (char *)&DAT_002bc31a;
                    /* try { // try from 00bc3e4c to 00bc3e57 has its CatchHandler @ 00bc6aec */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 7;
  local_f8 = "eulaUrl";
                    /* try { // try from 00bc3e74 to 00bc3e8b has its CatchHandler @ 00bc6adc */
  FUN_008cd3e0(param_1 + 0x5e3,param_2,&local_f8,&local_88,1);
  param_1[0x5e3] = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(&local_88);
                    /* try { // try from 00bc3ea0 to 00bc3eab has its CatchHandler @ 00bc6ac4 */
  FUN_008bf0fc(&local_88,0x10);
  local_f0._0_4_ = 8;
  local_f8 = "instSalt";
                    /* try { // try from 00bc3ec8 to 00bc3edf has its CatchHandler @ 00bc6ab4 */
  FUN_008cd3e0(param_1 + 0x5ec,param_2,&local_f8,&local_88,0);
  param_1[0x5ec] = &PTR_FUN_013ca738;
  param_1[0x5f5] = 0;
  FUN_0121c4d4(&local_88);
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
  local_f8 = (char *)&DAT_002bc31a;
                    /* try { // try from 00bc3f00 to 00bc3f0b has its CatchHandler @ 00bc6a9c */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0xf;
  local_f8 = "editNumberField";
                    /* try { // try from 00bc3f28 to 00bc3f3f has its CatchHandler @ 00bc6a8c */
  FUN_008cd3e0(param_1 + 0x5f6,param_2,&local_f8,&local_88,1);
  param_1[0x5f6] = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x1c;
  local_f8 = "sendReachabilityStatusHeader";
                    /* try { // try from 00bc3f70 to 00bc3f87 has its CatchHandler @ 00bc6a74 */
  FUN_008cc8c0(param_1 + 0x5ff,param_2,&local_f8,0,1);
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
  param_1[0x5ff] = &PTR_FUN_013ca828;
  local_f8 = (char *)&DAT_002bc31a;
                    /* try { // try from 00bc3fa4 to 00bc3faf has its CatchHandler @ 00bc6a5c */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 9;
  local_f8 = "iddPrefix";
                    /* try { // try from 00bc3fcc to 00bc3fe3 has its CatchHandler @ 00bc6a4c */
  FUN_008cd3e0(param_1 + 0x608,param_2,&local_f8,&local_88,0);
  param_1[0x608] = &PTR_FUN_013ca738;
  param_1[0x611] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0xf;
  local_f8 = "useLegacyStream";
                    /* try { // try from 00bc4014 to 00bc402b has its CatchHandler @ 00bc6a30 */
  FUN_008cc8c0(param_1 + 0x612,param_2,&local_f8,1,1);
  param_1[0x612] = &PTR_FUN_013ca828;
  local_f8 = "showDialerCallButtonAnimation";
  local_f0._0_4_ = 0x1d;
                    /* try { // try from 00bc4054 to 00bc406b has its CatchHandler @ 00bc6a14 */
  FUN_008cc8c0(param_1 + 0x61b,param_2,&local_f8,0,1);
  param_1[0x61b] = &PTR_FUN_013ca828;
  local_f0._0_4_ = 0xb;
  local_f8 = "maxAccounts";
                    /* try { // try from 00bc408c to 00bc40a3 has its CatchHandler @ 00bc69f8 */
  FUN_008e39f0(param_1 + 0x624,param_2,&local_f8,0xffff,1);
  local_f0._0_4_ = 0xf;
  param_1[0x624] = &PTR_FUN_013dcbe0;
  local_f8 = "readyForRelease";
                    /* try { // try from 00bc40cc to 00bc40e3 has its CatchHandler @ 00bc69dc */
  FUN_008cc8c0(param_1 + 0x62d,param_2,&local_f8,0,1);
  local_f0._0_4_ = 0x1d;
  param_1[0x62d] = &PTR_FUN_013ca828;
  local_f8 = "displayContactsWithoutNumbers";
                    /* try { // try from 00bc410c to 00bc4123 has its CatchHandler @ 00bc69c0 */
  FUN_008cc8c0(param_1 + 0x636,param_2,&local_f8,0,0);
  param_1[0x63f] = 0;
  param_1[0x636] = &PTR_FUN_013ca698;
  local_f0._0_4_ = 0x15;
  local_f8 = "allowUserToEditThemes";
                    /* try { // try from 00bc4150 to 00bc4167 has its CatchHandler @ 00bc69a4 */
  FUN_008cc8c0(param_1 + 0x640,param_2,&local_f8,1,0);
  param_1[0x640] = &PTR_FUN_013ca698;
  param_1[0x649] = 0;
  local_f0 = (void *)CONCAT44(local_f0._4_4_,0x16);
  local_f8 = "allowDoubleTapToAnswer";
                    /* try { // try from 00bc418c to 00bc41a3 has its CatchHandler @ 00bc6988 */
  FUN_008cc8c0(param_1 + 0x64a,param_2,&local_f8,1,0);
  param_1[0x64a] = &PTR_FUN_013ca698;
  param_1[0x653] = 0;
  local_88 = "doNotDisturb";
  local_80._0_4_ = 0xc;
                    /* try { // try from 00bc41c0 to 00bc41c7 has its CatchHandler @ 00bc6974 */
  local_108 = (undefined4 *)FUN_0121b4a8(&local_88);
                    /* try { // try from 00bc41cc to 00bc41d7 has its CatchHandler @ 00bc6940 */
  FUN_0122c578(&local_f8,&local_108);
  local_88 = "doNotDisturb";
  local_80 = CONCAT44(local_80._4_4_,0xc);
                    /* try { // try from 00bc41ec to 00bc4203 has its CatchHandler @ 00bc6930 */
  FUN_00bcc27c(param_1 + 0x654,param_2,&local_88,&local_f8,0);
  param_1[0x65d] = 0;
  param_1[0x654] = &PTR_FUN_013cb620;
  FUN_0122c6f4(&local_f8);
  if (local_108[-1] != 0) {
    puVar5 = local_108 + -2;
    iVar1 = FUN_013a0a00(0xffffffff,puVar5);
    if (iVar1 == 1) {
      operator_delete__(puVar5);
    }
  }
  local_f0._0_4_ = 0xc;
  local_f8 = "immediateDnd";
                    /* try { // try from 00bc4264 to 00bc428f has its CatchHandler @ 00bc6928 */
  FUN_008cc8c0(param_1 + 0x65e,param_2,&local_f8,0,0);
  param_1[0x667] = 0;
  param_1[0x65e] = &PTR_FUN_013ca698;
  local_f8 = "showImmediateDnd";
  local_f0._0_4_ = 0x10;
                    /* try { // try from 00bc42bc to 00bc42d7 has its CatchHandler @ 00bc6920 */
  FUN_008cc8c0(param_1 + 0x668,param_2,&local_f8,1,1);
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
  param_1[0x668] = &PTR_FUN_013ca828;
  local_f8 = (char *)&DAT_002bc31a;
                    /* try { // try from 00bc42f4 to 00bc42ff has its CatchHandler @ 00bc6918 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x10;
  local_f8 = "allowedWiFiSSIDs";
                    /* try { // try from 00bc431c to 00bc4333 has its CatchHandler @ 00bc6908 */
  FUN_008cd3e0(param_1 + 0x671,param_2,&local_f8,&local_88,0);
  param_1[0x671] = &PTR_FUN_013ca738;
  param_1[0x67a] = 0;
  FUN_0121c4d4(&local_88);
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
  local_f8 = (char *)&DAT_002bc31a;
                    /* try { // try from 00bc4354 to 00bc435f has its CatchHandler @ 00bc6900 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x13;
  local_f8 = "disallowedWifiSsids";
                    /* try { // try from 00bc437c to 00bc4393 has its CatchHandler @ 00bc68f0 */
  FUN_008cd3e0(param_1 + 0x67b,param_2,&local_f8,&local_88,0);
  param_1[0x67b] = &PTR_FUN_013ca738;
  param_1[0x684] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x10;
  local_f8 = "t9ContactsSearch";
                    /* try { // try from 00bc43c0 to 00bc43d7 has its CatchHandler @ 00bc68e8 */
  FUN_008cc8c0(param_1 + 0x685,param_2,&local_f8,0,0);
  param_1[0x68e] = 0;
  param_1[0x685] = &PTR_FUN_013ca698;
  local_f8 = "minNumberSuffixForContactMatch";
  local_f0._0_4_ = 0x1e;
                    /* try { // try from 00bc4404 to 00bc441b has its CatchHandler @ 00bc68e0 */
  FUN_008e39f0(param_1 + 0x68f,param_2,&local_f8,9,0);
  param_1[0x68f] = &PTR_FUN_013cb420;
  param_1[0x698] = 0;
  local_f0._0_4_ = 0x1f;
  local_f8 = "incomingEventsUpdateStreamParty";
                    /* try { // try from 00bc4440 to 00bc4457 has its CatchHandler @ 00bc68d8 */
  FUN_008cc8c0(param_1 + 0x699,param_2,&local_f8,1,0);
  param_1[0x6a2] = 0;
  param_1[0x699] = &PTR_FUN_013ca698;
  local_f8 = "showSendLogToAcrobits";
  local_f0._0_4_ = 0x15;
                    /* try { // try from 00bc4484 to 00bc449b has its CatchHandler @ 00bc68d0 */
  FUN_008cc8c0(param_1 + 0x6a3,param_2,&local_f8,1,0);
  param_1[0x6a3] = &PTR_FUN_013ca698;
  param_1[0x6ac] = 0;
  local_f0._0_4_ = 0x15;
  local_f8 = "rfc2833EventEndFrames";
                    /* try { // try from 00bc44bc to 00bc44d3 has its CatchHandler @ 00bc68c8 */
  FUN_008e39f0(param_1 + 0x6ad,param_2,&local_f8,1,0);
  param_1[0x6ad] = &PTR_FUN_013cb420;
  param_1[0x6b6] = 0;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
  local_f8 = (char *)&DAT_002bc31a;
                    /* try { // try from 00bc44ec to 00bc44f7 has its CatchHandler @ 00bc68c0 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x10;
  local_f8 = "trustedRootCerts";
                    /* try { // try from 00bc4514 to 00bc452b has its CatchHandler @ 00bc68b0 */
  FUN_008cd3e0(param_1 + 0x6b7,param_2,&local_f8,&local_88,0);
  param_1[0x6b7] = &PTR_FUN_013ca738;
  param_1[0x6c0] = 0;
  FUN_0121c4d4(&local_88);
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
  local_f8 = (char *)&DAT_002bc31a;
                    /* try { // try from 00bc454c to 00bc455b has its CatchHandler @ 00bc68a8 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x10;
  local_f8 = "customDnsServers";
                    /* try { // try from 00bc4578 to 00bc458f has its CatchHandler @ 00bc6898 */
  FUN_008cd3e0(param_1 + 0x6c1,param_2,&local_f8,&local_88,0);
  param_1[0x6c1] = &PTR_FUN_013ca738;
  param_1[0x6ca] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 3;
  local_f8 = &DAT_002a88af;
                    /* try { // try from 00bc45b4 to 00bc45c3 has its CatchHandler @ 00bc6890 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x12;
  local_f8 = "historyStorageType";
                    /* try { // try from 00bc45e0 to 00bc45f7 has its CatchHandler @ 00bc6880 */
  FUN_008cd3e0(param_1 + 0x6cb,param_2,&local_f8,&local_88,1);
  param_1[0x6cb] = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(&local_88);
  local_110 = 0xb;
  local_118 = "%2B=1%00%00";
                    /* try { // try from 00bc4620 to 00bc462f has its CatchHandler @ 00bc6878 */
  FUN_009cc000(&local_88,&local_118);
  local_f0._0_4_ = 0x10;
  local_f8 = "iddFormattingMap";
                    /* try { // try from 00bc464c to 00bc4663 has its CatchHandler @ 00bc6868 */
  FUN_00bcc59c(param_1 + 0x6d4,param_2,&local_f8,&local_88,1);
  param_1[0x6d4] = &PTR_FUN_013dcd20;
  FUN_00805638(&local_88);
  local_f0._0_4_ = 0x13;
  local_f8 = "allowNativeContacts";
                    /* try { // try from 00bc4698 to 00bc46af has its CatchHandler @ 00bc6860 */
  FUN_008cc8c0(param_1 + 0x6dd,param_2,&local_f8,1,1);
  param_1[0x6dd] = &PTR_FUN_013ca828;
  local_f8 = &DAT_002ab5e8;
  local_f0._0_4_ = 2;
                    /* try { // try from 00bc46d0 to 00bc46db has its CatchHandler @ 00bc6858 */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc46dc to 00bc46e3 has its CatchHandler @ 00bc6848 */
  pvVar2 = operator_new(0x18);
  local_e0._0_4_ = 6;
  local_a0 = 6;
  local_f0._0_4_ = 2;
  local_c0 = 2;
  local_f8 = &DAT_002ab5e8;
  local_e8 = "mockup";
  local_d8 = &DAT_00293aa9;
  local_d0 = 3;
  local_c8 = "ws";
  local_b8 = "office365";
  local_b0 = 9;
  local_a8 = "google";
  local_98 = "broadsoft";
  local_90 = 9;
                    /* try { // try from 00bc4760 to 00bc476b has its CatchHandler @ 00bc6838 */
  FUN_008cd74c(pvVar2,&local_f8,7);
                    /* try { // try from 00bc476c to 00bc4773 has its CatchHandler @ 00bc6820 */
  puVar3 = operator_new(0x18);
  puVar3[2] = pvVar2;
  *(undefined1 *)(puVar3 + 1) = 1;
  *puVar3 = &PTR_FUN_013ca8a0;
  local_f8 = "contactSourceType";
  local_f0._0_4_ = 0x11;
                    /* try { // try from 00bc47ac to 00bc47c3 has its CatchHandler @ 00bc6810 */
  FUN_008cd3e0(param_1 + 0x6e6,param_2,&local_f8,&local_88,0);
  param_1[0x6ef] = puVar3;
  param_1[0x6e6] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 9;
  local_f8 = "firstLast";
                    /* try { // try from 00bc47f0 to 00bc47fb has its CatchHandler @ 00bc6808 */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc47fc to 00bc4803 has its CatchHandler @ 00bc67f8 */
  pvVar2 = operator_new(0x18);
  local_e8 = "firstLast";
  local_f8 = "lastFirst";
  local_f0._0_4_ = 9;
  local_e0._0_4_ = 9;
                    /* try { // try from 00bc4824 to 00bc482f has its CatchHandler @ 00bc67e8 */
  FUN_008cd74c(pvVar2,&local_f8,2);
  local_f0._0_4_ = 0x10;
  local_f8 = "contactSortOrder";
                    /* try { // try from 00bc484c to 00bc4863 has its CatchHandler @ 00bc67d0 */
  FUN_008cd3e0(param_1 + 0x6f0,param_2,&local_f8,&local_88,0);
  param_1[0x6f9] = pvVar2;
  param_1[0x6f0] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_88);
  local_88 = (char *)((long)&local_80 + 4);
  local_80 = 0;
  local_f0._0_4_ = 0x14;
  local_f8 = "contactStorageLocale";
                    /* try { // try from 00bc48a8 to 00bc48bf has its CatchHandler @ 00bc67c0 */
  FUN_008cd3e0(param_1 + 0x6fa,param_2,&local_f8,&local_88,0);
  param_1[0x6fa] = &PTR_FUN_013ca738;
  param_1[0x703] = 0;
  FUN_0121c4d4(&local_88);
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
  local_f8 = (char *)&DAT_002bc31a;
                    /* try { // try from 00bc48e0 to 00bc48eb has its CatchHandler @ 00bc67b8 */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc48ec to 00bc48f3 has its CatchHandler @ 00bc67a8 */
  pvVar2 = operator_new(0x18);
  local_f8 = &DAT_002ab5e8;
  local_d0 = 3;
  local_e8 = "mockup";
  local_d8 = &DAT_00293aa9;
  local_f0._0_4_ = 2;
  local_e0._0_4_ = 6;
  local_c8 = "ws";
  local_c0 = 2;
  local_b8 = "office365";
  local_b0 = 9;
  local_a8 = "google";
  local_a0 = 6;
                    /* try { // try from 00bc4938 to 00bc4943 has its CatchHandler @ 00bc6798 */
  FUN_008cd74c(pvVar2,&local_f8,6);
                    /* try { // try from 00bc4944 to 00bc494b has its CatchHandler @ 00bc6780 */
  puVar3 = operator_new(0x18);
  *puVar3 = &PTR_FUN_013ca8a0;
  *(undefined1 *)(puVar3 + 1) = 1;
  puVar3[2] = pvVar2;
  local_f0._0_4_ = 0x12;
  local_f8 = "syncContactSources";
                    /* try { // try from 00bc49ac to 00bc49c3 has its CatchHandler @ 00bc6770 */
  FUN_008cd3e0(param_1 + 0x704,param_2,&local_f8,&local_88,0);
  param_1[0x704] = &PTR_FUN_013ca738;
  param_1[0x70d] = puVar3;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x2d;
  local_f8 = "contacts,smartContacts,buddies,qd,displayName";
                    /* try { // try from 00bc49e8 to 00bc49f7 has its CatchHandler @ 00bc6768 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x11;
  local_f8 = "contactMatchOrder";
                    /* try { // try from 00bc4a14 to 00bc4a2b has its CatchHandler @ 00bc6758 */
  FUN_008cd3e0(param_1 + 0x70e,param_2,&local_f8,&local_88,0);
  param_1[0x70e] = &PTR_FUN_013ca738;
  param_1[0x717] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x15;
  local_f8 = "followNativeSortOrder";
                    /* try { // try from 00bc4a58 to 00bc4a73 has its CatchHandler @ 00bc6750 */
  FUN_008cc8c0(param_1 + 0x718,param_2,&local_f8,0,0);
  param_1[0x718] = &PTR_FUN_013ca698;
  param_1[0x721] = 0;
  local_f0._0_4_ = 0x16;
  local_f8 = "smartContactsPermitted";
                    /* try { // try from 00bc4a98 to 00bc4aaf has its CatchHandler @ 00bc6748 */
  FUN_008cc8c0(param_1 + 0x722,param_2,&local_f8,1,0);
  param_1[0x722] = &PTR_FUN_013ca698;
  param_1[0x72b] = 0;
  local_f0._0_4_ = 0x18;
  local_f8 = "longPress1CallsVoicemail";
                    /* try { // try from 00bc4ad4 to 00bc4aeb has its CatchHandler @ 00bc6740 */
  FUN_008cc8c0(param_1 + 0x72c,param_2,&local_f8,1,1);
  local_88 = (char *)((long)&local_80 + 4);
  param_1[0x72c] = &PTR_FUN_013ca828;
  local_80 = 0;
  local_f0._0_4_ = 7;
  local_f8 = "ssoHost";
                    /* try { // try from 00bc4b1c to 00bc4b33 has its CatchHandler @ 00bc6730 */
  FUN_008cd3e0(param_1 + 0x735,param_2,&local_f8,&local_88,0);
  param_1[0x735] = &PTR_FUN_013ca738;
  param_1[0x73e] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0xe;
  local_f8 = "ssoTokenExpiry";
                    /* try { // try from 00bc4b64 to 00bc4b7b has its CatchHandler @ 00bc6728 */
  FUN_00bcc8dc(0,param_1 + 0x73f,param_2,&local_f8,0);
  param_1[0x748] = 0;
  param_1[0x73f] = &PTR_FUN_013cb5d0;
  local_88 = (char *)((long)&local_80 + 4);
  local_f8 = "lastKnownSsoToken";
  local_80 = 0;
  local_f0._0_4_ = 0x11;
                    /* try { // try from 00bc4bb4 to 00bc4bcb has its CatchHandler @ 00bc6718 */
  FUN_008cd3e0(param_1 + 0x749,param_2,&local_f8,&local_88,0);
  param_1[0x749] = &PTR_FUN_013ca738;
  param_1[0x752] = 0;
  FUN_0121c4d4(&local_88);
  local_88 = (char *)((long)&local_80 + 4);
  local_80 = 0;
  local_f0._0_4_ = 0xf;
  local_f8 = "contactSyncHost";
                    /* try { // try from 00bc4c08 to 00bc4c1f has its CatchHandler @ 00bc6708 */
  FUN_008cd3e0(param_1 + 0x753,param_2,&local_f8,&local_88,0);
  param_1[0x753] = &PTR_FUN_013ca738;
  param_1[0x75c] = 0;
  FUN_0121c4d4(&local_88);
                    /* try { // try from 00bc4c30 to 00bc4c3b has its CatchHandler @ 00bc6700 */
  thunk_FUN_00c71d04(&local_88);
  local_f0._0_4_ = 9;
  local_f8 = "defaultCC";
                    /* try { // try from 00bc4c58 to 00bc4c6f has its CatchHandler @ 00bc66f0 */
  FUN_008cd3e0(param_1 + 0x75d,param_2,&local_f8,&local_88,1);
  param_1[0x75d] = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(&local_88);
  local_88 = (char *)((long)&local_80 + 4);
  local_80 = 0;
  local_f0._0_4_ = 0x14;
  local_f8 = "contactIndexChecksum";
                    /* try { // try from 00bc4cb0 to 00bc4cc7 has its CatchHandler @ 00bc66e0 */
  FUN_008cd3e0(param_1 + 0x766,param_2,&local_f8,&local_88,0);
  param_1[0x766] = &PTR_FUN_013ca738;
  param_1[0x76f] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x16;
  local_f8 = "reqContactIndexVersion";
                    /* try { // try from 00bc4cf4 to 00bc4d0b has its CatchHandler @ 00bc66d8 */
  FUN_008e39f0(param_1 + 0x770,param_2,&local_f8,3,1);
  local_f0._0_4_ = 0x16;
  param_1[0x770] = &PTR_FUN_013dcbe0;
  local_f8 = "curContactIndexVersion";
                    /* try { // try from 00bc4d30 to 00bc4d47 has its CatchHandler @ 00bc66d0 */
  FUN_008e39f0(param_1 + 0x779,param_2,&local_f8,0,0);
  local_88 = (char *)((long)&local_80 + 4);
  param_1[0x779] = &PTR_FUN_013cb420;
  param_1[0x782] = 0;
  local_80 = 0;
  local_f0._0_4_ = 0x17;
  local_f8 = "lastKnownContactSources";
                    /* try { // try from 00bc4d7c to 00bc4d93 has its CatchHandler @ 00bc66c0 */
  FUN_008cd3e0(param_1 + 0x783,param_2,&local_f8,&local_88,0);
  param_1[0x783] = &PTR_FUN_013ca738;
  param_1[0x78c] = 0;
  FUN_0121c4d4(&local_88);
  local_88 = (char *)((long)&local_80 + 4);
  local_80 = 0;
  local_f0._0_4_ = 0x14;
  local_f8 = "defaultUriDialAction";
                    /* try { // try from 00bc4dd0 to 00bc4de7 has its CatchHandler @ 00bc66b0 */
  FUN_008cd3e0(param_1 + 0x78d,param_2,&local_f8,&local_88,0);
  param_1[0x78d] = &PTR_FUN_013ca738;
  param_1[0x796] = 0;
  FUN_0121c4d4(&local_88);
  local_f8 = (char *)CONCAT44(local_f8._4_4_,2);
                    /* try { // try from 00bc4e00 to 00bc4e2f has its CatchHandler @ 00bc7c24 */
  FUN_01104338(&local_108,&local_f8);
  local_f8 = (char *)local_108;
  local_108 = &DAT_002bc31a;
  local_f0._0_4_ = (undefined4)local_100;
  local_100 = local_100 & 0xffffffff00000000;
  FUN_0121c414(&local_88,&local_f8);
  local_f8._0_4_ = 2;
                    /* try { // try from 00bc4e38 to 00bc4e43 has its CatchHandler @ 00bc66ac */
  FUN_01104338(&local_128,&local_f8);
  local_f8._0_4_ = 1;
                    /* try { // try from 00bc4e4c to 00bc4e57 has its CatchHandler @ 00bc66a8 */
  FUN_01104338(&local_138,&local_f8);
  local_f8 = (char *)((ulong)local_f8._4_4_ << 0x20);
                    /* try { // try from 00bc4e5c to 00bc4e6f has its CatchHandler @ 00bc7c14 */
  FUN_01104338(&local_148,&local_f8);
  pvVar2 = operator_new(0x18);
  local_f8 = (char *)local_128;
  local_d0 = local_140;
  local_120 = 0;
  local_128 = &DAT_002bc31a;
  local_e8 = (char *)local_138;
  local_130 = 0;
  local_138 = &DAT_002bc31a;
  local_d8 = (char *)local_148;
  local_140 = 0;
  local_148 = &DAT_002bc31a;
                    /* try { // try from 00bc4ebc to 00bc4ec7 has its CatchHandler @ 00bc6698 */
  FUN_008cd74c(pvVar2,&local_f8,3);
  local_f0._0_4_ = 0x1a;
  local_f8 = "networkChangeResetStrategy";
                    /* try { // try from 00bc4ee4 to 00bc4efb has its CatchHandler @ 00bc6680 */
  FUN_008cd3e0(param_1 + 0x797,param_2,&local_f8,&local_88,0);
  param_1[0x797] = &PTR_FUN_013ca738;
  param_1[0x7a0] = pvVar2;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x15;
  local_f8 = "openLinksInBrowserTab";
                    /* try { // try from 00bc4f28 to 00bc4f3f has its CatchHandler @ 00bc6678 */
  FUN_008cc8c0(param_1 + 0x7a1,param_2,&local_f8,0,0);
  param_1[0x7a1] = &PTR_FUN_013ca698;
  param_1[0x7aa] = 0;
  local_128 = (undefined4 *)((ulong)local_128 & 0xffffffff00000000);
                    /* try { // try from 00bc4f4c to 00bc4f7f has its CatchHandler @ 00bc7c0c */
  FUN_010ff538(&local_108,&local_128);
  local_f8 = (char *)local_108;
  local_108 = &DAT_002bc31a;
  local_f0._0_4_ = (undefined4)local_100;
  local_100 = local_100 & 0xffffffff00000000;
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x11;
  local_f8 = "networkConstraint";
                    /* try { // try from 00bc4f9c to 00bc4fb3 has its CatchHandler @ 00bc6668 */
  FUN_008cd3e0(param_1 + 0x7ab,param_2,&local_f8,&local_88,0);
  param_1[0x7ab] = &PTR_FUN_013ca738;
  param_1[0x7b4] = 0;
  FUN_0121c4d4(&local_88);
  local_88 = (char *)((long)&local_80 + 4);
  local_80 = 0;
  local_f0._0_4_ = 0x12;
  local_f8 = "peekPasswordOption";
                    /* try { // try from 00bc4ff0 to 00bc5007 has its CatchHandler @ 00bc6658 */
  FUN_008cd3e0(param_1 + 0x7b5,param_2,&local_f8,&local_88,1);
  param_1[0x7b5] = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x15;
  local_f8 = "collectDiagnosticData";
                    /* try { // try from 00bc5038 to 00bc504f has its CatchHandler @ 00bc6650 */
  FUN_008cc8c0(param_1 + 0x7be,param_2,&local_f8,0,0);
  param_1[0x7be] = &PTR_FUN_013ca698;
  param_1[0x7c7] = 0;
  local_f0._0_4_ = 0x10;
  local_f8 = "collectCrashLogs";
                    /* try { // try from 00bc5074 to 00bc508b has its CatchHandler @ 00bc6648 */
  FUN_008cc8c0(param_1 + 0x7c8,param_2,&local_f8,1,0);
  param_1[0x7c8] = &PTR_FUN_013ca698;
  param_1[0x7d1] = 0;
  local_f0._0_4_ = 0x15;
  local_f8 = "%recording(external)%";
                    /* try { // try from 00bc50a8 to 00bc50b3 has its CatchHandler @ 00bc6640 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x10;
  local_f8 = "recordingStorage";
                    /* try { // try from 00bc50d0 to 00bc50e7 has its CatchHandler @ 00bc6630 */
  FUN_008cd3e0(param_1 + 0x7d2,param_2,&local_f8,&local_88,0);
  param_1[0x7d2] = &PTR_FUN_013ca738;
  param_1[0x7db] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 4;
  local_f8 = &DAT_00299ca0;
                    /* try { // try from 00bc510c to 00bc5117 has its CatchHandler @ 00bc6628 */
  FUN_0121c414(&local_88,&local_f8);
                    /* try { // try from 00bc5118 to 00bc511f has its CatchHandler @ 00bc6618 */
  pvVar2 = operator_new(0x18);
  local_f8 = &DAT_00299ca0;
  local_e8 = "pcm16";
  local_f0._0_4_ = 4;
  local_e0 = (void *)CONCAT44(local_e0._4_4_,5);
  local_d0 = 4;
  local_d8 = &DAT_002c395a;
                    /* try { // try from 00bc5154 to 00bc515f has its CatchHandler @ 00bc6608 */
  FUN_008cd74c(pvVar2,&local_f8,3);
  local_f0._0_4_ = 0xf;
  local_f8 = "recordingFormat";
                    /* try { // try from 00bc517c to 00bc5193 has its CatchHandler @ 00bc65f0 */
  FUN_008cd3e0(param_1 + 0x7dc,param_2,&local_f8,&local_88,0);
  param_1[0x7dc] = &PTR_FUN_013ca738;
  param_1[0x7e5] = pvVar2;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x14;
  local_f8 = "recordingOpusBitrate";
                    /* try { // try from 00bc51c0 to 00bc51db has its CatchHandler @ 00bc65e8 */
  FUN_008e39f0(param_1 + 0x7e6,param_2,&local_f8,0x10000,0);
  param_1[0x7e6] = &PTR_FUN_013cb420;
  param_1[0x7ef] = 0;
  local_f0._0_4_ = 0x18;
  local_f8 = "callBackUsingSameAccount";
                    /* try { // try from 00bc5200 to 00bc5217 has its CatchHandler @ 00bc65e0 */
  FUN_008cc8c0(param_1 + 0x7f0,param_2,&local_f8,0,0);
  param_1[0x7f0] = &PTR_FUN_013ca698;
  param_1[0x7f9] = 0;
  local_f0._0_4_ = 0x15;
  local_f8 = "smartalkSmartContacts";
                    /* try { // try from 00bc523c to 00bc5253 has its CatchHandler @ 00bc65d8 */
  FUN_008cc8c0(param_1 + 0x7fa,param_2,&local_f8,0,0);
  param_1[0x7fa] = &PTR_FUN_013ca698;
  param_1[0x803] = 0;
  local_f0._0_4_ = 0xf;
  local_f8 = "detectJailbreak";
                    /* try { // try from 00bc5278 to 00bc528f has its CatchHandler @ 00bc65d0 */
  FUN_008cc8c0(param_1 + 0x804,param_2,&local_f8,0,0);
  param_1[0x804] = &PTR_FUN_013ca698;
  param_1[0x80d] = 0;
  local_f0._0_4_ = 0x12;
  local_f8 = "allowCommandPushes";
                    /* try { // try from 00bc52b4 to 00bc52cb has its CatchHandler @ 00bc65c8 */
  FUN_008cc8c0(param_1 + 0x80e,param_2,&local_f8,0,0);
  param_1[0x80e] = &PTR_FUN_013ca698;
  param_1[0x817] = 0;
  local_f0._0_4_ = 0x1b;
  local_f8 = "showMissedCallNotifications";
                    /* try { // try from 00bc52f0 to 00bc5307 has its CatchHandler @ 00bc65c0 */
  FUN_008cc8c0(param_1 + 0x818,param_2,&local_f8,1,0);
  param_1[0x818] = &PTR_FUN_013ca698;
  param_1[0x821] = 0;
  local_f0._0_4_ = 0x15;
  local_f8 = "maxApplicationLogSize";
                    /* try { // try from 00bc532c to 00bc5343 has its CatchHandler @ 00bc65b8 */
  FUN_008e39f0(param_1 + 0x822,param_2,&local_f8,0x400000,0);
  param_1[0x822] = &PTR_FUN_013cb420;
  param_1[0x82b] = 0;
  local_f0._0_4_ = 3;
  local_f8 = &DAT_002c0a23;
                    /* try { // try from 00bc5360 to 00bc536b has its CatchHandler @ 00bc65b0 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0xe;
  local_f8 = "rejectHereCode";
                    /* try { // try from 00bc5388 to 00bc539f has its CatchHandler @ 00bc65a0 */
  FUN_008cd3e0(param_1 + 0x82c,param_2,&local_f8,&local_88,0);
  param_1[0x82c] = &PTR_FUN_013ca738;
  param_1[0x835] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 9;
  local_f8 = "Busy Here";
                    /* try { // try from 00bc53c4 to 00bc53cf has its CatchHandler @ 00bc6598 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x10;
  local_f8 = "rejectHerePhrase";
                    /* try { // try from 00bc53ec to 00bc5403 has its CatchHandler @ 00bc6588 */
  FUN_008cd3e0(param_1 + 0x836,param_2,&local_f8,&local_88,0);
  param_1[0x836] = &PTR_FUN_013ca738;
  param_1[0x83f] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 3;
  local_f8 = &DAT_002820f1;
                    /* try { // try from 00bc5428 to 00bc5433 has its CatchHandler @ 00bc6580 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x14;
  local_f8 = "rejectEverywhereCode";
                    /* try { // try from 00bc5450 to 00bc5467 has its CatchHandler @ 00bc6570 */
  FUN_008cd3e0(param_1 + 0x840,param_2,&local_f8,&local_88,0);
  param_1[0x840] = &PTR_FUN_013ca738;
  param_1[0x849] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 7;
  local_f8 = "Decline";
                    /* try { // try from 00bc548c to 00bc5497 has its CatchHandler @ 00bc6568 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x16;
  local_f8 = "rejectEverywherePhrase";
                    /* try { // try from 00bc54b4 to 00bc54cb has its CatchHandler @ 00bc6558 */
  FUN_008cd3e0(param_1 + 0x84a,param_2,&local_f8,&local_88,0);
  param_1[0x84a] = &PTR_FUN_013ca738;
  param_1[0x853] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x14;
  local_f8 = "mmmsgImageResolution";
                    /* try { // try from 00bc54f8 to 00bc550f has its CatchHandler @ 00bc6550 */
  FUN_008e39f0(param_1 + 0x854,param_2,&local_f8,0,0);
  param_1[0x854] = &PTR_FUN_013cb420;
  param_1[0x85d] = 0;
  local_f0._0_4_ = 0x1c;
  local_f8 = "mmmsgMaxImageSizeInKilobytes";
                    /* try { // try from 00bc5534 to 00bc554b has its CatchHandler @ 00bc6548 */
  FUN_008e39f0(param_1 + 0x85e,param_2,&local_f8,0,0);
  param_1[0x85e] = &PTR_FUN_013cb420;
  param_1[0x867] = 0;
  local_f0._0_4_ = 0x18;
  local_f8 = "messageAutoDeleteEnabled";
                    /* try { // try from 00bc5570 to 00bc5587 has its CatchHandler @ 00bc6540 */
  FUN_008cc8c0(param_1 + 0x868,param_2,&local_f8,0,0);
  param_1[0x868] = &PTR_FUN_013ca698;
  param_1[0x871] = 0;
  local_f0._0_4_ = 0x18;
  local_f8 = "messageProtectionEnabled";
                    /* try { // try from 00bc55a8 to 00bc55bf has its CatchHandler @ 00bc6538 */
  FUN_008cc8c0(param_1 + 0x872,param_2,&local_f8,0,0);
  param_1[0x872] = &PTR_FUN_013ca698;
  param_1[0x87b] = 0;
  local_f0._0_4_ = 0x13;
  local_f8 = "conferencingEnabled";
                    /* try { // try from 00bc55e4 to 00bc55fb has its CatchHandler @ 00bc6530 */
  FUN_008cc8c0(param_1 + 0x87c,param_2,&local_f8,0,0);
  param_1[0x87c] = &PTR_FUN_013ca698;
  param_1[0x885] = 0;
  local_f0._0_4_ = 0x16;
  local_f8 = "linkupMessagingEnabled";
                    /* try { // try from 00bc5620 to 00bc5637 has its CatchHandler @ 00bc6528 */
  FUN_008cc8c0(param_1 + 0x886,param_2,&local_f8,0,0);
  param_1[0x886] = &PTR_FUN_013ca698;
  param_1[0x88f] = 0;
  local_f0._0_4_ = 0xc;
  local_f8 = "webviewDebug";
                    /* try { // try from 00bc565c to 00bc5673 has its CatchHandler @ 00bc6520 */
  FUN_008cc8c0(param_1 + 0x890,param_2,&local_f8,0,0);
  param_1[0x890] = &PTR_FUN_013ca698;
  param_1[0x899] = 0;
  local_f8 = (char *)&DAT_002bc31a;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
                    /* try { // try from 00bc5684 to 00bc568f has its CatchHandler @ 00bc6518 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x12;
  local_f8 = "conferencingUIHost";
                    /* try { // try from 00bc56ac to 00bc56c3 has its CatchHandler @ 00bc6508 */
  FUN_008cd3e0(param_1 + 0x89a,param_2,&local_f8,&local_88,0);
  param_1[0x89a] = &PTR_FUN_013ca738;
  param_1[0x8a3] = 0;
  FUN_0121c4d4(&local_88);
  local_f8 = (char *)&DAT_002bc31a;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
                    /* try { // try from 00bc56dc to 00bc56eb has its CatchHandler @ 00bc6500 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x15;
  local_f8 = "linkupMessagingUIHost";
                    /* try { // try from 00bc5708 to 00bc571f has its CatchHandler @ 00bc64f0 */
  FUN_008cd3e0(param_1 + 0x8a4,param_2,&local_f8,&local_88,0);
  param_1[0x8a4] = &PTR_FUN_013ca738;
  param_1[0x8ad] = 0;
  FUN_0121c4d4(&local_88);
  local_f8 = (char *)&DAT_002bc31a;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
                    /* try { // try from 00bc5738 to 00bc5743 has its CatchHandler @ 00bc64e8 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x1a;
  local_f8 = "conferencingManagementHost";
                    /* try { // try from 00bc5760 to 00bc5777 has its CatchHandler @ 00bc64d8 */
  FUN_008cd3e0(param_1 + 0x8ae,param_2,&local_f8,&local_88,0);
  param_1[0x8ae] = &PTR_FUN_013ca738;
  param_1[0x8b7] = 0;
  FUN_0121c4d4(&local_88);
  local_f8 = (char *)&DAT_002bc31a;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
                    /* try { // try from 00bc5790 to 00bc579b has its CatchHandler @ 00bc64d0 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x10;
  local_f8 = "conferencingType";
                    /* try { // try from 00bc57b8 to 00bc57cf has its CatchHandler @ 00bc64c0 */
  FUN_008cd3e0(param_1 + 0x8b8,param_2,&local_f8,&local_88,0);
  param_1[0x8b8] = &PTR_FUN_013ca738;
  param_1[0x8c1] = 0;
  FUN_0121c4d4(&local_88);
  local_f8 = (char *)&DAT_002bc31a;
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
                    /* try { // try from 00bc57e8 to 00bc57f3 has its CatchHandler @ 00bc64b8 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x12;
  local_f8 = "conferencingRegion";
                    /* try { // try from 00bc5810 to 00bc5827 has its CatchHandler @ 00bc64a8 */
  FUN_008cd3e0(param_1 + 0x8c2,param_2,&local_f8,&local_88,0);
  param_1[0x8c2] = &PTR_FUN_013ca738;
  param_1[0x8cb] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x15;
  local_f8 = "together.acrobits.net";
                    /* try { // try from 00bc584c to 00bc585b has its CatchHandler @ 00bc64a0 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x12;
  local_f8 = "jitsiMeetUrlScheme";
                    /* try { // try from 00bc5878 to 00bc588f has its CatchHandler @ 00bc6490 */
  FUN_008cd3e0(param_1 + 0x8cc,param_2,&local_f8,&local_88,0);
  param_1[0x8cc] = &PTR_FUN_013ca738;
  param_1[0x8d5] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x20;
  local_f8 = "cz.acrobits.JitsiMeet.conference";
                    /* try { // try from 00bc58b4 to 00bc58bf has its CatchHandler @ 00bc6488 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x1f;
  local_f8 = "jitsiMeetConferenceActivityType";
                    /* try { // try from 00bc58dc to 00bc58f3 has its CatchHandler @ 00bc6478 */
  FUN_008cd3e0(param_1 + 0x8d6,param_2,&local_f8,&local_88,0);
  param_1[0x8d6] = &PTR_FUN_013ca738;
  param_1[0x8df] = 0;
  FUN_0121c4d4(&local_88);
  local_f0._0_4_ = 0x19;
  local_f8 = "enableContactIndexLogging";
                    /* try { // try from 00bc5920 to 00bc5937 has its CatchHandler @ 00bc6470 */
  FUN_008cc8c0(param_1 + 0x8e0,param_2,&local_f8,0,1);
  param_1[0x8e0] = &PTR_FUN_013ca828;
  local_f8 = "locationPolicyIntervalSeconds";
  local_f0._0_4_ = 0x1d;
                    /* try { // try from 00bc5958 to 00bc596f has its CatchHandler @ 00bc6468 */
  FUN_008e39f0(param_1 + 0x8e9,param_2,&local_f8,2,0);
  param_1[0x8e9] = &PTR_FUN_013cb420;
  param_1[0x8f2] = 0;
  local_f0._0_4_ = 0x20;
  local_f8 = "regLocationPolicyIntervalSeconds";
                    /* try { // try from 00bc5994 to 00bc59ab has its CatchHandler @ 00bc6460 */
  FUN_008e39f0(param_1 + 0x8f3,param_2,&local_f8,0x3c,0);
  param_1[0x8f3] = &PTR_FUN_013cb420;
  param_1[0x8fc] = 0;
  local_f0._0_4_ = 0x21;
  local_f8 = "maxActiveSipSubscribeTransactions";
                    /* try { // try from 00bc59d0 to 00bc59e7 has its CatchHandler @ 00bc6458 */
  FUN_008e39f0(param_1 + 0x8fd,param_2,&local_f8,0xf,0);
  param_1[0x8fd] = &PTR_FUN_013cb420;
  param_1[0x906] = 0;
                    /* try { // try from 00bc59f8 to 00bc5a03 has its CatchHandler @ 00bc6450 */
  FUN_00bc7e44(param_1 + 0x907,param_2);
  local_f0._0_4_ = 0xc;
  local_f8 = "Address Book";
                    /* try { // try from 00bc5a18 to 00bc5a23 has its CatchHandler @ 00bc6448 */
  FUN_0121c414(&local_88,&local_f8);
  local_f0._0_4_ = 0x10;
  local_f8 = "addressBookTitle";
                    /* try { // try from 00bc5a40 to 00bc5a57 has its CatchHandler @ 00bc6438 */
  FUN_008cd3e0(param_1 + 0x925,param_2,&local_f8,&local_88,0);
  param_1[0x925] = &PTR_FUN_013ca738;
  param_1[0x92e] = 0;
  FUN_0121c4d4(&local_88);
                    /* try { // try from 00bc5a70 to 00bc5a7b has its CatchHandler @ 00bc6430 */
  FUN_00bc7fc0(param_1 + 0x92f,param_2);
                    /* try { // try from 00bc5a84 to 00bc5a8f has its CatchHandler @ 00bc6428 */
  FUN_00bc81f4(param_1 + 0x961,param_2);
                    /* try { // try from 00bc5a98 to 00bc5aa3 has its CatchHandler @ 00bc6420 */
  FUN_00bc8af4(param_1 + 0x9f7,param_2);
                    /* try { // try from 00bc5aac to 00bc5ab7 has its CatchHandler @ 00bc6418 */
  FUN_00bc9050(param_1 + 0xa6f,param_2);
                    /* try { // try from 00bc5ac0 to 00bc5acb has its CatchHandler @ 00bc6410 */
  FUN_00bc88c4(param_1 + 0xadd,param_2);
                    /* try { // try from 00bc5ad4 to 00bc5adf has its CatchHandler @ 00bc6408 */
  FUN_00bc89b4(param_1 + 0xaf1,param_2);
                    /* try { // try from 00bc5ae8 to 00bc5af3 has its CatchHandler @ 00bc6400 */
  FUN_00bc955c(param_1 + 0xb0f,param_2);
  local_f0 = (void *)((ulong)local_f0._4_4_ << 0x20);
  local_f8 = (char *)&DAT_002bc31a;
                    /* try { // try from 00bc5b04 to 00bc5b0f has its CatchHandler @ 00bc5c2c */
  FUN_0121c414(&local_88,&local_f8);
  local_f0 = (void *)CONCAT44(local_f0._4_4_,0x19);
  local_f8 = "callRecordingsUploaderUrl";
                    /* try { // try from 00bc5b2c to 00bc5b43 has its CatchHandler @ 00bc5c1c */
  FUN_008cd3e0(param_1 + 0xb5f,param_2,&local_f8,&local_88,0);
  param_1[0xb5f] = &PTR_FUN_013ca738;
  param_1[0xb68] = 0;
  FUN_0121c4d4(&local_88);
                    /* try { // try from 00bc5b5c to 00bc5b67 has its CatchHandler @ 00bc5c0c */
  FUN_00bc9944(param_1 + 0xb69,param_2);
                    /* try { // try from 00bc5b70 to 00bc5b7b has its CatchHandler @ 00bc5bfc */
  FUN_00bc9a5c(param_1 + 0xb7d,param_2);
                    /* try { // try from 00bc5b84 to 00bc5b8b has its CatchHandler @ 00bc5bec */
  FUN_00bc9fa8(param_1 + 0xbe1,param_2);
  return;
}


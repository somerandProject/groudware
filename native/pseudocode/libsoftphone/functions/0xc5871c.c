// rea decompile_all
// name: FUN_00c5871c
// address: 0xc5871c
// body: available
// range: 0xc5871c-0xc5a1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5871c(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  void *local_178;
  undefined8 local_170;
  undefined ***local_168;
  undefined1 local_160 [8];
  undefined **local_158;
  undefined4 local_150;
  undefined **local_148;
  undefined4 local_140;
  undefined **local_138;
  undefined4 local_130;
  undefined **local_128;
  undefined4 local_120;
  undefined **local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  FUN_00bc0a7c();
  local_160 = (undefined1  [8])0x0;
  *param_1 = &PTR_FUN_013cb3b0;
  local_168 = (undefined ***)(local_160 + 4);
  local_150 = 0xc;
  local_158 = (undefined **)0x29fe4e;
                    /* try { // try from 00c58784 to 00c5879b has its CatchHandler @ 00c5a86c */
  FUN_008cd3e0(param_1 + 0xbff,param_2,&local_158,&local_168,0);
  param_1[0xc08] = 0;
  param_1[0xbff] = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_168);
  local_150 = 0xb;
  local_158 = (undefined **)0x28e4a7;
                    /* try { // try from 00c587d0 to 00c587eb has its CatchHandler @ 00c5a864 */
  FUN_008cc8c0(param_1 + 0xc09,param_2,&local_158,0,0);
  param_1[0xc12] = 0;
  param_1[0xc09] = &PTR_FUN_013ca698;
  local_150 = 0xc;
  local_158 = (undefined **)0x2a8a6d;
                    /* try { // try from 00c58818 to 00c58833 has its CatchHandler @ 00c5a85c */
  FUN_008cc8c0(param_1 + 0xc13,param_2,&local_158,1,0);
  param_1[0xc13] = &PTR_FUN_013ca698;
  param_1[0xc1c] = 0;
  local_150 = 0x16;
  local_158 = (undefined **)0x27c686;
                    /* try { // try from 00c58858 to 00c58873 has its CatchHandler @ 00c5a854 */
  FUN_008cc8c0(param_1 + 0xc1d,param_2,&local_158,0,0);
  param_1[0xc1d] = &PTR_FUN_013ca698;
  param_1[0xc26] = 0;
  local_150 = 8;
  local_158 = (undefined **)0x293d3c;
                    /* try { // try from 00c58898 to 00c588b3 has its CatchHandler @ 00c5a84c */
  FUN_008cc8c0(param_1 + 0xc27,param_2,&local_158,1,0);
  param_1[0xc27] = &PTR_FUN_013ca698;
  param_1[0xc30] = 0;
  local_150 = 0x12;
  local_158 = (undefined **)0x2b7a53;
                    /* try { // try from 00c588d8 to 00c588f3 has its CatchHandler @ 00c5a844 */
  FUN_008cc8c0(param_1 + 0xc31,param_2,&local_158,0,0);
  param_1[0xc31] = &PTR_FUN_013ca698;
  param_1[0xc3a] = 0;
  local_150 = 0x15;
  local_158 = (undefined **)0x273670;
                    /* try { // try from 00c58918 to 00c5892f has its CatchHandler @ 00c5a83c */
  FUN_008cc8c0(param_1 + 0xc3b,param_2,&local_158,0,0);
  param_1[0xc3b] = &PTR_FUN_013ca698;
  param_1[0xc44] = 0;
  local_150 = 3;
  local_158 = (undefined **)&DAT_002a2e9f;
                    /* try { // try from 00c58954 to 00c5896b has its CatchHandler @ 00c5a834 */
  FUN_008cc8c0(param_1 + 0xc45,param_2,&local_158,1,0);
  param_1[0xc45] = &PTR_FUN_013ca698;
  param_1[0xc4e] = 0;
  local_150 = 8;
  local_158 = (undefined **)0x27f651;
                    /* try { // try from 00c58990 to 00c589a7 has its CatchHandler @ 00c5a82c */
  FUN_008e39f0(param_1 + 0xc4f,param_2,&local_158,500,0);
  param_1[0xc58] = 0;
  param_1[0xc4f] = &PTR_FUN_013cb420;
  local_150 = 0x18;
  local_158 = (undefined **)0x2766cf;
                    /* try { // try from 00c589d4 to 00c589eb has its CatchHandler @ 00c5a824 */
  FUN_008cc8c0(param_1 + 0xc59,param_2,&local_158,1,0);
  param_1[0xc59] = &PTR_FUN_013ca698;
  param_1[0xc62] = 0;
  local_150 = 10;
  local_158 = (undefined **)0x29cba6;
                    /* try { // try from 00c58a08 to 00c58a13 has its CatchHandler @ 00c5a81c */
  FUN_0121c414(&local_168,&local_158);
                    /* try { // try from 00c58a14 to 00c58a1b has its CatchHandler @ 00c5a80c */
  pvVar2 = operator_new(0x18);
  local_148 = (undefined **)0x29cba6;
  local_150 = 3;
  local_158 = (undefined **)&DAT_002ad1ae;
  local_140 = 10;
  local_138 = (undefined **)0x2a8a7a;
  local_130 = 7;
                    /* try { // try from 00c58a54 to 00c58a5f has its CatchHandler @ 00c5a7fc */
  FUN_008cd74c(pvVar2,&local_158,3);
  local_150 = 0x13;
  local_158 = (undefined **)0x29cb92;
                    /* try { // try from 00c58a7c to 00c58a93 has its CatchHandler @ 00c5a7e4 */
  FUN_008cd3e0(param_1 + 0xc63,param_2,&local_158,&local_168,0);
  param_1[0xc63] = &PTR_FUN_013ca738;
  param_1[0xc6c] = pvVar2;
  FUN_0121c4d4(&local_168);
  local_150 = 5;
  local_158 = (undefined **)0x2885b7;
                    /* try { // try from 00c58ac4 to 00c58adb has its CatchHandler @ 00c5a7dc */
  FUN_008cc8c0(param_1 + 0xc6d,param_2,&local_158,1,0);
  local_168 = (undefined ***)(local_160 + 4);
  param_1[0xc6d] = &PTR_FUN_013ca698;
  param_1[0xc76] = 0;
  local_160 = (undefined1  [8])0x0;
  local_158 = (undefined **)0x29cbb1;
  local_150 = 0x10;
                    /* try { // try from 00c58b10 to 00c58b27 has its CatchHandler @ 00c5a7cc */
  FUN_008cd3e0(param_1 + 0xc77,param_2,&local_158,&local_168,0);
  param_1[0xc77] = &PTR_FUN_013ca738;
  param_1[0xc80] = 0;
  FUN_0121c4d4(&local_168);
  local_150 = 0xe;
  local_158 = (undefined **)0x29144f;
                    /* try { // try from 00c58b54 to 00c58b6b has its CatchHandler @ 00c5a7c4 */
  FUN_008e39f0(param_1 + 0xc81,param_2,&local_158,0,0);
  param_1[0xc81] = &PTR_FUN_013cb420;
  param_1[0xc8a] = 0;
  local_150 = 0x14;
  local_158 = (undefined **)0x285263;
                    /* try { // try from 00c58b90 to 00c58ba7 has its CatchHandler @ 00c5a7bc */
  FUN_008cc8c0(param_1 + 0xc8b,param_2,&local_158,1,0);
  param_1[0xc8b] = &PTR_FUN_013ca698;
  param_1[0xc94] = 0;
  local_150 = 0x10;
  local_158 = (undefined **)0x270509;
                    /* try { // try from 00c58bcc to 00c58be3 has its CatchHandler @ 00c5a7b4 */
  FUN_008cc8c0(param_1 + 0xc95,param_2,&local_158,1,0);
  param_1[0xc95] = &PTR_FUN_013ca698;
  param_1[0xc9e] = 0;
  local_150 = 0x18;
  local_158 = (undefined **)0x2766e8;
                    /* try { // try from 00c58c08 to 00c58c1f has its CatchHandler @ 00c5a7ac */
  FUN_00c5aae0(param_1 + 0xc9f,param_2,&local_158,0,0);
  param_1[0xca8] = 0;
  param_1[0xc9f] = &PTR_FUN_013cb4c0;
  local_150 = 0x10;
  local_158 = (undefined **)0x2bacf6;
                    /* try { // try from 00c58c4c to 00c58c63 has its CatchHandler @ 00c5a7a4 */
  FUN_008e39f0(param_1 + 0xca9,param_2,&local_158,0,0);
  param_1[0xca9] = &PTR_FUN_013cb420;
  param_1[0xcb2] = 0;
  local_150 = 0x16;
  local_158 = (undefined **)0x26d568;
                    /* try { // try from 00c58c88 to 00c58c9f has its CatchHandler @ 00c5a79c */
  FUN_008cc8c0(param_1 + 0xcb3,param_2,&local_158,1,0);
  param_1[0xcb3] = &PTR_FUN_013ca698;
  param_1[0xcbc] = 0;
  local_150 = 0x14;
  local_158 = (undefined **)0x296c52;
                    /* try { // try from 00c58cc4 to 00c58cdb has its CatchHandler @ 00c5a794 */
  FUN_008cc8c0(param_1 + 0xcbd,param_2,&local_158,0,0);
  param_1[0xcbd] = &PTR_FUN_013ca698;
  param_1[0xcc6] = 0;
  local_150 = 0x14;
  local_158 = (undefined **)0x27c69d;
                    /* try { // try from 00c58cfc to 00c58d13 has its CatchHandler @ 00c5a78c */
  FUN_008cc8c0(param_1 + 0xcc7,param_2,&local_158,1,0);
  param_1[0xcc7] = &PTR_FUN_013ca698;
  param_1[0xcd0] = 0;
  local_150 = 0x13;
  local_158 = (undefined **)0x2ab72f;
                    /* try { // try from 00c58d38 to 00c58d4f has its CatchHandler @ 00c5a784 */
  FUN_008cc8c0(param_1 + 0xcd1,param_2,&local_158,1,0);
  param_1[0xcd1] = &PTR_FUN_013ca698;
  param_1[0xcda] = 0;
  local_150 = 0x10;
  local_158 = (undefined **)0x27051a;
                    /* try { // try from 00c58d74 to 00c58d8b has its CatchHandler @ 00c5a77c */
  FUN_00c5aae0(param_1 + 0xcdb,param_2,&local_158,0,0);
  param_1[0xcdb] = &PTR_FUN_013cb4c0;
  param_1[0xce4] = 0;
  local_150 = 8;
  local_158 = (undefined **)0x2b69da;
                    /* try { // try from 00c58da8 to 00c58db3 has its CatchHandler @ 00c5a774 */
  FUN_0121c414(&local_168,&local_158);
                    /* try { // try from 00c58db4 to 00c58dbb has its CatchHandler @ 00c5a764 */
  pvVar2 = operator_new(0x18);
  local_148 = (undefined **)0x2b69da;
  local_158 = (undefined **)0x29f4b0;
  local_150 = 7;
  local_140 = 8;
                    /* try { // try from 00c58de0 to 00c58deb has its CatchHandler @ 00c5a754 */
  FUN_008cd74c(pvVar2,&local_158,2);
  local_150 = 0x1a;
  local_158 = (undefined **)0x2bdcef;
                    /* try { // try from 00c58e08 to 00c58e1f has its CatchHandler @ 00c5a73c */
  FUN_008cd3e0(param_1 + 0xce5,param_2,&local_158,&local_168,0);
  param_1[0xce5] = &PTR_FUN_013ca738;
  param_1[0xcee] = pvVar2;
  FUN_0121c4d4(&local_168);
  local_150 = 0x20;
  local_158 = (undefined **)0x28b9d0;
                    /* try { // try from 00c58e4c to 00c58e6b has its CatchHandler @ 00c5a734 */
  FUN_00bcbf7c(param_1 + 0xcef,param_2,&local_158,&DAT_0145a050,0);
  param_1[0xcf8] = 0;
  param_1[0xcef] = &PTR_FUN_013cb470;
  local_158 = (undefined **)0x29cbc2;
  local_150 = 0x14;
                    /* try { // try from 00c58e98 to 00c58eaf has its CatchHandler @ 00c5a72c */
  FUN_008e39f0(param_1 + 0xcf9,param_2,&local_158,16000,0);
  param_1[0xcf9] = &PTR_FUN_013cb420;
  local_168 = (undefined ***)(local_160 + 4);
  param_1[0xd02] = 0;
  local_160 = (undefined1  [8])0x0;
                    /* try { // try from 00c58ecc to 00c58ed3 has its CatchHandler @ 00c5a71c */
  pvVar2 = operator_new(0x18);
  local_140 = 6;
  local_158 = (undefined **)&DAT_002bc31a;
  local_150 = 0;
  local_148 = (undefined **)0x27f4c1;
  local_138 = (undefined **)0x2c6cb6;
  local_130 = 5;
                    /* try { // try from 00c58f10 to 00c58f1b has its CatchHandler @ 00c5a70c */
  FUN_008cd74c(pvVar2,&local_158,3);
  local_150 = 0xd;
  local_158 = (undefined **)0x276701;
                    /* try { // try from 00c58f38 to 00c58f4f has its CatchHandler @ 00c5a6f4 */
  FUN_008cd3e0(param_1 + 0xd03,param_2,&local_158,&local_168,0);
  param_1[0xd03] = &PTR_FUN_013ca738;
  param_1[0xd0c] = pvVar2;
  FUN_0121c4d4(&local_168);
  local_150 = 0xb;
  local_158 = (undefined **)0x2c6e75;
                    /* try { // try from 00c58f7c to 00c58f93 has its CatchHandler @ 00c5a6ec */
  FUN_008e39f0(param_1 + 0xd0d,param_2,&local_158,100,0);
  param_1[0xd0d] = &PTR_FUN_013cb420;
  param_1[0xd16] = 0;
  local_150 = 0x12;
  local_158 = (undefined **)0x26d57f;
                    /* try { // try from 00c58fb8 to 00c58fcf has its CatchHandler @ 00c5a6e4 */
  FUN_008e39f0(param_1 + 0xd17,param_2,&local_158,0x3c,0);
  param_1[0xd17] = &PTR_FUN_013cb420;
  param_1[0xd20] = 0;
  local_150 = 0xb;
  local_158 = (undefined **)0x28e4b3;
                    /* try { // try from 00c58ff4 to 00c5900b has its CatchHandler @ 00c5a6dc */
  FUN_008e39f0(param_1 + 0xd21,param_2,&local_158,0x14,0);
  param_1[0xd21] = &PTR_FUN_013cb420;
  param_1[0xd2a] = 0;
  local_150 = 0xe;
  local_158 = (undefined **)0x2b1c31;
                    /* try { // try from 00c59030 to 00c59047 has its CatchHandler @ 00c5a6d4 */
  FUN_008e39f0(param_1 + 0xd2b,param_2,&local_158,500,0);
  param_1[0xd2b] = &PTR_FUN_013cb420;
  param_1[0xd34] = 0;
  local_150 = 3;
  local_158 = (undefined **)&DAT_002885bd;
                    /* try { // try from 00c59064 to 00c5906f has its CatchHandler @ 00c5a6cc */
  FUN_0121c414(&local_168,&local_158);
                    /* try { // try from 00c59070 to 00c59077 has its CatchHandler @ 00c5a6bc */
  pvVar2 = operator_new(0x18);
  local_158 = (undefined **)&DAT_002885bd;
  local_148 = (undefined **)&DAT_002ca0ef;
  local_150 = 3;
  local_140 = 4;
                    /* try { // try from 00c5909c to 00c590a7 has its CatchHandler @ 00c5a6ac */
  FUN_008cd74c(pvVar2,&local_158,2);
  local_150 = 9;
  local_158 = (undefined **)0x2791f2;
                    /* try { // try from 00c590c4 to 00c590db has its CatchHandler @ 00c5a694 */
  FUN_008cd3e0(param_1 + 0xd35,param_2,&local_158,&local_168,0);
  param_1[0xd35] = &PTR_FUN_013ca738;
  param_1[0xd3e] = pvVar2;
  FUN_0121c4d4(&local_168);
  local_168 = (undefined ***)(local_160 + 4);
  local_160 = (undefined1  [8])0x0;
  local_150 = 0x13;
  local_158 = (undefined **)0x29cbd7;
                    /* try { // try from 00c5911c to 00c59133 has its CatchHandler @ 00c5a684 */
  FUN_008cd3e0(param_1 + 0xd3f,param_2,&local_158,&local_168,0);
  param_1[0xd3f] = &PTR_FUN_013ca738;
  param_1[0xd48] = 0;
  FUN_0121c4d4(&local_168);
  local_150 = 0x15;
  local_158 = (undefined **)0x29cbeb;
                    /* try { // try from 00c59160 to 00c59177 has its CatchHandler @ 00c5a67c */
  FUN_008cc8c0(param_1 + 0xd49,param_2,&local_158,0,0);
  param_1[0xd49] = &PTR_FUN_013ca698;
  param_1[0xd52] = 0;
  local_150 = 0xb;
  local_158 = (undefined **)0x29cc01;
                    /* try { // try from 00c5919c to 00c591b3 has its CatchHandler @ 00c5a674 */
  FUN_008cc8c0(param_1 + 0xd53,param_2,&local_158,1,0);
  param_1[0xd53] = &PTR_FUN_013ca698;
  param_1[0xd5c] = 0;
  local_150 = 6;
  local_158 = (undefined **)0x2bcbac;
                    /* try { // try from 00c591d0 to 00c591db has its CatchHandler @ 00c5a66c */
  FUN_0121c414(&local_168,&local_158);
                    /* try { // try from 00c591dc to 00c591e3 has its CatchHandler @ 00c5a65c */
  pvVar2 = operator_new(0x18);
  local_150 = 2;
  local_128 = (undefined **)0x28d6cf;
  local_158 = (undefined **)&DAT_00290322;
  local_148 = (undefined **)0x284343;
  local_138 = (undefined **)0x2bcbac;
  local_140 = 7;
  local_118 = (undefined **)0x2873c3;
  local_100 = 7;
  local_130 = 6;
  local_120 = 8;
  local_110 = 8;
  local_108 = "browser";
  local_f8 = "together";
  local_f0 = 8;
                    /* try { // try from 00c59260 to 00c5926b has its CatchHandler @ 00c5a64c */
  FUN_008cd74c(pvVar2,&local_158,7);
  local_150 = 10;
  local_158 = (undefined **)0x2a5b97;
                    /* try { // try from 00c59288 to 00c5929f has its CatchHandler @ 00c5a634 */
  FUN_008cd3e0(param_1 + 0xd5d,param_2,&local_158,&local_168,0);
  param_1[0xd5d] = &PTR_FUN_013ca738;
  param_1[0xd66] = pvVar2;
  FUN_0121c4d4(&local_168);
  local_150 = 0x11;
  local_158 = (undefined **)0x296c67;
                    /* try { // try from 00c592cc to 00c592e3 has its CatchHandler @ 00c5a62c */
  FUN_008cc8c0(param_1 + 0xd67,param_2,&local_158,1,0);
  param_1[0xd67] = &PTR_FUN_013ca698;
  param_1[0xd70] = 0;
  local_150 = 0xe;
  local_158 = (undefined **)0x27ad94;
                    /* try { // try from 00c59308 to 00c5931f has its CatchHandler @ 00c5a624 */
  FUN_008cc8c0(param_1 + 0xd71,param_2,&local_158,1,0);
  param_1[0xd71] = &PTR_FUN_013ca698;
  param_1[0xd7a] = 0;
  local_150 = 0x15;
  local_158 = (undefined **)0x27c6b2;
                    /* try { // try from 00c59344 to 00c5935b has its CatchHandler @ 00c5a61c */
  FUN_008cc8c0(param_1 + 0xd7b,param_2,&local_158,1,0);
  param_1[0xd7b] = &PTR_FUN_013ca698;
  param_1[0xd84] = 0;
  local_150 = 0x19;
  local_158 = (undefined **)0x2ca0f4;
                    /* try { // try from 00c59380 to 00c59397 has its CatchHandler @ 00c5a614 */
  FUN_008cc8c0(param_1 + 0xd85,param_2,&local_158,0,0);
  param_1[0xd85] = &PTR_FUN_013ca698;
  param_1[0xd8e] = 0;
  local_150 = 0x10;
  local_158 = (undefined **)0x2a2ea3;
                    /* try { // try from 00c593bc to 00c593d3 has its CatchHandler @ 00c5a60c */
  FUN_008cc8c0(param_1 + 0xd8f,param_2,&local_158,1,0);
  param_1[0xd8f] = &PTR_FUN_013ca698;
  param_1[0xd98] = 0;
  local_158 = (undefined **)&DAT_002bc31a;
  local_150 = 0;
                    /* try { // try from 00c593e4 to 00c593ef has its CatchHandler @ 00c5a604 */
  FUN_0121c414(&local_168,&local_158);
                    /* try { // try from 00c593f0 to 00c593f7 has its CatchHandler @ 00c5a5f4 */
  pvVar2 = operator_new(0x18);
  local_140 = 2;
  local_138 = (undefined **)&DAT_00293aa9;
  local_110 = 2;
  local_148 = (undefined **)&DAT_002ab5e8;
  local_158 = (undefined **)&DAT_002bc31a;
  local_128 = (undefined **)0x2ae4af;
  local_100 = 9;
  local_130 = 3;
  local_118 = (undefined **)&DAT_00278db2;
  local_150 = 0;
  local_120 = 6;
  local_f8 = "google";
  local_108 = "office365";
  local_f0 = 6;
                    /* try { // try from 00c59474 to 00c5947f has its CatchHandler @ 00c5a5e4 */
  FUN_008cd74c(pvVar2,&local_158,7);
  local_150 = 0x15;
  local_158 = (undefined **)0x2b1c40;
                    /* try { // try from 00c5949c to 00c594b3 has its CatchHandler @ 00c5a5cc */
  FUN_008cd3e0(param_1 + 0xd99,param_2,&local_158,&local_168,0);
  param_1[0xd99] = &PTR_FUN_013ca738;
  param_1[0xda2] = pvVar2;
  FUN_0121c4d4(&local_168);
  local_158 = (undefined **)&DAT_002bc31a;
  local_150 = 0;
                    /* try { // try from 00c594cc to 00c594d7 has its CatchHandler @ 00c5a5c4 */
  FUN_0121c414(&local_168,&local_158);
  local_150 = 0x15;
  local_158 = (undefined **)0x27670f;
                    /* try { // try from 00c594f4 to 00c5950b has its CatchHandler @ 00c5a5b4 */
  FUN_008cd3e0(param_1 + 0xda3,param_2,&local_158,&local_168,0);
  param_1[0xda3] = &PTR_FUN_013ca738;
  param_1[0xdac] = 0;
  FUN_0121c4d4(&local_168);
  local_150 = 10;
  local_158 = (undefined **)0x2bad07;
                    /* try { // try from 00c59538 to 00c5954f has its CatchHandler @ 00c5a5ac */
  FUN_008e39f0(param_1 + 0xdad,param_2,&local_158,0,0);
  param_1[0xdad] = &PTR_FUN_013cb420;
  param_1[0xdb6] = 0;
  local_158 = (undefined **)&DAT_002819e6;
  local_150 = 4;
                    /* try { // try from 00c5956c to 00c59577 has its CatchHandler @ 00c5a5a4 */
  FUN_0121c414(&local_168,&local_158);
                    /* try { // try from 00c59578 to 00c5957f has its CatchHandler @ 00c5a594 */
  pvVar2 = operator_new(0x18);
  local_158 = (undefined **)&DAT_002819e6;
  local_148 = (undefined **)0x27f4c1;
  local_150 = 4;
  local_140 = 6;
  local_138 = (undefined **)0x2c6cb6;
  local_130 = 5;
                    /* try { // try from 00c595a8 to 00c595b3 has its CatchHandler @ 00c5a584 */
  FUN_008cd74c(pvVar2,&local_158,3);
  local_150 = 0x1e;
  local_158 = (undefined **)0x2b1c56;
                    /* try { // try from 00c595d0 to 00c595e7 has its CatchHandler @ 00c5a56c */
  FUN_008cd3e0(param_1 + 0xdb7,param_2,&local_158,&local_168,0);
  param_1[0xdb7] = &PTR_FUN_013ca738;
  param_1[0xdc0] = pvVar2;
  FUN_0121c4d4(&local_168);
  local_150 = 0x19;
  local_158 = (undefined **)0x2a5ba2;
                    /* try { // try from 00c59614 to 00c5962b has its CatchHandler @ 00c5a564 */
  FUN_008cc8c0(param_1 + 0xdc1,param_2,&local_158,1,0);
  param_1[0xdc1] = &PTR_FUN_013ca698;
  param_1[0xdca] = 0;
  local_150 = 9;
  local_158 = (undefined **)0x28b9f1;
                    /* try { // try from 00c59650 to 00c59667 has its CatchHandler @ 00c5a55c */
  FUN_008cc8c0(param_1 + 0xdcb,param_2,&local_158,0,0);
  param_1[0xdcb] = &PTR_FUN_013ca698;
  param_1[0xdd4] = 0;
  local_150 = 0x11;
  local_158 = (undefined **)0x282305;
                    /* try { // try from 00c5968c to 00c596a3 has its CatchHandler @ 00c5a554 */
  FUN_008cc8c0(param_1 + 0xdd5,param_2,&local_158,1,1);
  param_1[0xdd5] = &PTR_FUN_013ca828;
  local_158 = (undefined **)0x29cc0d;
  local_150 = 0xd;
                    /* try { // try from 00c596cc to 00c596e3 has its CatchHandler @ 00c5a54c */
  FUN_008cc8c0(param_1 + 0xdde,param_2,&local_158,0,0);
  param_1[0xdde] = &PTR_FUN_013ca698;
  param_1[0xde7] = 0;
  local_150 = 0x12;
  local_158 = (undefined **)0x285278;
                    /* try { // try from 00c59708 to 00c5971f has its CatchHandler @ 00c5a544 */
  FUN_008cc8c0(param_1 + 0xde8,param_2,&local_158,0,0);
  param_1[0xde8] = &PTR_FUN_013ca698;
  param_1[0xdf1] = 0;
  local_150 = 0xd;
  local_158 = (undefined **)0x28b9fb;
                    /* try { // try from 00c59744 to 00c5975b has its CatchHandler @ 00c5a53c */
  FUN_008cc8c0(param_1 + 0xdf2,param_2,&local_158,0,0);
  param_1[0xdf2] = &PTR_FUN_013ca698;
  param_1[0xdfb] = 0;
  local_150 = 0x16;
  local_158 = (undefined **)0x276725;
                    /* try { // try from 00c59780 to 00c59797 has its CatchHandler @ 00c5a534 */
  FUN_008cc8c0(param_1 + 0xdfc,param_2,&local_158,0,0);
  local_168 = (undefined ***)(local_160 + 4);
  param_1[0xdfc] = &PTR_FUN_013ca698;
  param_1[0xe05] = 0;
  local_160 = (undefined1  [8])0x0;
  local_150 = 0x10;
  local_158 = (undefined **)0x299ed4;
                    /* try { // try from 00c597d0 to 00c597e7 has its CatchHandler @ 00c5a524 */
  FUN_008cd3e0(param_1 + 0xe06,param_2,&local_158,&local_168,0);
  param_1[0xe06] = &PTR_FUN_013ca738;
  param_1[0xe0f] = 0;
  FUN_0121c4d4(&local_168);
  local_150 = 0x17;
  local_158 = (undefined **)0x2b7a66;
                    /* try { // try from 00c59814 to 00c5982b has its CatchHandler @ 00c5a51c */
  FUN_008cc8c0(param_1 + 0xe10,param_2,&local_158,0,0);
  param_1[0xe10] = &PTR_FUN_013ca698;
  param_1[0xe19] = 0;
  local_150 = 0x1c;
  local_158 = (undefined **)0x2885c1;
                    /* try { // try from 00c59850 to 00c59867 has its CatchHandler @ 00c5a514 */
  FUN_008cc8c0(param_1 + 0xe1a,param_2,&local_158,0,0);
  param_1[0xe1a] = &PTR_FUN_013ca698;
  param_1[0xe23] = 0;
  local_150 = 0xf;
  local_158 = (undefined **)0x2bad12;
                    /* try { // try from 00c5988c to 00c598a3 has its CatchHandler @ 00c5a50c */
  FUN_008cc8c0(param_1 + 0xe24,param_2,&local_158,1,0);
  param_1[0xe24] = &PTR_FUN_013ca698;
  param_1[0xe2d] = 0;
  local_150 = 0x11;
  local_158 = (undefined **)0x2b7a7e;
                    /* try { // try from 00c598c8 to 00c598df has its CatchHandler @ 00c5a504 */
  FUN_008cc8c0(param_1 + 0xe2e,param_2,&local_158,1,0);
  param_1[0xe2e] = &PTR_FUN_013ca698;
  param_1[0xe37] = 0;
  local_150 = 0xf2;
  local_158 = (undefined **)0x282317;
                    /* try { // try from 00c598fc to 00c59907 has its CatchHandler @ 00c5a328 */
  FUN_0121c414(&local_168,&local_158);
                    /* try { // try from 00c59908 to 00c5990f has its CatchHandler @ 00c5a318 */
  pvVar2 = operator_new(0x18);
  local_150 = 4;
  local_148 = (undefined **)0x27052b;
  local_158 = (undefined **)&DAT_002bdd13;
  local_138 = (undefined **)0x2a2eb4;
  local_118 = (undefined **)0x29145e;
  local_140 = 0x16;
  local_128 = (undefined **)0x2bdd18;
  local_108 = "CalendarPermission";
  local_110 = 0x12;
  local_100 = 0x12;
  local_e0 = 0x12;
  local_f8 = "AlarmPermission";
  local_130 = 0x14;
  local_d0 = 0x13;
  local_e8 = "LocationPermission";
  local_c0 = 0x19;
  local_120 = 0xf;
  local_f0 = 0xf;
  local_b0 = 3;
  local_a0 = 0xf;
  local_d8 = "BluetoothPermission";
  local_a8 = "FullScreenCalls";
  local_90 = 9;
  local_98 = "Migration";
  local_c8 = "IgnoreBatteryOptimization";
  local_80 = 0x11;
  local_88 = "GooglePlaySupport";
  local_b8 = &DAT_00270542;
  local_70 = 10;
  local_78 = "DeviceType";
                    /* try { // try from 00c59a30 to 00c59a3b has its CatchHandler @ 00c5a308 */
  FUN_008cd74c(pvVar2,&local_158,0xf);
                    /* try { // try from 00c59a3c to 00c59a43 has its CatchHandler @ 00c5a2f0 */
  puVar3 = operator_new(0x18);
  puVar3[2] = pvVar2;
  *(undefined1 *)(puVar3 + 1) = 1;
  *puVar3 = &PTR_FUN_013ca8a0;
  local_158 = (undefined **)0x2c6e81;
  local_150 = 0x12;
                    /* try { // try from 00c59a7c to 00c59a93 has its CatchHandler @ 00c5a2e0 */
  FUN_008cd3e0(param_1 + 0xe38,param_2,&local_158,&local_168,0);
  param_1[0xe38] = &PTR_FUN_013ca738;
  param_1[0xe41] = puVar3;
  FUN_0121c4d4(&local_168);
  local_150 = 3;
  local_158 = (undefined **)&DAT_002c3d34;
                    /* try { // try from 00c59ab8 to 00c59ac3 has its CatchHandler @ 00c5a2d0 */
  FUN_0121c414(&local_168,&local_158);
                    /* try { // try from 00c59ac4 to 00c59acb has its CatchHandler @ 00c5a2c0 */
  pvVar2 = operator_new(0x18);
  local_158 = (undefined **)&DAT_002c3d34;
  local_148 = (undefined **)0x27f4c1;
  local_150 = 3;
  local_140 = 6;
                    /* try { // try from 00c59ae8 to 00c59af3 has its CatchHandler @ 00c5a2b0 */
  FUN_008cd74c(pvVar2,&local_158,2);
  local_150 = 0x14;
  local_158 = (undefined **)0x282414;
                    /* try { // try from 00c59b10 to 00c59b27 has its CatchHandler @ 00c5a298 */
  FUN_008cd3e0(param_1 + 0xe42,param_2,&local_158,&local_168,0);
  param_1[0xe42] = &PTR_FUN_013ca738;
  param_1[0xe4b] = pvVar2;
  FUN_0121c4d4(&local_168);
  local_150 = 0x19;
  local_158 = (undefined **)0x2b4a9b;
                    /* try { // try from 00c59b54 to 00c59b6f has its CatchHandler @ 00c5a290 */
  FUN_008cc8c0(param_1 + 0xe4c,param_2,&local_158,0,0);
  param_1[0xe4c] = &PTR_FUN_013ca698;
  param_1[0xe55] = 0;
  local_150 = 0x18;
  local_158 = (undefined **)0x29cc1b;
                    /* try { // try from 00c59b94 to 00c59baf has its CatchHandler @ 00c5a288 */
  FUN_008cc8c0(param_1 + 0xe56,param_2,&local_158,0,0);
  param_1[0xe56] = &PTR_FUN_013ca698;
  param_1[0xe5f] = 0;
  local_150 = 0x13;
  local_158 = (undefined **)0x29fe6f;
                    /* try { // try from 00c59bd4 to 00c59bef has its CatchHandler @ 00c5a280 */
  FUN_008cc8c0(param_1 + 0xe60,param_2,&local_158,1,0);
  param_1[0xe60] = &PTR_FUN_013ca698;
  param_1[0xe69] = 0;
  local_150 = 0x15;
  local_158 = (undefined **)0x291471;
                    /* try { // try from 00c59c14 to 00c59c2b has its CatchHandler @ 00c5a278 */
  FUN_008cc8c0(param_1 + 0xe6a,param_2,&local_158,1,0);
  param_1[0xe6a] = &PTR_FUN_013ca698;
  param_1[0xe73] = 0;
  local_150 = 0x22;
  local_158 = (undefined **)0x29cc34;
                    /* try { // try from 00c59c50 to 00c59c67 has its CatchHandler @ 00c5a270 */
  FUN_008cc8c0(param_1 + 0xe74,param_2,&local_158,0,0);
  param_1[0xe74] = &PTR_FUN_013ca698;
  param_1[0xe7d] = 0;
  if (((DAT_01427e90 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01427e90), iVar1 != 0)) {
    DAT_01427e80 = &PTR_LAB_013ad4d0;
    DAT_01427e88 = 4;
    __cxa_guard_release(&DAT_01427e90);
  }
  local_158 = &PTR_LAB_013ad4d0;
  local_150 = DAT_01427e88;
  if (((DAT_01427e60 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01427e60), iVar1 != 0)) {
    DAT_01427e50 = &PTR_LAB_013ad4d0;
    DAT_01427e58 = 2;
    __cxa_guard_release(&DAT_01427e60);
  }
  local_148 = &PTR_LAB_013ad4d0;
  local_140 = DAT_01427e58;
  if (((DAT_01427e78 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01427e78), iVar1 != 0)) {
    DAT_01427e68 = &PTR_LAB_013ad4d0;
    DAT_01427e70 = 3;
    __cxa_guard_release(&DAT_01427e78);
  }
  local_138 = &PTR_LAB_013ad4d0;
  local_130 = DAT_01427e70;
  if (((DAT_01427e30 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01427e30), iVar1 != 0)) {
    DAT_01427e20 = &PTR_LAB_013ad4d0;
    DAT_01427e28 = 0;
    __cxa_guard_release(&DAT_01427e30);
  }
  local_128 = &PTR_LAB_013ad4d0;
  local_120 = DAT_01427e28;
  if (((DAT_01427e48 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01427e48), iVar1 != 0)) {
    DAT_01427e38 = &PTR_LAB_013ad4d0;
    DAT_01427e40 = 1;
    __cxa_guard_release(&DAT_01427e48);
  }
  local_168 = &local_158;
  local_118 = &PTR_LAB_013ad4d0;
  local_170 = 0;
  local_178 = (void *)0x0;
  local_160._0_4_ = 5;
  local_110 = DAT_01427e40;
                    /* try { // try from 00c59d38 to 00c59d43 has its CatchHandler @ 00c5a214 */
  FUN_00c5add8(&local_178,&local_168);
  local_160._0_4_ = 0x1a;
  local_168 = (undefined ***)0x2c3d38;
                    /* try { // try from 00c59d60 to 00c59d77 has its CatchHandler @ 00c5a204 */
  FUN_00c5afe0(param_1 + 0xe7e,param_2,&local_168,&local_178,0);
  param_1[0xe87] = 0;
  param_1[0xe7e] = &PTR_FUN_013cb3d0;
  if ((int)local_170 != 0) {
    iVar1 = (int)local_170 + -1;
    local_170 = CONCAT44(local_170._4_4_,iVar1);
    (*(code *)**(undefined8 **)((long)local_178 + (long)iVar1 * 0x10))();
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_170;
      local_170._4_4_ = (int)((ulong)local_170 >> 0x20);
      local_170 = CONCAT44(local_170._4_4_,(int)(lVar4 + -1));
      (*(code *)**(undefined8 **)((long)local_178 + (lVar4 + -1) * 0x10))();
    }
  }
  if (local_170._4_4_ != 0) {
    memset(local_178,0,(long)local_170._4_4_ << 4);
  }
  if (local_178 != (void *)0x0) {
    operator_delete__(local_178);
  }
  if (((DAT_01427e90 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01427e90), iVar1 != 0)) {
    DAT_01427e80 = &PTR_LAB_013ad4d0;
    DAT_01427e88 = 4;
    __cxa_guard_release(&DAT_01427e90);
  }
  local_158 = &PTR_LAB_013ad4d0;
  local_150 = DAT_01427e88;
  if (((DAT_01427e60 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01427e60), iVar1 != 0)) {
    DAT_01427e50 = &PTR_LAB_013ad4d0;
    DAT_01427e58 = 2;
    __cxa_guard_release(&DAT_01427e60);
  }
  local_148 = &PTR_LAB_013ad4d0;
  local_140 = DAT_01427e58;
  if (((DAT_01427e78 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01427e78), iVar1 != 0)) {
    DAT_01427e68 = &PTR_LAB_013ad4d0;
    DAT_01427e70 = 3;
    __cxa_guard_release(&DAT_01427e78);
  }
  local_138 = &PTR_LAB_013ad4d0;
  local_130 = DAT_01427e70;
  if (((DAT_01427e48 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01427e48), iVar1 != 0)) {
    DAT_01427e38 = &PTR_LAB_013ad4d0;
    DAT_01427e40 = 1;
    __cxa_guard_release(&DAT_01427e48);
  }
  local_128 = &PTR_LAB_013ad4d0;
  local_120 = DAT_01427e40;
  if (((DAT_01427e30 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01427e30), iVar1 != 0)) {
    DAT_01427e20 = &PTR_LAB_013ad4d0;
    DAT_01427e28 = 0;
    __cxa_guard_release(&DAT_01427e30);
  }
  local_168 = &local_158;
  local_118 = &PTR_LAB_013ad4d0;
  local_170 = 0;
  local_178 = (void *)0x0;
  local_110 = DAT_01427e28;
  local_160._0_4_ = 5;
                    /* try { // try from 00c59e9c to 00c59ea7 has its CatchHandler @ 00c5a1d0 */
  FUN_00c5add8(&local_178,&local_168);
  local_160._0_4_ = 0x1b;
  local_168 = (undefined ***)0x291487;
                    /* try { // try from 00c59ec4 to 00c59edb has its CatchHandler @ 00c5a1c0 */
  FUN_00c5afe0(param_1 + 0xe88,param_2,&local_168,&local_178,0);
  param_1[0xe88] = &PTR_FUN_013cb3d0;
  param_1[0xe91] = 0;
  if ((int)local_170 != 0) {
    iVar1 = (int)local_170 + -1;
    local_170 = CONCAT44(local_170._4_4_,iVar1);
    (*(code *)**(undefined8 **)((long)local_178 + (long)iVar1 * 0x10))();
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_170;
      local_170._4_4_ = (int)((ulong)local_170 >> 0x20);
      local_170 = CONCAT44(local_170._4_4_,(int)(lVar4 + -1));
      (*(code *)**(undefined8 **)((long)local_178 + (lVar4 + -1) * 0x10))();
    }
  }
  if (local_170._4_4_ != 0) {
    memset(local_178,0,(long)local_170._4_4_ << 4);
  }
  if (local_178 != (void *)0x0) {
    operator_delete__(local_178);
  }
  local_150 = 0x1d;
  local_158 = (undefined **)0x2bad22;
                    /* try { // try from 00c59f74 to 00c59f87 has its CatchHandler @ 00c5a1b0 */
  FUN_008cc8c0(param_1 + 0xe92,param_2,&local_158,0,0);
  param_1[0xe92] = &PTR_FUN_013ca698;
  param_1[0xe9b] = 0;
  return;
}


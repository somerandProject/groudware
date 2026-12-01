// rea decompile_all
// name: FUN_00a1c730
// address: 0xa1c730
// body: available
// range: 0xa1c730-0xa1d023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1c730(undefined8 *param_1,undefined8 param_2,undefined4 param_3,long param_4,
                 byte *param_5)

{
  long *plVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  char *pcVar7;
  char *local_1a8;
  undefined4 local_1a0;
  undefined1 auStack_198 [16];
  char *local_188;
  undefined4 local_180;
  undefined1 auStack_178 [16];
  char *local_168;
  undefined4 local_160;
  undefined1 auStack_158 [16];
  char *local_148;
  undefined4 local_140;
  undefined1 auStack_138 [16];
  char *local_128;
  undefined4 local_120;
  undefined1 auStack_118 [16];
  char *local_108;
  undefined4 local_100;
  undefined1 auStack_f8 [16];
  char *local_e8;
  undefined4 local_e0;
  undefined1 auStack_d8 [16];
  char *local_c8;
  undefined4 local_c0;
  undefined1 auStack_b8 [16];
  char *local_a8;
  undefined4 local_a0;
  char local_9c [4];
  char *local_98;
  undefined4 local_90;
  undefined1 auStack_88 [20];
  undefined4 local_74;
  char *local_70;
  undefined4 local_68;
  
  *param_5 = 0;
  local_74 = param_3;
  plVar5 = operator_new(0x60);
  plVar5[2] = (long)plVar5 + 0x1c;
  plVar5[3] = 0;
  plVar5[4] = (long)plVar5 + 0x2c;
  plVar5[6] = (long)plVar5 + 0x3c;
  *plVar5 = (long)plVar5 + 0xc;
  plVar5[1] = 0;
  plVar5[5] = 0;
  plVar5[9] = (long)plVar5 + 0x54;
  plVar5[10] = 0;
  local_98 = "broadsoft.location[%{}].";
  plVar5[7] = 0;
  *(undefined4 *)(plVar5 + 8) = 0;
  *(undefined1 *)(plVar5 + 0xb) = 0;
  *param_1 = plVar5;
  local_90 = 0x18;
                    /* try { // try from 00a1c7d0 to 00a1c7df has its CatchHandler @ 00a1d0c4 */
  FUN_00652f40(auStack_88,&local_98,&local_74);
                    /* try { // try from 00a1c7e0 to 00a1c7f3 has its CatchHandler @ 00a1d0bc */
  FUN_0121c350(auStack_b8,auStack_88,0,0x7fffffff);
  local_68 = 0xb;
  local_70 = "callControl";
                    /* try { // try from 00a1c808 to 00a1c813 has its CatchHandler @ 00a1d0b0 */
  FUN_0121d03c(auStack_b8,&local_70);
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = '\0';
  FUN_0121c688(&local_a8,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  if (*param_5 == 0) {
    local_c8 = "";
    if (local_a8 != (char *)0x0) {
      local_c8 = local_a8;
    }
    local_c0 = local_a0;
                    /* try { // try from 00a1c86c to 00a1c8bf has its CatchHandler @ 00a1d0d8 */
    bVar3 = FUN_00a21cec(&local_c8,param_4);
  }
  else {
    bVar3 = 1;
  }
  plVar1 = (long *)(param_4 + 0x10);
  *param_5 = bVar3 & 1;
  local_70 = "";
  if (local_a8 != (char *)0x0) {
    local_70 = local_a8;
  }
  local_68 = local_a0;
  uVar4 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  if (*(int *)(*(char **)(lVar6 + 8) + -4) == 1) {
    bVar2 = **(char **)(lVar6 + 8) == '1';
  }
  else {
    bVar2 = false;
  }
  *(bool *)((long)plVar5 + 0x41) = bVar2;
  FUN_0121c4d4(&local_a8);
                    /* try { // try from 00a1c8f0 to 00a1c903 has its CatchHandler @ 00a1d0a8 */
  FUN_0121c350(auStack_d8,auStack_88,0,0x7fffffff);
  local_68 = 0x12;
  local_70 = "diversionInhibitor";
                    /* try { // try from 00a1c918 to 00a1c923 has its CatchHandler @ 00a1d09c */
  FUN_0121d03c(auStack_d8,&local_70);
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = '\0';
  FUN_0121c688(&local_a8,auStack_d8);
  FUN_0121c4d4(auStack_d8);
  if (*param_5 == 0) {
    local_e8 = "";
    if (local_a8 != (char *)0x0) {
      local_e8 = local_a8;
    }
    local_e0 = local_a0;
                    /* try { // try from 00a1c974 to 00a1c9c3 has its CatchHandler @ 00a1d0d4 */
    bVar3 = FUN_00a21cec(&local_e8,param_4);
  }
  else {
    bVar3 = 1;
  }
  *param_5 = bVar3 & 1;
  local_70 = "";
  if (local_a8 != (char *)0x0) {
    local_70 = local_a8;
  }
  local_68 = local_a0;
  uVar4 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  if (*(int *)(*(char **)(lVar6 + 8) + -4) == 1) {
    bVar2 = **(char **)(lVar6 + 8) == '1';
  }
  else {
    bVar2 = false;
  }
  *(bool *)((long)plVar5 + 0x42) = bVar2;
  FUN_0121c4d4(&local_a8);
                    /* try { // try from 00a1c9f4 to 00a1ca07 has its CatchHandler @ 00a1d094 */
  FUN_0121c350(auStack_f8,auStack_88,0,0x7fffffff);
  local_68 = 0x12;
  local_70 = "answerConfirmation";
                    /* try { // try from 00a1ca1c to 00a1ca27 has its CatchHandler @ 00a1d088 */
  FUN_0121d03c(auStack_f8,&local_70);
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = '\0';
  FUN_0121c688(&local_a8,auStack_f8);
  FUN_0121c4d4(auStack_f8);
  if (*param_5 == 0) {
    local_108 = "";
    if (local_a8 != (char *)0x0) {
      local_108 = local_a8;
    }
    local_100 = local_a0;
                    /* try { // try from 00a1ca78 to 00a1cac7 has its CatchHandler @ 00a1d0d0 */
    bVar3 = FUN_00a21cec(&local_108,param_4);
  }
  else {
    bVar3 = 1;
  }
  *param_5 = bVar3 & 1;
  local_70 = "";
  if (local_a8 != (char *)0x0) {
    local_70 = local_a8;
  }
  local_68 = local_a0;
  uVar4 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  if (*(int *)(*(char **)(lVar6 + 8) + -4) == 1) {
    bVar2 = **(char **)(lVar6 + 8) == '1';
  }
  else {
    bVar2 = false;
  }
  *(bool *)((long)plVar5 + 0x43) = bVar2;
  FUN_0121c4d4(&local_a8);
                    /* try { // try from 00a1caf8 to 00a1cb0b has its CatchHandler @ 00a1d080 */
  FUN_0121c350(auStack_118,auStack_88,0,0x7fffffff);
  local_68 = 0x17;
  local_70 = "outboundAlternateNumber";
                    /* try { // try from 00a1cb20 to 00a1cb2b has its CatchHandler @ 00a1d074 */
  FUN_0121d03c(auStack_118,&local_70);
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = '\0';
  FUN_0121c688(&local_a8,auStack_118);
  FUN_0121c4d4(auStack_118);
  if (*param_5 == 0) {
    local_128 = "";
    if (local_a8 != (char *)0x0) {
      local_128 = local_a8;
    }
    local_120 = local_a0;
                    /* try { // try from 00a1cb7c to 00a1cbef has its CatchHandler @ 00a1d0e8 */
    bVar3 = FUN_00a21cec(&local_128,param_4);
  }
  else {
    bVar3 = 1;
  }
  *param_5 = bVar3 & 1;
  local_70 = "";
  if (local_a8 != (char *)0x0) {
    local_70 = local_a8;
  }
  local_68 = local_a0;
  uVar4 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  pcVar7 = *(char **)(lVar6 + 8);
  local_70 = "";
  if (pcVar7 != (char *)0x0) {
    local_70 = pcVar7;
  }
  local_68 = *(undefined4 *)(pcVar7 + -4);
  FUN_0121cc9c(plVar5 + 6,&local_70);
  FUN_0121c4d4(&local_a8);
                    /* try { // try from 00a1cbf8 to 00a1cc0b has its CatchHandler @ 00a1d06c */
  FUN_0121c350(auStack_138,auStack_88,0,0x7fffffff);
  local_68 = 0xb;
  local_70 = "locationUri";
                    /* try { // try from 00a1cc20 to 00a1cc2b has its CatchHandler @ 00a1d060 */
  FUN_0121d03c(auStack_138,&local_70);
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = '\0';
  FUN_0121c688(&local_a8,auStack_138);
  FUN_0121c4d4(auStack_138);
  if (*param_5 == 0) {
    local_148 = "";
    if (local_a8 != (char *)0x0) {
      local_148 = local_a8;
    }
    local_140 = local_a0;
                    /* try { // try from 00a1cc7c to 00a1ccef has its CatchHandler @ 00a1d0e4 */
    bVar3 = FUN_00a21cec(&local_148,param_4);
  }
  else {
    bVar3 = 1;
  }
  *param_5 = bVar3 & 1;
  local_70 = "";
  if (local_a8 != (char *)0x0) {
    local_70 = local_a8;
  }
  local_68 = local_a0;
  uVar4 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  pcVar7 = *(char **)(lVar6 + 8);
  local_70 = "";
  if (pcVar7 != (char *)0x0) {
    local_70 = pcVar7;
  }
  local_68 = *(undefined4 *)(pcVar7 + -4);
  FUN_0121cc9c(plVar5,&local_70);
  FUN_0121c4d4(&local_a8);
                    /* try { // try from 00a1ccf8 to 00a1cd0b has its CatchHandler @ 00a1d058 */
  FUN_0121c350(auStack_158,auStack_88,0,0x7fffffff);
  local_68 = 0xb;
  local_70 = "phoneNumber";
                    /* try { // try from 00a1cd20 to 00a1cd2b has its CatchHandler @ 00a1d04c */
  FUN_0121d03c(auStack_158,&local_70);
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = '\0';
  FUN_0121c688(&local_a8,auStack_158);
  FUN_0121c4d4(auStack_158);
  if (*param_5 == 0) {
    local_168 = "";
    if (local_a8 != (char *)0x0) {
      local_168 = local_a8;
    }
    local_160 = local_a0;
                    /* try { // try from 00a1cd7c to 00a1cdef has its CatchHandler @ 00a1d0e0 */
    bVar3 = FUN_00a21cec(&local_168,param_4);
  }
  else {
    bVar3 = 1;
  }
  *param_5 = bVar3 & 1;
  local_70 = "";
  if (local_a8 != (char *)0x0) {
    local_70 = local_a8;
  }
  local_68 = local_a0;
  uVar4 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  pcVar7 = *(char **)(lVar6 + 8);
  local_70 = "";
  if (pcVar7 != (char *)0x0) {
    local_70 = pcVar7;
  }
  local_68 = *(undefined4 *)(pcVar7 + -4);
  FUN_0121cc9c(plVar5 + 2,&local_70);
  FUN_0121c4d4(&local_a8);
                    /* try { // try from 00a1cdf8 to 00a1ce0b has its CatchHandler @ 00a1d044 */
  FUN_0121c350(auStack_178,auStack_88,0,0x7fffffff);
  local_68 = 0xb;
  local_70 = "description";
                    /* try { // try from 00a1ce20 to 00a1ce2b has its CatchHandler @ 00a1d038 */
  FUN_0121d03c(auStack_178,&local_70);
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = '\0';
  FUN_0121c688(&local_a8,auStack_178);
  FUN_0121c4d4(auStack_178);
  if (*param_5 == 0) {
    local_188 = "";
    if (local_a8 != (char *)0x0) {
      local_188 = local_a8;
    }
    local_180 = local_a0;
                    /* try { // try from 00a1ce7c to 00a1ceef has its CatchHandler @ 00a1d0dc */
    bVar3 = FUN_00a21cec(&local_188,param_4);
  }
  else {
    bVar3 = 1;
  }
  *param_5 = bVar3 & 1;
  local_70 = "";
  if (local_a8 != (char *)0x0) {
    local_70 = local_a8;
  }
  local_68 = local_a0;
  uVar4 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  pcVar7 = *(char **)(lVar6 + 8);
  local_70 = "";
  if (pcVar7 != (char *)0x0) {
    local_70 = pcVar7;
  }
  local_68 = *(undefined4 *)(pcVar7 + -4);
  FUN_0121cc9c(plVar5 + 4,&local_70);
  FUN_0121c4d4(&local_a8);
                    /* try { // try from 00a1cef8 to 00a1cf0b has its CatchHandler @ 00a1d030 */
  FUN_0121c350(auStack_198,auStack_88,0,0x7fffffff);
  local_68 = 6;
  local_70 = "active";
                    /* try { // try from 00a1cf20 to 00a1cf2b has its CatchHandler @ 00a1d024 */
  FUN_0121d03c(auStack_198,&local_70);
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = '\0';
  FUN_0121c688(&local_a8,auStack_198);
  FUN_0121c4d4(auStack_198);
  if (*param_5 == 0) {
    local_1a8 = "";
    if (local_a8 != (char *)0x0) {
      local_1a8 = local_a8;
    }
    local_1a0 = local_a0;
                    /* try { // try from 00a1cf7c to 00a1cfcb has its CatchHandler @ 00a1d0cc */
    bVar3 = FUN_00a21cec(&local_1a8,param_4);
  }
  else {
    bVar3 = 1;
  }
  *param_5 = bVar3 & 1;
  local_70 = "";
  if (local_a8 != (char *)0x0) {
    local_70 = local_a8;
  }
  local_68 = local_a0;
  uVar4 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  if (*(int *)(*(char **)(lVar6 + 8) + -4) == 1) {
    bVar2 = **(char **)(lVar6 + 8) == '1';
  }
  else {
    bVar2 = false;
  }
  *(bool *)(plVar5 + 8) = bVar2;
  FUN_0121c4d4(&local_a8);
  FUN_0121c4d4(auStack_88);
  return;
}


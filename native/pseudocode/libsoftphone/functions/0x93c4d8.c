// rea decompile_all
// name: FUN_0093c4d8
// address: 0x93c4d8
// body: available
// range: 0x93c4d8-0x93c8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0093c4d8(char *param_1,long param_2,long param_3)

{
  uint uVar1;
  long *plVar2;
  long **pplVar3;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined7 uStack_218;
  undefined1 local_211;
  undefined7 uStack_210;
  long *local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined7 uStack_1e8;
  undefined1 local_1e1;
  undefined7 uStack_1e0;
  long *local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  char *pcStack_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  char *local_170;
  undefined4 local_168;
  undefined1 auStack_160 [16];
  char *local_150;
  undefined4 local_148;
  undefined1 auStack_140 [16];
  undefined4 local_130 [2];
  undefined1 *local_128;
  undefined8 uStack_120;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [24];
  int local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined7 uStack_90;
  undefined1 uStack_89;
  undefined7 uStack_88;
  long *local_80;
  char *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  
  local_78 = "mediaRegion";
  local_70._0_4_ = 0xb;
                    /* try { // try from 0093c510 to 0093c51f has its CatchHandler @ 0093c97c */
  FUN_0121c414(auStack_140,&local_78);
  local_128 = (undefined1 *)((long)&uStack_120 + 4);
  local_130[0] = 1;
  uStack_120 = 0;
                    /* try { // try from 0093c538 to 0093c543 has its CatchHandler @ 0093c968 */
  FUN_0121cbc8(&local_128,param_2 + 0x50,0,0x7fffffff);
  local_c0 = 0;
  uStack_b8 = 0;
                    /* try { // try from 0093c550 to 0093c55f has its CatchHandler @ 0093c94c */
  FUN_00949094(&local_c0,auStack_140,local_130);
                    /* try { // try from 0093c560 to 0093c567 has its CatchHandler @ 0093c948 */
  FUN_01096c14(local_130);
  FUN_0121c4d4(auStack_140);
                    /* try { // try from 0093c570 to 0093c583 has its CatchHandler @ 0093c940 */
  FUN_0121c350(auStack_160,param_1,0,0x7fffffff);
  local_70 = CONCAT44(local_70._4_4_,0x16);
  local_78 = "/conferencing/meetings";
                    /* try { // try from 0093c598 to 0093c5a3 has its CatchHandler @ 0093c930 */
  FUN_0121d03c(auStack_160,&local_78);
  local_b0 = (char *)((long)&local_a8 + 4);
  local_a8 = (ulong)local_a8._5_3_ << 0x28;
  FUN_0121c688(&local_b0,auStack_160);
  local_180 = 0;
  uStack_178 = 0;
  local_150 = "";
  if (local_b0 != (char *)0x0) {
    local_150 = local_b0;
  }
  local_148 = (undefined4)local_a8;
                    /* try { // try from 0093c5e8 to 0093c5f7 has its CatchHandler @ 0093c920 */
  FUN_010992a8(&local_78,&local_c0,&local_180);
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_168 = (undefined4)local_70;
  local_170 = "";
  if (local_78 != (char *)0x0) {
    local_170 = local_78;
  }
  local_190 = "application/json";
  local_188 = 0x10;
  local_1a8 = 0;
  pcStack_1a0 = "x-cs-auth-token: %authToken%";
  local_198 = 0x1c;
  local_1d0 = 0;
                    /* try { // try from 0093c644 to 0093c677 has its CatchHandler @ 0093c904 */
  FUN_00800870(auStack_140,&local_150,&local_170,&local_190,&pcStack_1a0,0,0,&uStack_1b0,&uStack_1c0
               ,&local_1d0,0);
  FUN_0121c4d4(&uStack_68);
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(auStack_160);
  local_c8 = (uint)**(byte **)(param_1 + 0x60) << 1;
                    /* try { // try from 0093c6ac to 0093c6e7 has its CatchHandler @ 0093c980 */
  FUN_0093c99c(param_1,auStack_140);
  plVar2 = *(long **)(param_3 + 0x28);
  local_208 = (long *)0x0;
  uStack_228 = 0;
  local_230 = 0;
  uStack_218 = 0;
  uStack_220 = 0;
  local_211 = 0;
  uStack_210 = 0;
  if (plVar2 != (long *)0x0) {
    local_208 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_230);
  }
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  local_1e1 = 0;
  uStack_1e0 = 0;
  local_1d8 = (long *)0x0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_89 = 0;
  uStack_88 = 0;
  local_80 = (long *)0x0;
  local_b0 = param_1;
  if (local_208 == (long *)0x0) {
    pplVar3 = &local_48;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_51 = 0;
    uStack_50 = 0;
    local_78 = param_1;
  }
  else {
                    /* try { // try from 0093c734 to 0093c737 has its CatchHandler @ 0093c8c4 */
    local_80 = (long *)(**(code **)(*local_208 + 0x10))(local_208,&local_a8);
    local_208 = (long *)0x0;
    if (local_1d8 != (long *)0x0) {
                    /* try { // try from 0093c750 to 0093c793 has its CatchHandler @ 0093c8cc */
      (**(code **)(*local_1d8 + 0x18))(local_1d8,&local_200);
      local_1d8 = (long *)0x0;
    }
    local_48 = (long *)0x0;
    local_78 = local_b0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_51 = 0;
    uStack_50 = 0;
    if (local_80 == (long *)0x0) goto LAB_0093c7bc;
    local_48 = (long *)(**(code **)(*local_80 + 0x10))(local_80,&local_70);
    pplVar3 = &local_80;
  }
  *pplVar3 = (long *)0x0;
LAB_0093c7bc:
                    /* try { // try from 0093c7bc to 0093c7c3 has its CatchHandler @ 0093c8e4 */
  local_1d8 = (long *)FUN_0094deec(&local_78);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 0093c7e4 to 0093c7e7 has its CatchHandler @ 0093c8c0 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  if (local_80 != (long *)0x0) {
                    /* try { // try from 0093c804 to 0093c807 has its CatchHandler @ 0093c8bc */
    (**(code **)(*local_80 + 0x18))(local_80,&local_a8);
  }
                    /* try { // try from 0093c808 to 0093c813 has its CatchHandler @ 0093c8d4 */
  uVar1 = FUN_0093c20c(param_1,&local_200);
  if (local_1d8 != (long *)0x0) {
                    /* try { // try from 0093c828 to 0093c82f has its CatchHandler @ 0093c8b8 */
    (**(code **)(*local_1d8 + 0x18))(local_1d8,&local_200);
    local_1d8 = (long *)0x0;
  }
  if (local_208 != (long *)0x0) {
                    /* try { // try from 0093c84c to 0093c84f has its CatchHandler @ 0093c8b4 */
    (**(code **)(*local_208 + 0x18))(local_208,&local_230);
    local_208 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(&uStack_120);
  FUN_0121c4d4(local_130);
  FUN_0121c4d4(auStack_140);
  FUN_006772d4(&local_c0);
  return uVar1 & 1;
}


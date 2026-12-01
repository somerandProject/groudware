// rea decompile_all
// name: FUN_0093f15c
// address: 0x93f15c
// body: available
// range: 0x93f15c-0x93f5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0093f15c(char *param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 *param_5,long param_6)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  long *plVar4;
  long **pplVar5;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined7 uStack_238;
  undefined1 local_231;
  undefined7 uStack_230;
  long *local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined7 uStack_208;
  undefined1 local_201;
  undefined7 uStack_200;
  long *local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  char *pcStack_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  char *local_170;
  undefined4 local_168;
  char local_164 [4];
  undefined1 *local_160;
  undefined8 uStack_158;
  char *local_150;
  undefined4 local_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [24];
  int local_c8;
  undefined4 local_bc;
  undefined8 local_b8;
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
  
  local_160 = (undefined1 *)((long)&uStack_158 + 4);
  uStack_158 = 0;
  local_78 = "%{}/conferencing/meetings/%{}/chat/messages?size=%{}";
  local_70._0_4_ = 0x34;
                    /* try { // try from 0093f1ac to 0093f1cf has its CatchHandler @ 0093f690 */
  local_bc = param_4;
  local_b8 = param_2;
  FUN_00950630(&local_160,&local_78,param_1,&local_b8,&local_bc);
  FUN_0117dc58(&local_160,&local_78);
  if (*(int *)(param_5 + 1) == 0) {
    if (*(int *)(param_3 + 1) == 0) {
      local_78 = "";
      local_70 = (ulong)local_70._4_4_ << 0x20;
                    /* try { // try from 0093f2c0 to 0093f2cb has its CatchHandler @ 0093f5cc */
      FUN_0121c414(&local_170,&local_78);
      bVar2 = false;
      bVar1 = false;
    }
    else {
      local_70._0_4_ = 0xb;
      local_78 = "&pageStart=";
                    /* try { // try from 0093f264 to 0093f26f has its CatchHandler @ 0093f5dc */
      FUN_0121c414(auStack_190,&local_78);
      local_78 = (char *)*param_3;
      local_70 = CONCAT44(local_70._4_4_,*(undefined4 *)(param_3 + 1));
                    /* try { // try from 0093f280 to 0093f28b has its CatchHandler @ 0093f5d0 */
      FUN_0121d03c(auStack_190,&local_78);
      local_170 = local_164;
      local_168 = 0;
      local_164[0] = '\0';
      FUN_0121c688(&local_170,auStack_190);
      bVar2 = false;
      bVar1 = true;
    }
  }
  else {
    local_70._0_4_ = 0xb;
    local_78 = "&notBefore=";
                    /* try { // try from 0093f1f4 to 0093f1ff has its CatchHandler @ 0093f600 */
    FUN_0121c414(auStack_180,&local_78);
    local_78 = (char *)*param_5;
    local_70 = CONCAT44(local_70._4_4_,*(undefined4 *)(param_5 + 1));
                    /* try { // try from 0093f210 to 0093f21b has its CatchHandler @ 0093f5f8 */
    FUN_0121d03c(auStack_180,&local_78);
    local_170 = local_164;
    local_168 = 0;
    local_164[0] = '\0';
    FUN_0121c688(&local_170,auStack_180);
    bVar1 = false;
    bVar2 = true;
  }
  local_78 = "";
  if (local_170 != (char *)0x0) {
    local_78 = local_170;
  }
  local_70 = CONCAT44(local_70._4_4_,local_168);
                    /* try { // try from 0093f2ec to 0093f2f7 has its CatchHandler @ 0093f64c */
  FUN_0121d03c(&local_160,&local_78);
  local_b0 = (char *)((long)&local_a8 + 4);
  local_a8 = (ulong)local_a8._5_3_ << 0x28;
  FUN_0121c688(&local_b0,&local_160);
  local_1a0 = 0;
  uStack_198 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_148 = (undefined4)local_a8;
  local_150 = "";
  if (local_b0 != (char *)0x0) {
    local_150 = local_b0;
  }
  local_1c8 = 0;
  pcStack_1c0 = "x-cs-auth-token: %authToken%";
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1b8 = 0x1c;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1f0 = 0;
                    /* try { // try from 0093f358 to 0093f38b has its CatchHandler @ 0093f63c */
  FUN_00800870(auStack_140,&local_150,&local_1a0,&local_1b0,&pcStack_1c0,0,0,&uStack_1d0,&uStack_1e0
               ,&local_1f0,0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_170);
  if (bVar1) {
    FUN_0121c4d4(auStack_190);
  }
  if (bVar2) {
    FUN_0121c4d4(auStack_180);
  }
  FUN_0121c4d4(&local_160);
  local_c8 = (uint)**(byte **)(param_1 + 0x60) << 1;
                    /* try { // try from 0093f3cc to 0093f407 has its CatchHandler @ 0093f67c */
  FUN_0093c99c(param_1,auStack_140);
  plVar4 = *(long **)(param_6 + 0x28);
  local_228 = (long *)0x0;
  uStack_248 = 0;
  local_250 = 0;
  uStack_238 = 0;
  uStack_240 = 0;
  local_231 = 0;
  uStack_230 = 0;
  if (plVar4 != (long *)0x0) {
    local_228 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_250);
  }
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  uStack_210 = 0;
  local_201 = 0;
  uStack_200 = 0;
  local_1f8 = (long *)0x0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_89 = 0;
  uStack_88 = 0;
  local_80 = (long *)0x0;
  local_b0 = param_1;
  if (local_228 == (long *)0x0) {
    pplVar5 = &local_48;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_51 = 0;
    uStack_50 = 0;
    local_78 = param_1;
  }
  else {
                    /* try { // try from 0093f454 to 0093f457 has its CatchHandler @ 0093f5f0 */
    local_80 = (long *)(**(code **)(*local_228 + 0x10))(local_228,&local_a8);
    local_228 = (long *)0x0;
    if (local_1f8 != (long *)0x0) {
                    /* try { // try from 0093f470 to 0093f4b3 has its CatchHandler @ 0093f604 */
      (**(code **)(*local_1f8 + 0x18))(local_1f8,&local_220);
      local_1f8 = (long *)0x0;
    }
    local_48 = (long *)0x0;
    local_78 = local_b0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_51 = 0;
    uStack_50 = 0;
    if (local_80 == (long *)0x0) goto LAB_0093f4dc;
    local_48 = (long *)(**(code **)(*local_80 + 0x10))(local_80,&local_70);
    pplVar5 = &local_80;
  }
  *pplVar5 = (long *)0x0;
LAB_0093f4dc:
                    /* try { // try from 0093f4dc to 0093f4e3 has its CatchHandler @ 0093f61c */
  local_1f8 = (long *)FUN_009507bc(&local_78);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 0093f504 to 0093f507 has its CatchHandler @ 0093f5ec */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  if (local_80 != (long *)0x0) {
                    /* try { // try from 0093f524 to 0093f527 has its CatchHandler @ 0093f5e8 */
    (**(code **)(*local_80 + 0x18))(local_80,&local_a8);
  }
                    /* try { // try from 0093f528 to 0093f533 has its CatchHandler @ 0093f60c */
  uVar3 = FUN_0093c20c(param_1,&local_220);
  if (local_1f8 != (long *)0x0) {
                    /* try { // try from 0093f548 to 0093f54f has its CatchHandler @ 0093f5e4 */
    (**(code **)(*local_1f8 + 0x18))(local_1f8,&local_220);
    local_1f8 = (long *)0x0;
  }
  if (local_228 != (long *)0x0) {
                    /* try { // try from 0093f56c to 0093f56f has its CatchHandler @ 0093f5e0 */
    (**(code **)(*local_228 + 0x18))(local_228,&local_250);
    local_228 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_140);
  return uVar3 & 1;
}


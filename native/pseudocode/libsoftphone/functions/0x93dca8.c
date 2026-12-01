// rea decompile_all
// name: FUN_0093dca8
// address: 0x93dca8
// body: available
// range: 0x93dca8-0x93dfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0093dca8(char *param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long **pplVar3;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined7 uStack_1e8;
  undefined1 local_1e1;
  undefined7 uStack_1e0;
  long *local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined7 uStack_1b8;
  undefined1 local_1b1;
  undefined7 uStack_1b0;
  long *local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  char *pcStack_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  char *local_130;
  undefined4 local_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [24];
  int local_a8;
  char *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined7 uStack_80;
  undefined1 uStack_79;
  undefined7 uStack_78;
  long *local_70;
  char *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  FUN_0121c350(auStack_140,param_1,0,0x7fffffff);
  local_60 = CONCAT44(local_60._4_4_,0x1e);
  local_68 = "/conferencing/accounts/current";
                    /* try { // try from 0093dcec to 0093dcf7 has its CatchHandler @ 0093e00c */
  FUN_0121d03c(auStack_140,&local_68);
  local_a0 = (char *)((long)&local_98 + 4);
  local_98 = (ulong)local_98._5_3_ << 0x28;
  FUN_0121c688(&local_a0,auStack_140);
  local_150 = 0;
  uStack_148 = 0;
  local_160 = 0;
  uStack_158 = 0;
  local_128 = (undefined4)local_98;
  local_130 = "";
  if (local_a0 != (char *)0x0) {
    local_130 = local_a0;
  }
  local_188 = 0;
  uStack_180 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_178 = 0;
  pcStack_170 = "x-cs-auth-token: %authToken%";
  local_168 = 0x1c;
  local_1a0 = 0;
                    /* try { // try from 0093dd60 to 0093dd93 has its CatchHandler @ 0093dffc */
  FUN_00800870(auStack_120,&local_130,&local_150,&local_160,&pcStack_170,0,0,&uStack_180,&uStack_190
               ,&local_1a0,0);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(auStack_140);
  local_a8 = (uint)**(byte **)(param_1 + 0x60) << 1;
                    /* try { // try from 0093ddb4 to 0093ddef has its CatchHandler @ 0093e020 */
  FUN_0093c99c(param_1,auStack_120);
  plVar2 = *(long **)(param_2 + 0x28);
  local_1d8 = (long *)0x0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  local_1e1 = 0;
  uStack_1e0 = 0;
  if (plVar2 != (long *)0x0) {
    local_1d8 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_200);
  }
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  local_1b1 = 0;
  uStack_1b0 = 0;
  local_1a8 = (long *)0x0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_79 = 0;
  uStack_78 = 0;
  local_70 = (long *)0x0;
  local_a0 = param_1;
  if (local_1d8 == (long *)0x0) {
    pplVar3 = &local_38;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    local_41 = 0;
    uStack_40 = 0;
    local_68 = param_1;
  }
  else {
                    /* try { // try from 0093de38 to 0093de3b has its CatchHandler @ 0093dfbc */
    local_70 = (long *)(**(code **)(*local_1d8 + 0x10))(local_1d8,&local_98);
    local_1d8 = (long *)0x0;
    if (local_1a8 != (long *)0x0) {
                    /* try { // try from 0093de54 to 0093de97 has its CatchHandler @ 0093dfc4 */
      (**(code **)(*local_1a8 + 0x18))(local_1a8,&local_1d0);
      local_1a8 = (long *)0x0;
    }
    local_38 = (long *)0x0;
    local_68 = local_a0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    local_41 = 0;
    uStack_40 = 0;
    if (local_70 == (long *)0x0) goto LAB_0093dec0;
    local_38 = (long *)(**(code **)(*local_70 + 0x10))(local_70,&local_60);
    pplVar3 = &local_70;
  }
  *pplVar3 = (long *)0x0;
LAB_0093dec0:
                    /* try { // try from 0093dec0 to 0093dec7 has its CatchHandler @ 0093dfdc */
  local_1a8 = (long *)FUN_0094f0f4(&local_68);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 0093dee8 to 0093deeb has its CatchHandler @ 0093dfb8 */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
    local_38 = (long *)0x0;
  }
  if (local_70 != (long *)0x0) {
                    /* try { // try from 0093df08 to 0093df0b has its CatchHandler @ 0093dfb4 */
    (**(code **)(*local_70 + 0x18))(local_70,&local_98);
  }
                    /* try { // try from 0093df0c to 0093df17 has its CatchHandler @ 0093dfcc */
  uVar1 = FUN_0093c20c(param_1,&local_1d0);
  if (local_1a8 != (long *)0x0) {
                    /* try { // try from 0093df2c to 0093df33 has its CatchHandler @ 0093dfb0 */
    (**(code **)(*local_1a8 + 0x18))(local_1a8,&local_1d0);
    local_1a8 = (long *)0x0;
  }
  if (local_1d8 != (long *)0x0) {
                    /* try { // try from 0093df50 to 0093df53 has its CatchHandler @ 0093dfac */
    (**(code **)(*local_1d8 + 0x18))(local_1d8,&local_200);
    local_1d8 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  return uVar1 & 1;
}


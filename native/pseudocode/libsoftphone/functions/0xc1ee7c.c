// rea decompile_all
// name: FUN_00c1ee7c
// address: 0xc1ee7c
// body: available
// range: 0xc1ee7c-0xc1f06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00c1ee7c(undefined8 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  int local_98;
  undefined *local_90;
  undefined4 local_88;
  void *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  int local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_70 = (undefined4 *)local_64;
  local_68 = 0;
  local_64[0] = 0;
  if (*param_2 == 2) {
    local_88 = 4;
    local_90 = &DAT_0027049a;
                    /* try { // try from 00c1eefc to 00c1ef07 has its CatchHandler @ 00c1f070 */
    FUN_0121cc9c(&local_70,&local_90);
  }
  else {
    uVar2 = 0;
    if (*param_2 != 1) goto LAB_00c1f050;
    local_88 = 4;
    local_90 = &DAT_002ae674;
                    /* try { // try from 00c1eed8 to 00c1eee3 has its CatchHandler @ 00c1f074 */
    FUN_0121cc9c(&local_70,&local_90);
  }
  local_98 = param_2[8];
  local_a0 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 6) != (undefined4 *)0x0) {
    local_a0 = *(undefined4 **)(param_2 + 6);
  }
                    /* try { // try from 00c1ef28 to 00c1ef3b has its CatchHandler @ 00c1f08c */
  FUN_00c1ea4c(&local_90,param_1,&local_a0);
  local_b0 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_b0 = local_70;
  }
  local_a8 = local_68;
                    /* try { // try from 00c1ef64 to 00c1ef73 has its CatchHandler @ 00c1f094 */
  FUN_01080f68((long)local_80 + (long)(int)local_78 * 0x10 + -0x10,&local_b0);
  FUN_012351d4(&local_90);
  uVar4 = *(undefined8 *)(param_2 + 2);
  iVar1 = param_2[4];
  local_60 = (undefined4 *)((long)&local_58 + 4);
  local_58 = 0;
                    /* try { // try from 00c1ef8c to 00c1ef97 has its CatchHandler @ 00c1f07c */
  FUN_010816cc(&local_90,&local_60,local_78 & 0xffffffff);
  local_40 = &DAT_002bc31a;
  if (local_60 != (undefined4 *)0x0) {
    local_40 = local_60;
  }
  local_38 = (undefined4)local_58;
                    /* try { // try from 00c1efb8 to 00c1efc3 has its CatchHandler @ 00c1f078 */
  local_50 = uVar4;
  local_48 = iVar1;
  uVar2 = FUN_0107fcc4(&local_40,&local_50);
  FUN_0121c4d4(&local_60);
  if ((int)local_78 != 0) {
    iVar1 = (int)local_78 + -1;
    local_78 = CONCAT44(local_78._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_80 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_78;
      local_78._4_4_ = (int)(local_78 >> 0x20);
      local_78 = CONCAT44(local_78._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_80 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 4);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  local_80 = (void *)0xffffffffffffffff;
  local_78 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_90);
LAB_00c1f050:
  FUN_0121c4d4(&local_70);
  return uVar2 & 1;
}


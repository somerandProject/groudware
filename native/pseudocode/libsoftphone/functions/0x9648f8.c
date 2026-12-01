// rea decompile_all
// name: FUN_009648f8
// address: 0x9648f8
// body: available
// range: 0x9648f8-0x964b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_009648f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined8 local_a8;
  undefined1 auStack_a0 [16];
  void *local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  void *local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  FUN_00c6d4bc(auStack_a0);
                    /* try { // try from 00964938 to 00964943 has its CatchHandler @ 00964b58 */
  FUN_008bf0fc(&local_c0,8);
  local_b0 = (undefined4 *)((long)&local_a8 + 4);
  local_60 = &DAT_002bc31a;
  if (local_c0 != (undefined4 *)0x0) {
    local_60 = local_c0;
  }
  local_a8 = 0;
  local_58 = local_b8;
                    /* try { // try from 00964970 to 0096497b has its CatchHandler @ 00964b40 */
  FUN_0121d03c(&local_b0,&local_60);
  local_60 = &DAT_002bc31a;
  if (local_b0 != (undefined4 *)0x0) {
    local_60 = local_b0;
  }
  local_58 = (undefined4)local_a8;
                    /* try { // try from 00964994 to 0096499f has its CatchHandler @ 00964b3c */
  FUN_00963450(auStack_a0,&local_60);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,auStack_a0);
  local_68 = local_88;
  local_70 = local_90;
  local_90 = (void *)0x0;
  local_88 = 0;
                    /* try { // try from 009649d4 to 009649f3 has its CatchHandler @ 00964b24 */
  uVar2 = FUN_00964b78(param_1,param_2,&local_80,param_3,param_4,param_5,param_6);
  if ((int)local_68 != 0) {
    iVar1 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  if ((int)local_88 != 0) {
    iVar1 = (int)local_88 + -1;
    local_88 = CONCAT44(local_88._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_88;
      local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  local_88 = 0x3fffffff7fffffff;
  local_90 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_a0);
  return uVar2 & 1;
}


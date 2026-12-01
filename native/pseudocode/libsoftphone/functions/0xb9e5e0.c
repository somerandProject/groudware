// rea decompile_all
// name: FUN_00b9e5e0
// address: 0xb9e5e0
// body: available
// range: 0xb9e5e0-0xb9e7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9e5e0(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_a0 [16];
  void *local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  void *local_70;
  undefined8 local_68;
  undefined1 auStack_60 [16];
  void *local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  uVar3 = *param_1;
  FUN_00c6d514(auStack_60);
                    /* try { // try from 00b9e600 to 00b9e607 has its CatchHandler @ 00b9e824 */
  FUN_00c6d514(auStack_a0);
  local_38 = 0xd;
  local_40 = "cacheInfo.xml";
                    /* try { // try from 00b9e61c to 00b9e627 has its CatchHandler @ 00b9e808 */
  FUN_00963450(auStack_a0,&local_40);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,auStack_a0);
  local_68 = local_88;
  local_70 = local_90;
  local_90 = (void *)0x0;
  local_88 = 0;
                    /* try { // try from 00b9e65c to 00b9e66b has its CatchHandler @ 00b9e7f0 */
  FUN_00b9e8b8(uVar3,auStack_60,&local_80);
  if ((int)local_68 != 0) {
    iVar1 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar2 + -1) * 0x10));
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
  if ((int)local_88 != 0) {
    iVar1 = (int)local_88 + -1;
    local_88 = CONCAT44(local_88._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_88;
      local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar2 + -1) * 0x10));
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
  if ((int)local_48 != 0) {
    iVar1 = (int)local_48 + -1;
    local_48 = CONCAT44(local_48._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_50 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_50 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 4);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  local_48 = 0x3fffffff7fffffff;
  local_50 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_60);
  return;
}


// rea decompile_all
// name: FUN_00b6efac
// address: 0xb6efac
// body: available
// range: 0xb6efac-0xb6f197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6efac(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  void *__s;
  long lVar2;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  int local_70;
  int local_6c;
  void *local_68;
  undefined8 local_60;
  void *local_40;
  undefined8 local_38;
  undefined *local_30;
  undefined4 local_28;
  
  local_78 = *(undefined4 *)(param_2 + 1);
  local_40 = (void *)0x0;
  local_38 = 0;
  local_80 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_80 = (undefined4 *)*param_2;
  }
  local_30 = &DAT_0028a274;
  local_28 = 1;
                    /* try { // try from 00b6eff8 to 00b6f00f has its CatchHandler @ 00b6f1b8 */
  FUN_0121bea4(&local_40,&local_80,&local_30,0x7fffffff,1);
                    /* try { // try from 00b6f010 to 00b6f01b has its CatchHandler @ 00b6f1b4 */
  FUN_010a9304(&local_80);
                    /* try { // try from 00b6f020 to 00b6f02f has its CatchHandler @ 00b6f198 */
  FUN_00b6eb38(param_1,&local_78,3,&local_40);
  if ((int)local_60 != 0) {
    iVar1 = (int)local_60 + -1;
    local_60 = CONCAT44(local_60._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_68 + (long)iVar1 * 0x18));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_60;
      local_60._4_4_ = (int)((ulong)local_60 >> 0x20);
      local_60 = CONCAT44(local_60._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_68 + (lVar2 + -1) * 0x18));
    }
  }
  if (local_60._4_4_ != 0) {
    memset(local_68,0,(long)local_60._4_4_ * 0x18);
  }
  if (local_68 != (void *)0x0) {
    operator_delete__(local_68);
  }
  local_68 = (void *)0xffffffffffffffff;
  local_60 = 0x3fffffff7fffffff;
  if (local_70 != 0) {
    iVar1 = local_70 + -1;
    local_70 = iVar1;
    FUN_0121c4d4(CONCAT44(uStack_74,local_78) + (long)iVar1 * 0x18);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)local_70;
      local_70 = (int)(lVar2 + -1);
      FUN_0121c4d4(CONCAT44(uStack_74,local_78) + (lVar2 + -1) * 0x18);
    }
  }
  __s = (void *)CONCAT44(uStack_74,local_78);
  if (local_6c != 0) {
    memset(__s,0,(long)local_6c * 0x18);
    __s = (void *)CONCAT44(uStack_74,local_78);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  if ((int)local_38 != 0) {
    iVar1 = (int)local_38 + -1;
    local_38 = CONCAT44(local_38._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_40 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_38;
      local_38._4_4_ = (int)((ulong)local_38 >> 0x20);
      local_38 = CONCAT44(local_38._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_40 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_38._4_4_ != 0) {
    memset(local_40,0,(long)local_38._4_4_ << 4);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  return;
}


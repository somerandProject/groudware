// rea decompile_all
// name: FUN_00a07e5c
// address: 0xa07e5c
// body: available
// range: 0xa07e5c-0xa0800f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a07e5c(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  int local_38;
  
  local_38 = *(int *)(param_2 + 1);
  if (local_38 == 0) {
    FUN_00bb88c4();
    uVar2 = FUN_00e85d94();
    FUN_00a08bf0(&local_40,uVar2);
                    /* try { // try from 00a07fe8 to 00a07ff3 has its CatchHandler @ 00a08010 */
    FUN_00a08bf0(param_1,&local_40);
    FUN_007afbf8(&local_40);
  }
  else {
    local_40 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_40 = (undefined4 *)*param_2;
    }
    local_60 = (void *)0x0;
    local_58 = 0;
    local_50 = &DAT_0028a274;
    local_48 = 1;
                    /* try { // try from 00a07eb0 to 00a07ec7 has its CatchHandler @ 00a08024 */
    FUN_0121bea4(&local_60,&local_40,&local_50,0x7fffffff,1);
                    /* try { // try from 00a07ec8 to 00a07edb has its CatchHandler @ 00a08028 */
    FUN_00bb88c4();
    uVar2 = FUN_00e85d94();
    FUN_00a08bf0(&local_40,uVar2);
    *param_1 = 0;
    param_1[1] = 0;
    if (0 < (int)local_58) {
      lVar3 = 0;
      lVar4 = 0;
      do {
        iVar1 = FUN_00a07ca0(&local_40,(long)local_60 + lVar3);
        if (iVar1 < local_38) {
          if (*(int *)(param_1 + 1) == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00a07efc to 00a07f5f has its CatchHandler @ 00a08030 */
            FUN_00a08338(param_1,*(int *)(param_1 + 1),0,local_40 + (long)iVar1 * 0x12,1);
          }
          else {
            FUN_00a08250(param_1,local_40 + (long)iVar1 * 0x12);
          }
        }
        lVar4 = lVar4 + 1;
        lVar3 = lVar3 + 0x10;
      } while (lVar4 < (int)local_58);
    }
    FUN_007afbf8(&local_40);
    if ((int)local_58 != 0) {
      iVar1 = (int)local_58 + -1;
      local_58 = CONCAT44(local_58._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_60 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)(int)local_58;
        local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
        local_58 = CONCAT44(local_58._4_4_,(int)(lVar4 + -1));
        FUN_0121c4d4((void *)((long)local_60 + (lVar4 + -1) * 0x10));
      }
    }
    if (local_58._4_4_ != 0) {
      memset(local_60,0,(long)local_58._4_4_ << 4);
    }
    if (local_60 != (void *)0x0) {
      operator_delete__(local_60);
    }
  }
  return;
}


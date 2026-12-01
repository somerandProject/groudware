// rea decompile_all
// name: FUN_00aa08dc
// address: 0xaa08dc
// body: available
// range: 0xaa08dc-0xaa0ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa08dc(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  undefined4 *local_80;
  undefined4 local_78;
  void *local_70;
  int local_68;
  int local_64;
  void *local_60;
  undefined8 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  long local_28;
  
  local_60 = (void *)0x0;
  local_58 = 0;
                    /* try { // try from 00aa08fc to 00aa0907 has its CatchHandler @ 00aa0ac8 */
  thunk_FUN_00b6a01c(&local_70,param_2);
  if (local_68 != 0) {
    lVar5 = (long)local_68 << 4;
    pvVar3 = local_70;
    do {
                    /* try { // try from 00aa0938 to 00aa094b has its CatchHandler @ 00aa0b18 */
      FUN_0121c350(&local_80,pvVar3,0,0x7fffffff);
      local_50 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        local_50 = local_80;
      }
      local_48 = local_78;
                    /* try { // try from 00aa0964 to 00aa096b has its CatchHandler @ 00aa0b08 */
      local_28 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00aa0970 to 00aa097f has its CatchHandler @ 00aa0ad4 */
      FUN_009ff10c(&local_60,&local_28,0);
      if (*(int *)(local_28 + -4) != 0) {
        pvVar4 = (void *)(local_28 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
        if (iVar1 == 1) {
          operator_delete__(pvVar4);
        }
      }
      FUN_0121c4d4(&local_80);
      pvVar3 = (void *)((long)pvVar3 + 0x10);
      lVar5 = lVar5 + -0x10;
    } while (lVar5 != 0);
  }
                    /* try { // try from 00aa09b0 to 00aa09cf has its CatchHandler @ 00aa0ad0 */
  FUN_00aa488c(param_1,&local_60);
  (**(code **)(**(long **)(param_1 + 0x98) + 0x28))(*(long **)(param_1 + 0x98),&local_60);
  if (local_68 != 0) {
    iVar1 = local_68 + -1;
    local_68 = iVar1;
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar5 = (long)local_68;
      local_68 = (int)(lVar5 + -1);
      FUN_0121c4d4((void *)((long)local_70 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_64 != 0) {
    memset(local_70,0,(long)local_64 << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  if ((int)local_58 != 0) {
    iVar1 = (int)local_58;
    while( true ) {
      iVar1 = iVar1 + -1;
      lVar5 = (long)(int)local_58;
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar5 + -1));
      lVar5 = *(long *)((long)local_60 + (lVar5 + -1) * 8);
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar3 = (void *)(lVar5 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
        if (iVar2 == 1) {
          operator_delete__(pvVar3);
        }
      }
      if (iVar1 == 0) break;
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 3);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return;
}


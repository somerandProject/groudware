// rea decompile_all
// name: FUN_00c57cec
// address: 0xc57cec
// body: available
// range: 0xc57cec-0xc57e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00c57cec(long *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  char *local_70;
  undefined8 uStack_68;
  void *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 uStack_48;
  
  lVar6 = *param_1;
  uStack_48 = 9;
  local_50 = "recording";
  plVar5 = *(long **)(DAT_014693a0 + 0x6d0);
  iVar3 = FUN_006b734c(lVar6 + 0x70,&local_50);
  puVar1 = &DAT_0145a300;
  if (iVar3 != *(int *)(lVar6 + 0x78)) {
    puVar1 = (undefined4 *)(*(long *)(lVar6 + 0x70) + (long)iVar3 * 0x28 + 0x10);
  }
  FUN_0096b43c(&local_70,puVar1);
                    /* try { // try from 00c57d70 to 00c57d7b has its CatchHandler @ 00c57eb8 */
  uVar4 = (**(code **)(*plVar5 + 0x18))(plVar5,&local_70);
  if ((int)local_58 != 0) {
    iVar3 = (int)local_58 + -1;
    local_58 = CONCAT44(local_58._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_60 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar6 = (long)(int)local_58;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_60 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  local_60 = (void *)0xffffffffffffffff;
  local_58 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_70);
  if ((uVar4 & 1) != 0) {
    uStack_68 = 9;
    local_70 = "recording";
    FUN_006b72c8(*param_1,&local_70);
    param_1 = (long *)*param_1;
    plVar5 = *(long **)(DAT_014693a0 + 0x6c0);
    if (param_1 != (long *)0x0) {
      *(int *)((long)param_1 + 0xa4) = *(int *)((long)param_1 + 0xa4) + 1;
    }
                    /* try { // try from 00c57e40 to 00c57e47 has its CatchHandler @ 00c57ea4 */
    (**(code **)(*plVar5 + 0x20))(plVar5,param_1);
    if (param_1 != (long *)0x0) {
      if ((int)param_1[0x14] - 1U < 2) {
                    /* try { // try from 00c57e5c to 00c57e63 has its CatchHandler @ 00c57ea0 */
        FUN_0096ea60(param_1);
      }
      iVar3 = *(int *)((long)param_1 + 0xa4);
      iVar2 = iVar3 + -1;
      *(int *)((long)param_1 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar3 < 1) {
        (**(code **)(*param_1 + 8))(param_1);
      }
    }
  }
  return uVar4 & 1;
}


// rea decompile_all
// name: FUN_010b0c8c
// address: 0x10b0c8c
// body: available
// range: 0x10b0c8c-0x10b0d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010b0c8c(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *local_70;
  undefined8 local_68;
  
  uVar3 = *(uint *)(param_2 + 1);
  pvVar4 = operator_new__((long)(int)uVar3 * 0x38);
  lVar5 = *param_2;
  local_68._0_4_ = 0;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  if (uVar3 == 0) {
    iVar7 = 0;
  }
  else {
    lVar6 = 0;
    local_70 = pvVar4;
    local_68._4_4_ = uVar3;
    do {
      iVar7 = (int)local_68;
      lVar1 = (long)pvVar4 + lVar6;
      lVar2 = lVar5 + lVar6;
                    /* try { // try from 010b0d00 to 010b0d13 has its CatchHandler @ 010b0da4 */
      FUN_0121c350(lVar1,lVar2,0,0x7fffffff);
      uVar9 = *(undefined8 *)(lVar2 + 0x18);
      uVar8 = *(undefined8 *)(lVar2 + 0x10);
      *(undefined8 *)(lVar1 + 0x1e) = *(undefined8 *)(lVar2 + 0x1e);
      *(undefined8 *)(lVar1 + 0x18) = uVar9;
      *(undefined8 *)(lVar1 + 0x10) = uVar8;
                    /* try { // try from 010b0d2c to 010b0d37 has its CatchHandler @ 010b0d94 */
      FUN_0121c350(lVar1 + 0x28,lVar2 + 0x28,0,0x7fffffff);
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + 0x38;
      local_68._0_4_ = iVar7;
    } while ((ulong)uVar3 * 0x38 != lVar6);
  }
  local_70 = (void *)*param_1;
  local_68 = param_1[1];
  *param_1 = pvVar4;
  *(int *)(param_1 + 1) = iVar7;
  *(uint *)((long)param_1 + 0xc) = uVar3;
  FUN_00ae2224(&local_70);
  return;
}


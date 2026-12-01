// rea decompile_all
// name: FUN_00972a0c
// address: 0x972a0c
// body: available
// range: 0x972a0c-0x972b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00972a0c(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  long local_30;
  undefined8 local_28;
  
  uVar6 = *(uint *)(param_1 + 1);
  if (uVar6 == param_2) {
    puVar1 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x10);
    *puVar1 = *param_4;
    puVar1[1] = param_4[1];
    param_4[1] = 0;
    *(uint *)(param_1 + 1) = param_2 + 1;
  }
  else {
    uVar4 = *param_4;
    local_30 = param_4[1];
    param_4[1] = 0;
    lVar7 = *param_1;
    puVar1 = (undefined8 *)(lVar7 + (long)(int)uVar6 * 0x10);
    iVar2 = uVar6 + 1;
    uVar5 = puVar1[-1];
    puVar1[-1] = 0;
    *puVar1 = puVar1[-2];
    puVar1[1] = uVar5;
    *(int *)(param_1 + 1) = iVar2;
    if (2 < (int)(iVar2 - param_2)) {
      iVar2 = iVar2 - (int)((long)(int)param_2 + 1);
      iVar3 = uVar6 + ~param_2;
      if (iVar2 <= (int)(uVar6 + ~param_2)) {
        iVar3 = iVar2;
      }
                    /* try { // try from 00972aac to 00972aaf has its CatchHandler @ 00972b10 */
      FUN_00972b28(lVar7 + ((long)(int)param_2 + 1) * 0x10,lVar7 + (long)(int)param_2 * 0x10,iVar3);
      lVar7 = *param_1;
    }
    *(undefined8 *)(lVar7 + (long)(int)param_2 * 0x10) = uVar4;
    if (local_30 != 0) {
      *(int *)(local_30 + 0xa4) = *(int *)(local_30 + 0xa4) + 1;
    }
    lVar7 = lVar7 + (long)(int)param_2 * 0x10;
    local_28 = *(undefined8 *)(lVar7 + 8);
    *(long *)(lVar7 + 8) = local_30;
    FUN_0068c7fc(&local_28);
    FUN_0068c7fc(&local_30);
  }
  return;
}


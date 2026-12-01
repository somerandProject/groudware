// rea decompile_all
// name: FUN_00682bc8
// address: 0x682bc8
// body: available
// range: 0x682bc8-0x682cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00682bc8(long *param_1,uint param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  long lVar7;
  int iVar8;
  undefined4 *puVar9;
  
  uVar5 = *(uint *)(param_1 + 1);
  if (uVar5 == param_2) {
    uVar2 = param_4[4];
    puVar6 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x18);
    uVar3 = *param_4;
    *(uint *)(param_1 + 1) = param_2 + 1;
    *puVar6 = uVar3;
    *(undefined ***)(puVar6 + 2) = &PTR_LAB_013ad4d0;
    puVar6[4] = uVar2;
    return;
  }
  lVar7 = *param_1;
  uVar2 = *param_4;
  iVar1 = uVar5 + 1;
  puVar6 = (undefined4 *)(lVar7 + (long)(int)uVar5 * 0x18);
  uVar3 = param_4[4];
  *(int *)(param_1 + 1) = iVar1;
  *(undefined ***)(puVar6 + 2) = &PTR_LAB_013ad4d0;
  *puVar6 = puVar6[-6];
  puVar6[4] = puVar6[-2];
  if (2 < (int)(iVar1 - param_2)) {
    iVar1 = iVar1 - (param_2 + 1);
    iVar8 = uVar5 + ~param_2;
    if (iVar1 <= (int)(uVar5 + ~param_2)) {
      iVar8 = iVar1;
    }
    if (iVar8 != 0) {
      puVar6 = (undefined4 *)(lVar7 + ((long)iVar8 + (long)(int)(param_2 + 1)) * 0x18 + -8);
      puVar9 = (undefined4 *)(lVar7 + ((long)(int)param_2 + (long)iVar8) * 0x18 + -8);
      do {
        iVar8 = iVar8 + -1;
        uVar4 = *puVar9;
        puVar6[-4] = puVar9[-4];
        *puVar6 = uVar4;
        puVar6 = puVar6 + -6;
        puVar9 = puVar9 + -6;
      } while (iVar8 != 0);
    }
  }
  puVar6 = (undefined4 *)(lVar7 + (long)(int)param_2 * 0x18);
  *puVar6 = uVar2;
  puVar6[4] = uVar3;
  return;
}


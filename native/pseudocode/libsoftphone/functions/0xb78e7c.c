// rea decompile_all
// name: FUN_00b78e7c
// address: 0xb78e7c
// body: available
// range: 0xb78e7c-0xb78f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b78e7c(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  
  uVar8 = (uint)param_1[1];
  uVar3 = *param_2;
  uVar1 = (int)param_2[1] - uVar8;
  uVar9 = (ulong)uVar1;
  if (uVar1 != 0) {
    lVar4 = uVar3 + (long)(int)uVar8 * 0x18 + 8;
    do {
      puVar2 = (undefined4 *)(*param_1 + (long)(int)uVar8 * 0x18);
      *puVar2 = *(undefined4 *)(lVar4 + -8);
      FUN_0121c350(puVar2 + 2,lVar4,0,0x7fffffff);
      uVar9 = uVar9 - 1;
      lVar4 = lVar4 + 0x18;
      uVar8 = (int)param_1[1] + 1;
      *(uint *)(param_1 + 1) = uVar8;
    } while (uVar9 != 0);
    uVar3 = *param_2;
  }
  uVar9 = *param_1;
  if (uVar9 < uVar3) {
    if (uVar8 != 0) {
      uVar7 = (ulong)uVar8;
      lVar4 = uVar3 + 8;
      lVar5 = uVar9 + 8;
      do {
        *(undefined4 *)(lVar5 + -8) = *(undefined4 *)(lVar4 + -8);
        FUN_0121cbc8(lVar5,lVar4,0,0x7fffffff);
        uVar7 = uVar7 - 1;
        lVar4 = lVar4 + 0x18;
        lVar5 = lVar5 + 0x18;
      } while (uVar7 != 0);
    }
  }
  else if ((uVar8 != 0) && (uVar9 != uVar3)) {
    lVar4 = (long)(int)uVar8 * 0x18 + -0x18;
    puVar2 = (undefined4 *)(uVar3 + lVar4);
    puVar6 = (undefined4 *)(uVar9 + lVar4);
    do {
      *puVar6 = *puVar2;
      FUN_0121cbc8(puVar6 + 2,puVar2 + 2,0,0x7fffffff);
      uVar8 = uVar8 - 1;
      puVar2 = puVar2 + -6;
      puVar6 = puVar6 + -6;
    } while (uVar8 != 0);
  }
  return;
}


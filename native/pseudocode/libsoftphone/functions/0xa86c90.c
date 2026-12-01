// rea decompile_all
// name: FUN_00a86c90
// address: 0xa86c90
// body: available
// range: 0xa86c90-0xa86e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a86de0) */
/* WARNING: Removing unreachable block (ram,0x00a86df4) */
/* WARNING: Removing unreachable block (ram,0x00a86e18) */

void FUN_00a86c90(long *param_1,uint param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined4 *puVar9;
  long *plVar10;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar9 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x18);
    *puVar9 = *param_4;
    *(undefined8 *)(puVar9 + 2) = *(undefined8 *)(param_4 + 2);
    *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(param_4 + 4);
    *(undefined8 *)(param_4 + 2) = 0;
    *(undefined8 *)(param_4 + 4) = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar2 = *(undefined8 *)(param_4 + 2);
    uVar4 = *(undefined8 *)(param_4 + 4);
    *(undefined8 *)(param_4 + 2) = 0;
    *(undefined8 *)(param_4 + 4) = 0;
    uVar6 = *param_4;
    puVar9 = (undefined4 *)(*param_1 + (long)(int)param_1[1] * 0x18);
    uVar3 = *(undefined8 *)(puVar9 + -4);
    uVar5 = *(undefined8 *)(puVar9 + -2);
    *(undefined8 *)(puVar9 + -4) = 0;
    *(undefined8 *)(puVar9 + -2) = 0;
    *puVar9 = puVar9[-6];
    *(undefined8 *)(puVar9 + 2) = uVar3;
    *(undefined8 *)(puVar9 + 4) = uVar5;
    lVar8 = param_1[1];
    iVar7 = (int)lVar8 + 1;
    *(int *)(param_1 + 1) = iVar7;
    if (2 < (int)(iVar7 - param_2)) {
      iVar1 = (int)lVar8 + ~param_2;
      lVar8 = *param_1 + (long)(int)param_2 * 0x18;
      iVar7 = ~param_2 + iVar7;
      if (iVar7 <= iVar1) {
        iVar1 = iVar7;
      }
                    /* try { // try from 00a86d60 to 00a86d63 has its CatchHandler @ 00a86e40 */
      FUN_00a861e4(lVar8 + 0x18,lVar8,iVar1);
    }
    puVar9 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x18);
    *puVar9 = uVar6;
    plVar10 = *(long **)(puVar9 + 4);
    *(undefined8 *)(puVar9 + 2) = uVar2;
    *(undefined8 *)(puVar9 + 4) = uVar4;
    if ((plVar10 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar7 == 1)) {
                    /* try { // try from 00a86dac to 00a86db3 has its CatchHandler @ 00a86e3c */
      (**(code **)(*plVar10 + 0x10))(plVar10);
      iVar7 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
      if (iVar7 == 1) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
  }
  return;
}


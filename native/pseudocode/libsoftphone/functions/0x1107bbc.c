// rea decompile_all
// name: FUN_01107bbc
// address: 0x1107bbc
// body: available
// range: 0x1107bbc-0x1107d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01107ce4) */
/* WARNING: Removing unreachable block (ram,0x01107cf8) */
/* WARNING: Removing unreachable block (ram,0x01107d1c) */

void FUN_01107bbc(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar1 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x10);
    *puVar1 = *param_4;
    puVar1[1] = param_4[1];
    *param_4 = 0;
    param_4[1] = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar3 = *param_4;
    uVar5 = param_4[1];
    *param_4 = 0;
    param_4[1] = 0;
    puVar1 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x10);
    uVar4 = puVar1[-2];
    uVar6 = puVar1[-1];
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = uVar4;
    puVar1[1] = uVar6;
    lVar7 = param_1[1];
    iVar8 = (int)lVar7 + 1;
    *(int *)(param_1 + 1) = iVar8;
    if (2 < (int)(iVar8 - param_2)) {
      iVar2 = (int)lVar7 + ~param_2;
      iVar8 = iVar8 - (int)((long)(int)param_2 + 1);
      if (iVar8 <= iVar2) {
        iVar2 = iVar8;
      }
                    /* try { // try from 01107c6c to 01107c6f has its CatchHandler @ 01107d44 */
      FUN_011077fc(*param_1 + ((long)(int)param_2 + 1) * 0x10,*param_1 + (long)(int)param_2 * 0x10,
                   iVar2);
    }
    puVar1 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x10);
    plVar9 = (long *)puVar1[1];
    *puVar1 = uVar3;
    puVar1[1] = uVar5;
    if ((plVar9 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,plVar9 + 1), iVar8 == 1)) {
                    /* try { // try from 01107cb0 to 01107cb7 has its CatchHandler @ 01107d40 */
      (**(code **)(*plVar9 + 0x10))(plVar9);
      iVar8 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
      if (iVar8 == 1) {
        (**(code **)(*plVar9 + 8))(plVar9);
      }
    }
  }
  return;
}


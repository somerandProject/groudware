// rea decompile_all
// name: FUN_00ba01f4
// address: 0xba01f4
// body: available
// range: 0xba01f4-0xba039b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ba0344) */
/* WARNING: Removing unreachable block (ram,0x00ba0358) */
/* WARNING: Removing unreachable block (ram,0x00ba037c) */

void FUN_00ba01f4(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x18);
    *puVar4 = *param_4;
    puVar4[1] = param_4[1];
    puVar4[2] = param_4[2];
    param_4[1] = 0;
    param_4[2] = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar9 = param_4[1];
    uVar8 = *param_4;
    uVar5 = param_4[2];
    param_4[1] = 0;
    param_4[2] = 0;
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x18);
    uVar10 = puVar4[-2];
    uVar6 = puVar4[-1];
    puVar4[-2] = 0;
    puVar4[-1] = 0;
    puVar4[1] = uVar10;
    *puVar4 = puVar4[-3];
    puVar4[2] = uVar6;
    lVar3 = param_1[1];
    iVar2 = (int)lVar3 + 1;
    *(int *)(param_1 + 1) = iVar2;
    if (2 < (int)(iVar2 - param_2)) {
      iVar1 = (int)lVar3 + ~param_2;
      lVar3 = *param_1 + (long)(int)param_2 * 0x18;
      iVar2 = ~param_2 + iVar2;
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
                    /* try { // try from 00ba02c4 to 00ba02c7 has its CatchHandler @ 00ba03a4 */
      FUN_00b9fec8(lVar3 + 0x18,lVar3,iVar1);
    }
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x18);
    *puVar4 = uVar8;
    plVar7 = (long *)puVar4[2];
    puVar4[1] = uVar9;
    puVar4[2] = uVar5;
    if ((plVar7 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar2 == 1)) {
                    /* try { // try from 00ba0310 to 00ba0317 has its CatchHandler @ 00ba03a0 */
      (**(code **)(*plVar7 + 0x10))(plVar7);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_00aaed24
// address: 0xaaed24
// body: available
// range: 0xaaed24-0xaaeeb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aaed24(undefined8 *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  
  if (*(long *)(param_2 + 0x28) == 0) {
    plVar2 = operator_new(0x60);
    plVar2[1] = 0x100000001;
    *plVar2 = (long)&PTR_LAB_013d6188;
    plVar2[5] = 0;
    plVar2[4] = 0;
    plVar2[7] = 0;
    plVar2[6] = 0;
    plVar2[9] = 0;
    plVar2[8] = 0;
    plVar5 = plVar2 + 2;
    plVar2[3] = 0;
    *plVar5 = 0;
    *(undefined8 *)((long)plVar2 + 0x57) = 0;
    *(undefined8 *)((long)plVar2 + 0x4f) = 0;
                    /* try { // try from 00aaed8c to 00aaed9b has its CatchHandler @ 00aaeec0 */
    FUN_00ab021c(plVar5,param_2,param_3);
    plVar4 = *(long **)(param_2 + 0x30);
    *(long **)(param_2 + 0x28) = plVar5;
    *(long **)(param_2 + 0x30) = plVar2;
    if (plVar4 != (long *)0x0) {
      iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1);
      if (iVar1 == 1) {
                    /* try { // try from 00aaedc4 to 00aaedcb has its CatchHandler @ 00aaeebc */
        (**(code **)(*plVar4 + 0x10))(plVar4);
        iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
      plVar2 = *(long **)(param_2 + 0x30);
    }
    uVar6 = *(undefined8 *)(param_2 + 0x28);
    *(undefined1 *)(param_2 + 0x24) = 1;
    puVar3 = operator_new(0x20);
    if (plVar2 == (long *)0x0) {
      *(undefined1 *)(puVar3 + 1) = 0;
      puVar3[2] = uVar6;
      puVar3[3] = 0;
      *puVar3 = &PTR_FUN_013d6200;
    }
    else {
      plVar4 = plVar2 + 1;
      FUN_013a0a00(1,plVar4);
      *(undefined1 *)(puVar3 + 1) = 0;
      puVar3[2] = uVar6;
      puVar3[3] = plVar2;
      *puVar3 = &PTR_FUN_013d6200;
      FUN_013a0a00(1,plVar4);
      iVar1 = FUN_013a0a00(0xffffffff,plVar4);
      if (iVar1 == 1) {
                    /* try { // try from 00aaee5c to 00aaee63 has its CatchHandler @ 00aaeeb8 */
        (**(code **)(*plVar2 + 0x10))(plVar2);
        iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 8))(plVar2);
        }
      }
    }
    *param_1 = puVar3;
  }
  else {
    *param_1 = 0;
  }
  return;
}


// rea decompile_all
// name: FUN_00f79f20
// address: 0xf79f20
// body: available
// range: 0xf79f20-0xf7a037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00f79f20(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  
  plVar5 = param_1 + 1;
  plVar6 = (long *)*plVar5;
  if (plVar6 == (long *)0x0) {
    plVar7 = plVar5;
LAB_00f79fa8:
    puVar4 = (undefined8 *)*plVar5;
    plVar6 = plVar5;
  }
  else {
    plVar5 = param_1 + 1;
    while( true ) {
      while (uVar1 = FUN_00f7873c(param_1 + 3,*param_2,plVar6[4]), plVar7 = plVar6, (uVar1 & 1) == 0
            ) {
        uVar1 = FUN_00f7873c(param_1 + 3,plVar6[4],*param_2);
        if ((uVar1 & 1) == 0) goto LAB_00f79fa8;
        plVar5 = plVar6 + 1;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_00f79fa8;
        plVar6 = (long *)*plVar5;
      }
      if ((long *)*plVar6 == (long *)0x0) break;
      plVar5 = plVar6;
      plVar6 = (long *)*plVar6;
    }
    puVar4 = (undefined8 *)*plVar6;
  }
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = operator_new(0x30);
    uVar3 = *(undefined8 *)*param_4;
    *(undefined4 *)(puVar4 + 5) = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = plVar7;
    puVar4[4] = uVar3;
    *plVar6 = (long)puVar4;
    if (*(long *)*param_1 == 0) {
      puVar2 = puVar4;
    }
    else {
      *param_1 = *(long *)*param_1;
      puVar2 = (undefined8 *)*plVar6;
    }
    FUN_00f1800c(param_1[1],puVar2);
    uVar3 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar3 = 0;
  }
  auVar8._8_8_ = uVar3;
  auVar8._0_8_ = puVar4;
  return auVar8;
}


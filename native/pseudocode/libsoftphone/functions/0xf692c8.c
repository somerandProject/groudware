// rea decompile_all
// name: FUN_00f692c8
// address: 0xf692c8
// body: available
// range: 0xf692c8-0xf693cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00f692c8(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  plVar5 = param_1 + 1;
  plVar6 = (long *)*plVar5;
  if (plVar6 == (long *)0x0) {
    plVar6 = plVar5;
  }
  else {
    plVar5 = param_1 + 1;
    while( true ) {
      while (iVar1 = FUN_00f69bfc(*param_2,plVar6[4]), iVar1 < 0) {
        plVar5 = plVar6;
        if ((long *)*plVar6 == (long *)0x0) {
          puVar4 = (undefined8 *)*plVar6;
          goto joined_r0x00f6935c;
        }
        plVar6 = (long *)*plVar6;
      }
      iVar1 = FUN_00f69bfc(plVar6[4],*param_2);
      if (-1 < iVar1) break;
      plVar5 = plVar6 + 1;
      if ((long *)*plVar5 == (long *)0x0) break;
      plVar6 = (long *)*plVar5;
    }
  }
  puVar4 = (undefined8 *)*plVar5;
joined_r0x00f6935c:
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = operator_new(0x30);
    uVar2 = *(undefined8 *)*param_4;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = plVar6;
    puVar4[4] = uVar2;
    puVar4[5] = 0;
    *plVar5 = (long)puVar4;
    if (*(long *)*param_1 == 0) {
      puVar3 = puVar4;
    }
    else {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*plVar5;
    }
    FUN_00f1800c(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar7._8_8_ = uVar2;
  auVar7._0_8_ = puVar4;
  return auVar7;
}


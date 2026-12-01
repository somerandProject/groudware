// rea decompile_all
// name: FUN_00befcb0
// address: 0xbefcb0
// body: available
// range: 0xbefcb0-0xbefdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00befcb0(long *param_1,uint param_2,long *param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  
  if (param_2 != 0) {
    lVar4 = 0;
    iVar6 = (int)param_1[1];
    do {
      lVar7 = *param_1;
      puVar1 = (undefined8 *)(*param_3 + lVar4);
      puVar5 = (undefined8 *)(lVar7 + (long)iVar6 * 0x68);
      uVar3 = *puVar1;
      puVar5[4] = 0;
      puVar5[3] = 0;
      *(undefined8 *)((long)puVar5 + 0x27) = 0;
      *puVar5 = uVar3;
      puVar5[2] = 0;
      puVar5[1] = 0;
      puVar5[6] = 0;
      plVar2 = (long *)puVar1[6];
      if (plVar2 != (long *)0x0) {
        uVar3 = (**(code **)(*plVar2 + 0x10))(plVar2,puVar5 + 1);
        puVar5[6] = uVar3;
        puVar1[6] = 0;
      }
      lVar7 = lVar7 + (long)iVar6 * 0x68;
      *(undefined8 *)(lVar7 + 0x40) = 0;
      *(undefined8 *)(lVar7 + 0x38) = 0;
      *(undefined8 *)(lVar7 + 0x57) = 0;
      *(undefined8 *)(lVar7 + 0x50) = 0;
      *(undefined8 *)(lVar7 + 0x48) = 0;
      *(undefined8 *)(lVar7 + 0x60) = 0;
      if ((long *)puVar1[0xc] != (long *)0x0) {
                    /* try { // try from 00befd8c to 00befd8f has its CatchHandler @ 00befdb0 */
        uVar3 = (**(code **)(*(long *)puVar1[0xc] + 0x10))();
        *(undefined8 *)(lVar7 + 0x60) = uVar3;
        puVar1[0xc] = 0;
      }
      lVar4 = lVar4 + 0x68;
      iVar6 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar6;
    } while ((ulong)param_2 * 0x68 != lVar4);
  }
  return;
}


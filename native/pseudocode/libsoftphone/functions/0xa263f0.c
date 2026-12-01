// rea decompile_all
// name: FUN_00a263f0
// address: 0xa263f0
// body: available
// range: 0xa263f0-0xa26557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a263f0(ulong param_1,ulong param_2,uint param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar6 = (ulong)param_3;
      do {
        FUN_0121cd54(param_1,param_2,0,0x7fffffff);
        uVar2 = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_2 + 0x10) = 0;
        plVar4 = *(long **)(param_1 + 0x10);
        *(undefined8 *)(param_1 + 0x10) = uVar2;
        if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00a26474 to 00a2647b has its CatchHandler @ 00a2655c */
          (**(code **)(*plVar4 + 0x10))(plVar4);
          iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
          if (iVar1 == 1) {
            (**(code **)(*plVar4 + 8))(plVar4);
          }
        }
        param_2 = param_2 + 0x18;
        param_1 = param_1 + 0x18;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    lVar3 = (long)(int)param_3 * 0x18 + -0x18;
    lVar5 = param_1 + lVar3;
    lVar3 = param_2 + lVar3;
    do {
      FUN_0121cd54(lVar5,lVar3,0,0x7fffffff);
      uVar2 = *(undefined8 *)(lVar3 + 0x10);
      *(undefined8 *)(lVar3 + 0x10) = 0;
      plVar4 = *(long **)(lVar5 + 0x10);
      *(undefined8 *)(lVar5 + 0x10) = uVar2;
      if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00a26518 to 00a2651f has its CatchHandler @ 00a26558 */
        (**(code **)(*plVar4 + 0x10))(plVar4);
        iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
      param_3 = param_3 - 1;
      lVar5 = lVar5 + -0x18;
      lVar3 = lVar3 + -0x18;
    } while (param_3 != 0);
  }
  return;
}


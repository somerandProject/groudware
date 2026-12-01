// rea decompile_all
// name: FUN_00910964
// address: 0x910964
// body: available
// range: 0x910964-0x910a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00910964(ulong param_1,ulong param_2,uint param_3)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar8 = (ulong)param_3;
  if (param_1 < param_2) {
    if (param_3 != 0) {
      do {
        FUN_0121cd54(param_1,param_2,0,0x7fffffff);
        uVar7 = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_2 + 0x10) = 0;
        plVar6 = *(long **)(param_1 + 0x10);
        *(undefined8 *)(param_1 + 0x10) = uVar7;
        if ((plVar6 != (long *)0x0) &&
           (iVar5 = (int)plVar6[3] + -1, *(int *)(plVar6 + 3) = iVar5, iVar5 == 0)) {
          (**(code **)(*plVar6 + 8))();
        }
        puVar1 = (undefined4 *)(param_2 + 0x18);
        param_2 = param_2 + 0x20;
        uVar8 = uVar8 - 1;
        *(undefined4 *)(param_1 + 0x18) = *puVar1;
        param_1 = param_1 + 0x20;
      } while (uVar8 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    uVar9 = -(ulong)(param_3 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5;
    do {
      lVar2 = param_1 + uVar9;
      lVar3 = param_2 + uVar9;
      FUN_0121cd54(lVar2 + -0x20,lVar3 + -0x20,0,0x7fffffff);
      uVar7 = *(undefined8 *)(lVar3 + -0x10);
      *(undefined8 *)(lVar3 + -0x10) = 0;
      plVar6 = *(long **)(lVar2 + -0x10);
      *(undefined8 *)(lVar2 + -0x10) = uVar7;
      if ((plVar6 != (long *)0x0) &&
         (iVar5 = (int)plVar6[3] + -1, *(int *)(plVar6 + 3) = iVar5, iVar5 == 0)) {
        (**(code **)(*plVar6 + 8))();
      }
      uVar4 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar4;
      param_1 = param_1 - 0x20;
      param_2 = param_2 - 0x20;
      *(undefined4 *)(lVar2 + -8) = *(undefined4 *)(lVar3 + -8);
    } while (uVar4 != 0);
  }
  return;
}


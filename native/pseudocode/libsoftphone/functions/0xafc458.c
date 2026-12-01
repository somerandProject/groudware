// rea decompile_all
// name: FUN_00afc458
// address: 0xafc458
// body: available
// range: 0xafc458-0xafc59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afc458(undefined8 *param_1,long *param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  
  uVar1 = *(uint *)(param_2 + 1);
  uVar9 = *param_3;
  *param_1 = 0;
  param_1[1] = 0;
  uVar5 = 0;
  if (0 < (int)uVar1) {
    uVar7 = uVar1;
    do {
      uVar2 = uVar7 >> 1;
      if (*(ulong *)(*param_2 + (long)(int)(uVar2 + uVar5) * 0x10 + 8) < uVar9) {
        uVar5 = uVar2 + uVar5 + 1;
        uVar2 = uVar7 + ~uVar2;
      }
      uVar7 = uVar2;
    } while (0 < (int)uVar2);
  }
  if (uVar5 != uVar1) {
    lVar11 = *param_2;
    puVar10 = (ulong *)(lVar11 + (long)(int)uVar5 * 0x10 + 8);
    if (*puVar10 == uVar9) {
      if ((uVar9 != 0) && (*(int *)(uVar9 + 8) != 0)) {
        iVar4 = *(int *)(uVar9 + 8);
        do {
          iVar3 = FUN_013a08c0(iVar4,iVar4 + 1,uVar9 + 8);
          if (iVar3 == iVar4) {
            uVar9 = *puVar10;
            uVar6 = *(undefined8 *)(lVar11 + (long)(int)uVar5 * 0x10);
            goto LAB_00afc528;
          }
          iVar4 = iVar3;
        } while (iVar3 != 0);
      }
      uVar6 = 0;
      uVar9 = 0;
LAB_00afc528:
      plVar8 = (long *)param_1[1];
      *param_1 = uVar6;
      param_1[1] = uVar9;
      if ((plVar8 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar8 + 1), iVar4 == 1)) {
                    /* try { // try from 00afc550 to 00afc557 has its CatchHandler @ 00afc59c */
        (**(code **)(*plVar8 + 0x10))(plVar8);
        iVar4 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
        if (iVar4 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00afc588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar8 + 8))(plVar8);
          return;
        }
      }
    }
  }
  return;
}


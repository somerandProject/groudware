// rea decompile_all
// name: FUN_010fd164
// address: 0x10fd164
// body: available
// range: 0x10fd164-0x10fd2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010fd164(long *param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  uVar7 = (ulong)*(uint *)(param_1 + 1);
  if (1 < (int)*(uint *)(param_1 + 1)) {
    lVar9 = (uVar7 << 0x20) + -0x200000000;
    lVar10 = uVar7 * 8 + -0x10;
    do {
      uVar8 = uVar7 - 1;
      lVar4 = *param_1;
      lVar11 = 0;
      lVar12 = *(long *)(lVar4 + uVar8 * 8);
      lVar5 = lVar9;
      while( true ) {
        uVar3 = FUN_009fa6cc(*(long *)(lVar4 + lVar10 + lVar11 * 8) + 0x20,lVar12 + 0x20);
        if (((uVar3 & 1) != 0) &&
           (lVar4 = *param_1,
           *(long *)(*(long *)(lVar4 + lVar10 + lVar11 * 8) + 200) == *(long *)(lVar12 + 200)))
        break;
        if ((int)uVar7 + (int)lVar11 == 2) goto LAB_010fd1a8;
        lVar4 = *param_1;
        lVar5 = lVar5 + -0x100000000;
        lVar11 = lVar11 + -1;
      }
      if ((int)lVar11 != 1) {
        lVar11 = *(long *)(lVar4 + uVar8 * 8);
        lVar12 = *(long *)(lVar4 + (lVar5 >> 0x1d));
        if (*(uint *)(lVar12 + 8) < *(uint *)(lVar11 + 8)) {
          *(long *)(lVar4 + uVar8 * 8) = lVar12;
          *(long *)(lVar4 + (lVar5 >> 0x20) * 8) = lVar11;
          lVar4 = *param_1;
        }
        iVar1 = (int)param_1[1] - (int)uVar7;
        iVar2 = (int)param_1[1] - (int)uVar8;
        if (iVar2 <= iVar1) {
          iVar1 = iVar2;
        }
        FUN_010fdd3c(lVar4 + uVar8 * 8,lVar4 + uVar7 * 8,iVar1);
        lVar5 = (long)(int)param_1[1] + -1;
        pvVar6 = *(void **)(*param_1 + lVar5 * 8);
        *(int *)(param_1 + 1) = (int)lVar5;
        if (pvVar6 != (void *)0x0) {
          iVar1 = *(int *)((long)pvVar6 + 0xd0) + -1;
          *(int *)((long)pvVar6 + 0xd0) = iVar1;
          if (iVar1 == 0) {
            FUN_010f9d48(pvVar6);
            operator_delete(pvVar6);
          }
        }
      }
LAB_010fd1a8:
      lVar9 = lVar9 + -0x100000000;
      lVar10 = lVar10 + -8;
      uVar7 = uVar8;
    } while (uVar8 != 1);
  }
  return param_1;
}


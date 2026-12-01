// rea decompile_all
// name: FUN_00f19f1c
// address: 0xf19f1c
// body: available
// range: 0xf19f1c-0xf1a0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f19f1c(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = iVar4 + 1;
  *(int *)(param_1 + 0x10) = iVar1;
  iVar3 = FUN_00f78940(*(undefined8 *)(param_1 + 0x28));
  do {
    if (iVar3 == -1) {
      bVar2 = true;
      iVar3 = -1;
LAB_00f19fb4:
      lVar6 = FUN_00f7e2f0(param_2);
      if (((*(int *)(lVar6 + *(long *)(param_2 + 8) * 4 + -4) == 0x27) ||
          (*(int *)(param_1 + 0x10) == iVar4)) ||
         ((*(int *)(param_1 + 0x10) == iVar1 &&
          ((uVar5 = FUN_00f7b9c0(iVar3), (uVar5 & 1) != 0 ||
           ((uVar5 = FUN_00f7b89c((long)iVar3), (uVar5 & 1) == 0 &&
            ((0x32 < iVar3 - 0x2dU ||
             ((1L << ((ulong)(iVar3 - 0x2dU) & 0x3f) & 0x4000000000003U) == 0)))))))))) {
        lVar7 = FUN_00f7e2f0(param_2);
        lVar6 = 2;
        lVar8 = *(long *)(param_2 + 8) + -1;
        *(long *)(param_2 + 8) = lVar8;
        *(undefined4 *)(lVar7 + lVar8 * 4) = 0;
      }
      else {
        lVar6 = 3;
      }
      if ((!bVar2) && (uVar5 = FUN_00f78aec(*(undefined8 *)(param_1 + 0x28)), (uVar5 & 1) == 0)) {
        FUN_00f78a1c(*(undefined8 *)(param_1 + 0x28));
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      }
      FUN_00f173d8(param_3,*(undefined4 *)(param_1 + 0x14));
      iVar1 = *(int *)(param_1 + 0x14);
      iVar4 = FUN_00f7e290(param_2);
      FUN_00f173e8(param_3,iVar1 + iVar4);
      FUN_00f173f8(param_3,*(undefined8 *)(PTR_PTR_0141b810 + lVar6 * 8));
      FUN_00f7e2f0(param_2);
      FUN_00f1750c(param_3);
      return param_3;
    }
    uVar5 = FUN_00f7b810(iVar3);
    if (((uVar5 & 1) == 0) || (0xfe < *(ulong *)(param_2 + 8))) {
      bVar2 = false;
      goto LAB_00f19fb4;
    }
    FUN_00f7ddbc(param_2,iVar3);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    iVar3 = FUN_00f78940(*(undefined8 *)(param_1 + 0x28));
  } while( true );
}


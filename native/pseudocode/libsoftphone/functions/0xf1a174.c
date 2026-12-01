// rea decompile_all
// name: FUN_00f1a174
// address: 0xf1a174
// body: available
// range: 0xf1a174-0xf1a30f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f1a174(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar1 = iVar3 + 1;
  *(int *)(param_1 + 0x10) = iVar1;
  iVar2 = FUN_00f78940(*(undefined8 *)(param_1 + 0x28));
  do {
    if (iVar2 == -1) {
      bVar8 = true;
      iVar2 = -1;
LAB_00f1a214:
      if ((*(int *)(param_1 + 0x10) == iVar3) ||
         ((*(int *)(param_1 + 0x10) == iVar1 &&
          ((uVar4 = FUN_00f7b9c0(iVar2), (uVar4 & 1) != 0 ||
           ((uVar4 = FUN_00f7b89c((long)iVar2), (uVar4 & 1) == 0 &&
            ((0x32 < iVar2 - 0x2dU ||
             ((1L << ((ulong)(iVar2 - 0x2dU) & 0x3f) & 0x4000000000003U) == 0)))))))))) {
        lVar5 = FUN_00f7e2f0(param_2);
        lVar7 = 2;
        lVar6 = *(long *)(param_2 + 8) + -1;
        *(long *)(param_2 + 8) = lVar6;
        *(undefined4 *)(lVar5 + lVar6 * 4) = 0;
      }
      else {
        if ((!bVar8) && (uVar4 = FUN_00f78aec(*(undefined8 *)(param_1 + 0x28)), (uVar4 & 1) == 0)) {
          FUN_00f78a1c(*(undefined8 *)(param_1 + 0x28));
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
        lVar7 = 5;
      }
      FUN_00f173d8(param_3,*(undefined4 *)(param_1 + 0x14));
      iVar1 = *(int *)(param_1 + 0x14);
      iVar3 = FUN_00f7e290(param_2);
      FUN_00f173e8(param_3,iVar1 + iVar3);
      FUN_00f173f8(param_3,*(undefined8 *)(PTR_PTR_0141b810 + lVar7 * 8));
      FUN_00f7e2f0(param_2);
      FUN_00f1750c(param_3);
      return param_3;
    }
    uVar4 = FUN_00f7b89c((long)iVar2);
    if (((iVar2 != 0x5f) && ((uVar4 & 1) == 0)) || (0xfe < *(ulong *)(param_2 + 8))) {
      bVar8 = false;
      goto LAB_00f1a214;
    }
    FUN_00f7ddbc(param_2,iVar2);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    iVar2 = FUN_00f78940(*(undefined8 *)(param_1 + 0x28));
  } while( true );
}


// rea decompile_all
// name: FUN_011f12b0
// address: 0x11f12b0
// body: available
// range: 0x11f12b0-0x11f13e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011f12b0(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  
  uVar5 = *(uint *)(param_1 + 1);
  uVar7 = (ulong)uVar5;
  if (uVar5 == *(uint *)(param_2 + 1)) {
    if (uVar5 == 0) {
      bVar4 = true;
    }
    else {
      uVar9 = 0;
      do {
        plVar1 = (long *)(*param_2 + uVar9 * 0x10);
        puVar10 = (uint *)(*param_1 + uVar9 * 0x10 + 8);
        uVar5 = *puVar10;
        bVar4 = uVar5 == *(uint *)(plVar1 + 1);
        if (!bVar4) goto LAB_011f13b4;
        if (uVar5 != 0) {
          plVar2 = (long *)(*param_1 + uVar9 * 0x10);
          lVar11 = 0;
          uVar7 = 0;
          lVar8 = *plVar2;
          do {
            uVar5 = FUN_011fac58(plVar1,lVar8 + lVar11);
            if (uVar5 == *(uint *)(plVar1 + 1)) goto LAB_011f13b4;
            lVar8 = *plVar2;
            lVar3 = *plVar1 + (long)(int)uVar5 * 0x20;
            iVar6 = *(int *)(lVar3 + 0x10);
            if ((iVar6 != *(int *)(lVar8 + lVar11 + 0x10)) ||
               ((iVar6 != 0 &&
                (iVar6 = memcmp(*(void **)(lVar3 + 0x18),*(void **)(lVar8 + lVar11 + 0x18),
                                (long)iVar6), iVar6 != 0)))) goto LAB_011f13b4;
            uVar7 = uVar7 + 1;
            lVar11 = lVar11 + 0x20;
          } while (uVar7 != *puVar10);
          uVar7 = (ulong)*(uint *)(param_1 + 1);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != uVar7);
    }
  }
  else {
LAB_011f13b4:
    bVar4 = false;
  }
  return bVar4;
}


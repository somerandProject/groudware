// rea decompile_all
// name: FUN_00f90d50
// address: 0xf90d50
// body: available
// range: 0xf90d50-0xf90eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf90e4c to 0xf9c884 FUN_00f9c884 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f90d50(long param_1)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  
  lVar8 = *(long *)(param_1 + 0x18);
  if ((long)*(ulong *)(lVar8 + 0x18) < 1) {
    lVar6 = 0;
    cVar1 = *(char *)(lVar8 + 0x57);
  }
  else {
    lVar6 = (long)*(int *)(lVar8 + 0xb8);
    lVar4 = *(ulong *)(lVar8 + 0x18) / 200 + 1;
    lVar2 = 0;
    if (lVar6 != 0) {
      lVar2 = 0x7fffffffffffffff / lVar6;
    }
    lVar6 = lVar4 * lVar6;
    if (lVar2 <= lVar4) {
      lVar6 = 0x7fffffffffffffff;
    }
    cVar1 = *(char *)(lVar8 + 0x57);
  }
  if (cVar1 == '\0') {
    lVar6 = -24000;
  }
  else {
    do {
      lVar4 = FUN_00f9062c(param_1);
      lVar6 = lVar6 - lVar4;
      if (lVar6 < -0x95f) {
        if (*(char *)(lVar8 + 0x55) != '\a') {
          lVar4 = 0;
          if ((long)*(int *)(lVar8 + 0xb8) != 0) {
            lVar4 = lVar6 / (long)*(int *)(lVar8 + 0xb8);
          }
          FUN_00f9c884(lVar8,lVar4 * 200);
          lVar8 = *(long *)(param_1 + 0x18);
          iVar5 = 0;
          if (*(long *)(lVar8 + 0x98) == 0) goto LAB_00f90ea4;
          uVar9 = 0xffffffff;
          goto LAB_00f90e78;
        }
        break;
      }
    } while (*(char *)(lVar8 + 0x55) != '\a');
    uVar7 = *(ulong *)(lVar8 + 0x28) / 100;
    uVar3 = 0;
    if (uVar7 != 0) {
      uVar3 = 0x7fffffffffffffff / uVar7;
    }
    lVar6 = -0x7fffffffffffffff;
    if ((long)*(int *)(lVar8 + 0xb4) < (long)uVar3) {
      lVar6 = -(uVar7 * (long)*(int *)(lVar8 + 0xb4));
    }
    lVar6 = *(long *)(lVar8 + 0x18) + *(long *)(lVar8 + 0x10) + lVar6;
  }
  FUN_00f9c884(lVar8,lVar6);
  return;
  while (FUN_00f91008(param_1,1), *(long *)(lVar8 + 0x98) != 0) {
LAB_00f90e78:
    uVar9 = uVar9 + 1;
    if (*(uint *)(lVar8 + 0xb0) <= uVar9) {
      iVar5 = *(uint *)(lVar8 + 0xb0) << 1;
      goto LAB_00f90ea4;
    }
  }
  iVar5 = 0;
LAB_00f90ea4:
  *(int *)(lVar8 + 0xb0) = iVar5;
  return;
}


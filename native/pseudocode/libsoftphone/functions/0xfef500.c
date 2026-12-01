// rea decompile_all
// name: FUN_00fef500
// address: 0xfef500
// body: available
// range: 0xfef500-0xfef747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fef500(long param_1,int param_2)

{
  long lVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  ulong uVar14;
  int iVar15;
  undefined4 local_64;
  
  plVar10 = *(long **)(param_1 + 0x48);
  lVar1 = *plVar10;
  puVar2 = (uint *)plVar10[1];
  lVar7 = *(long *)(lVar1 + 0x10);
  uVar11 = *puVar2;
  uVar6 = (ulong)uVar11;
  *(long *)(puVar2 + 2) = lVar1;
  uVar8 = *(undefined8 *)(lVar7 + 0x20);
  if (0 < (int)uVar11) {
    lVar7 = 0;
    do {
      uVar11 = uVar11 - 1;
      if (param_2 == 2) {
        iVar3 = FUN_00fefbc4(*(long *)(puVar2 + 6) + (long)(int)uVar11 * 0x50);
      }
      else {
        iVar3 = FUN_00fef414(*(long *)(puVar2 + 6) + lVar7,0);
      }
      if (iVar3 != 0) {
        return;
      }
      lVar7 = lVar7 + 0x50;
    } while (uVar6 * 0x50 != lVar7);
    uVar11 = *puVar2;
    uVar6 = (ulong)uVar11;
    if (1 < (int)uVar11) {
      uVar14 = uVar6;
      uVar11 = uVar11 * 2;
      while( true ) {
        uVar12 = uVar11 - 2;
        iVar3 = (int)uVar6;
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1;
        }
        if ((long)(iVar3 >> 1) < (long)uVar14) {
          iVar15 = uVar12 + (iVar3 >> 1) * -2;
          iVar3 = iVar15 + 1;
        }
        else {
          iVar15 = *(int *)(*(long *)(puVar2 + 4) + (ulong)uVar12 * 4);
          iVar3 = *(int *)(*(long *)(puVar2 + 4) + (ulong)(uVar11 - 1) * 4);
        }
        lVar7 = *(long *)(puVar2 + 6);
        if (*(long *)(lVar7 + (long)iVar15 * 0x50 + 0x18) != 0) {
          if (*(long *)(lVar7 + (long)iVar3 * 0x50 + 0x18) == 0) {
            iVar3 = iVar15;
          }
          else {
            lVar9 = lVar7 + (long)iVar3 * 0x50;
            local_64 = 0;
            lVar7 = lVar7 + (long)iVar15 * 0x50;
            iVar4 = (**(code **)(*(long *)(puVar2 + 2) + 0x40))
                              (*(long *)(puVar2 + 2),&local_64,*(undefined8 *)(lVar7 + 0x28),
                               *(undefined4 *)(lVar7 + 0x14),*(undefined8 *)(lVar9 + 0x28),
                               *(undefined4 *)(lVar9 + 0x14));
            if (0 < iVar4) {
              iVar15 = iVar3;
            }
            iVar3 = iVar15;
          }
        }
        *(int *)(*(long *)(puVar2 + 4) + (uVar14 - 1 & 0xffffffff) * 4) = iVar3;
        if (uVar14 < 3) break;
        uVar6 = (ulong)*puVar2;
        uVar14 = uVar14 - 1;
        uVar11 = uVar12;
      }
    }
  }
  if (*(char *)(*(long *)(lVar1 + 0x18) + 0xb) == '\0') {
    lVar7 = (long)(int)plVar10[3];
    if ((int)plVar10[4] == 0) {
      plVar13 = (long *)(lVar1 + 0x58);
      lVar9 = *plVar13;
      lVar5 = *(long *)(lVar1 + 0x60);
      if (lVar9 == 0) {
        iVar3 = FUN_00feef2c(uVar8,lVar5,plVar13);
        *(undefined8 *)(lVar1 + 0x60) = 0;
        if (iVar3 != 0) {
          return;
        }
        lVar5 = 0;
        lVar9 = *plVar13;
      }
      plVar10[7] = lVar9;
      plVar10[2] = lVar5;
      *(long *)(lVar1 + 0x60) = lVar5 + lVar7;
    }
    else {
      iVar3 = FUN_00feef2c(uVar8,lVar7,plVar10 + 5);
      if (iVar3 != 0) {
        return;
      }
      iVar3 = FUN_00feef2c(uVar8,lVar7,plVar10 + 7);
      if (iVar3 != 0) {
        return;
      }
    }
    if ((int)plVar10[4] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00feff30(plVar10);
    }
    if ((param_2 != 1) && (iVar3 == 0)) {
      FUN_00fefbc4(param_1);
    }
  }
  return;
}


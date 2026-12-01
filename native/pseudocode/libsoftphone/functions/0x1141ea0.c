// rea decompile_all
// name: FUN_01141ea0
// address: 0x1141ea0
// body: available
// range: 0x1141ea0-0x11420cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01141ea0(long *param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  
  iVar11 = *(int *)(param_2 + 0x40);
  iVar3 = *(int *)(param_2 + 0x50);
  if (iVar11 != 0 || iVar3 != 0) {
    iVar4 = (int)param_1[1];
    uVar5 = iVar4 - 1;
    iVar1 = iVar4 + iVar11 + iVar3;
    iVar6 = iVar1 + -1;
    lVar14 = (long)(int)uVar5;
    if (iVar4 < iVar1) {
      if (iVar4 < iVar6) {
        FUN_01145838(param_1,*param_1 + lVar14 * 0x40,iVar6 - iVar4);
      }
    }
    else if (iVar4 != iVar6) {
      lVar15 = *param_1 + lVar14 * 0x40;
      *(uint *)(param_1 + 1) = uVar5;
      FUN_0121c4d4(lVar15 + 0x28);
      FUN_0121c4d4(lVar15);
      if (iVar4 - iVar6 != 1) {
        iVar11 = iVar11 + iVar3;
        do {
          lVar9 = (long)(int)param_1[1] + -1;
          lVar15 = *param_1 + lVar9 * 0x40;
          *(int *)(param_1 + 1) = (int)lVar9;
          FUN_0121c4d4(lVar15 + 0x28);
          FUN_0121c4d4(lVar15);
          bVar7 = iVar11 != -1;
          iVar11 = iVar11 + 1;
        } while (bVar7);
      }
    }
    if (*(int *)(param_2 + 0x40) != 0) {
      lVar15 = 0;
      uVar13 = 0;
      lVar9 = *param_1;
      lVar14 = lVar14 << 6;
      do {
        plVar2 = (long *)(*(long *)(param_2 + 0x38) + lVar15);
        lVar16 = *plVar2;
        *(int *)(lVar9 + lVar14 + 0x10) = (int)plVar2[3];
        if (-1 < lVar16) {
          lVar8 = FUN_01236cbc(plVar2 + 1);
          uVar10 = lVar16 - lVar8;
          iVar3 = *(int *)(lVar9 + lVar14 + 0x3c);
          lVar9 = *param_1;
          iVar11 = (int)((uVar10 & ((long)uVar10 >> 0x3f ^ 0xffffffffffffffffU)) / 1000);
          if (iVar3 <= iVar11) {
            iVar11 = iVar3;
          }
          *(int *)(lVar9 + lVar14 + 0x3c) = iVar11;
        }
        uVar13 = uVar13 + 1;
        lVar14 = lVar14 + 0x40;
        lVar15 = lVar15 + 0x20;
      } while (uVar13 != *(uint *)(param_2 + 0x40));
      uVar5 = uVar5 + (int)uVar13;
    }
    if (*(int *)(param_2 + 0x50) != 0) {
      lVar14 = 0;
      uVar13 = 0;
      uVar10 = -(ulong)(uVar5 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar5 << 6;
      do {
        lVar9 = *param_1;
        lVar15 = *(long *)(param_2 + 0x48) + lVar14;
        uVar17 = *(undefined8 *)(lVar15 + 0x18);
        *(undefined8 *)(lVar9 + uVar10 + 0x1c) = *(undefined8 *)(lVar15 + 0x20);
        *(undefined8 *)(lVar9 + uVar10 + 0x14) = uVar17;
        lVar15 = *(long *)(*(long *)(param_2 + 0x48) + lVar14);
        if (-1 < lVar15) {
          lVar16 = *param_1;
          lVar9 = FUN_01236cbc(*(long *)(param_2 + 0x48) + lVar14 + 8);
          uVar12 = lVar15 - lVar9;
          iVar3 = *(int *)(lVar16 + uVar10 + 0x3c);
          iVar11 = (int)((uVar12 & ((long)uVar12 >> 0x3f ^ 0xffffffffffffffffU)) / 1000);
          if (iVar3 <= iVar11) {
            iVar11 = iVar3;
          }
          *(int *)(*param_1 + uVar10 + 0x3c) = iVar11;
        }
        uVar13 = uVar13 + 1;
        uVar10 = uVar10 + 0x40;
        lVar14 = lVar14 + 0x28;
      } while (uVar13 != *(uint *)(param_2 + 0x50));
    }
  }
  return;
}


// rea decompile_all
// name: FUN_00b00324
// address: 0xb00324
// body: available
// range: 0xb00324-0xb00577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb00574 to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b00324(long param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined1 *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined4 uVar16;
  uint5 uVar17;
  undefined8 in_d3;
  ulong uVar18;
  undefined4 uVar19;
  uint5 uVar20;
  undefined8 in_d4;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  
  iVar7 = (int)param_2[1];
  lVar12 = (long)iVar7;
  if (iVar7 != 0) {
    lVar10 = *param_2;
    lVar9 = lVar12;
    if (2 < iVar7 - 1U) {
      uVar15 = (ulong)(iVar7 - 1U) + 1;
      uVar11 = uVar15 & 0x1fffffffc;
      lVar9 = lVar12 - uVar11;
      puVar13 = (undefined1 *)(lVar12 + lVar10 + -2);
      uVar14 = uVar11;
      do {
        uVar14 = uVar14 - 4;
        uVar16 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar13[1]);
        uVar17 = CONCAT14(*puVar13,uVar16);
        uVar18 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar17);
        uVar19 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar13[-1]);
        uVar20 = CONCAT14(puVar13[-2],uVar19);
        uVar21 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar20);
        uVar22 = (ulong)uVar17 & 0xff000000ff;
        uVar23 = (ulong)uVar20 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar18 ^ (uVar18 ^ (CONCAT44((int)(uVar18 >> 0x20),uVar16) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar22 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar22 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar21 ^ (uVar21 ^ (CONCAT44((int)(uVar21 >> 0x20),uVar19) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar23 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar23 - 0x41U < 0x1a)),4);
        *puVar13 = (char)in_d3;
        puVar13[-2] = (char)in_d4;
        puVar13[1] = (char)((ulong)in_d3 >> 0x20);
        puVar13[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar13 = puVar13 + -4;
      } while (uVar14 != 0);
      if (uVar15 == uVar11) goto LAB_00b00438;
    }
    lVar10 = lVar10 + -1;
    do {
      bVar3 = *(byte *)(lVar10 + lVar9);
      lVar12 = lVar9 + -1;
      bVar2 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        bVar2 = bVar3;
      }
      *(byte *)(lVar10 + lVar9) = bVar2;
      lVar9 = lVar12;
    } while ((int)lVar12 != 0);
  }
LAB_00b00438:
  iVar7 = FUN_00b02cf8(param_1 + 0x10,param_2);
  lVar12 = *(long *)(param_1 + 0x10) + (long)iVar7 * 0x20;
  plVar1 = (long *)(lVar12 + 0x10);
  if (iVar7 != *(int *)(param_1 + 0x18)) {
    iVar8 = FUN_008cd878(plVar1,param_3);
    iVar7 = *(int *)(lVar12 + 0x18);
    uVar6 = iVar7 - iVar8;
    if (uVar6 != 0) {
      uVar4 = iVar7 - (int)((long)iVar8 + 1);
      if ((int)uVar6 <= (int)uVar4) {
        uVar4 = uVar6;
      }
      uVar15 = (ulong)uVar4;
      lVar9 = *plVar1;
      if (uVar4 != 0) {
        lVar10 = lVar9 + ((long)iVar8 + 1) * 0x10;
        lVar9 = lVar9 + (long)iVar8 * 0x10;
        do {
          FUN_0121cd54(lVar9,lVar10,0,0x7fffffff);
          uVar15 = uVar15 - 1;
          lVar9 = lVar9 + 0x10;
          lVar10 = lVar10 + 0x10;
        } while (uVar15 != 0);
        iVar7 = *(int *)(lVar12 + 0x18);
        lVar9 = *plVar1;
      }
      *(int *)(lVar12 + 0x18) = (int)((long)iVar7 + -1);
      FUN_0121c4d4(lVar9 + ((long)iVar7 + -1) * 0x10);
      iVar8 = *(int *)(lVar12 + 0x18);
    }
    if (iVar8 == 0) {
      iVar8 = FUN_00b02cf8(param_1 + 0x10,param_2);
      iVar7 = *(int *)(param_1 + 0x18) - iVar8;
      if (iVar7 != 0) {
        lVar12 = (long)iVar8 + 1;
        iVar5 = *(int *)(param_1 + 0x18) - (int)lVar12;
        if (iVar7 <= iVar5) {
          iVar5 = iVar7;
        }
        FUN_00b032e0(*(long *)(param_1 + 0x10) + (long)iVar8 * 0x20,
                     *(long *)(param_1 + 0x10) + lVar12 * 0x20,iVar5);
        lVar9 = (long)*(int *)(param_1 + 0x18) + -1;
        lVar12 = *(long *)(param_1 + 0x10) + lVar9 * 0x20;
        *(int *)(param_1 + 0x18) = (int)lVar9;
        FUN_0065a1a8(lVar12 + 0x10);
        FUN_0121c4d4(lVar12);
        return;
      }
    }
  }
  return;
}


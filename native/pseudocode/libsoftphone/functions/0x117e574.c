// rea decompile_all
// name: FUN_0117e574
// address: 0x117e574
// body: available
// range: 0x117e574-0x117e77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0117e574(long *param_1,undefined8 *param_2,ulong param_3,char *param_4)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined1 *puVar16;
  ulong uVar17;
  uint5 uVar18;
  undefined8 in_d4;
  ulong uVar19;
  uint5 uVar20;
  undefined8 in_d5;
  undefined8 uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 local_60;
  undefined8 uStack_58;
  
  if (((param_3 & 1) == 0) && (param_4[1] == '\0')) {
    uVar11 = (uint)(byte)param_4[2];
  }
  else {
    uVar11 = 1;
  }
  iVar6 = *(int *)(param_4 + 8);
  iVar2 = *(int *)(param_2 + 1) + uVar11;
  iVar5 = iVar2;
  if (iVar2 <= iVar6) {
    iVar5 = iVar6;
  }
  if ((iVar2 < iVar6) && (*param_4 == '\0')) {
    FUN_0121d138(param_1,0x20,iVar5 - iVar2);
    if ((param_3 & 1) == 0) goto LAB_0117e5fc;
LAB_0117e5d8:
    uVar10 = 0x2d;
LAB_0117e618:
    FUN_0121d138(param_1,uVar10,1);
  }
  else {
    if ((param_3 & 1) != 0) goto LAB_0117e5d8;
LAB_0117e5fc:
    if (param_4[1] != '\0') {
      uVar10 = 0x2b;
      goto LAB_0117e618;
    }
    if (param_4[2] != '\0') {
      uVar10 = 0x20;
      goto LAB_0117e618;
    }
  }
  uStack_58 = param_2[1];
  local_60 = *param_2;
  FUN_0121d03c(param_1,&local_60);
  if ((byte)param_4[0x10] - 0x41 < 0x1a) {
    iVar7 = *(int *)(param_2 + 1);
    lVar12 = (long)iVar7;
    if (iVar7 != 0) {
      lVar13 = *param_1;
      lVar9 = param_1[1];
      lVar14 = lVar12;
      if (2 < iVar7 - 1U) {
        uVar1 = (ulong)(iVar7 - 1U) + 1;
        uVar15 = uVar1 & 0x1fffffffc;
        lVar14 = lVar12 - uVar15;
        puVar16 = (undefined1 *)((int)lVar9 + lVar13 + -2);
        uVar17 = uVar15;
        do {
          uVar17 = uVar17 - 4;
          uVar10 = CONCAT71((int7)((ulong)in_d4 >> 8),puVar16[1]);
          uVar21 = CONCAT71((int7)((ulong)in_d5 >> 8),puVar16[-1]);
          uVar18 = CONCAT14(*puVar16,(int)uVar10);
          uVar19 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar18);
          uVar20 = CONCAT14(puVar16[-2],(int)uVar21);
          uVar22 = CONCAT35((int3)((ulong)in_d5 >> 0x28),uVar20);
          uVar23 = (ulong)uVar18 & 0xff000000ff;
          uVar24 = (ulong)uVar20 & 0xff000000ff;
          in_d4 = NEON_rev64(uVar19 ^ (uVar19 ^ CONCAT17((char)((ulong)in_d4 >> 0x38),
                                                         CONCAT16((char)((ulong)in_d4 >> 0x30),
                                                                  CONCAT15((char)((ulong)in_d4 >>
                                                                                 0x28),
                                                                           CONCAT14(*puVar16,
                                                  CONCAT13((char)((ulong)in_d4 >> 0x18),
                                                           CONCAT12((char)((ulong)in_d4 >> 0x10),
                                                                    (short)uVar10)))))) ^
                                                0x2000000020) &
                                      CONCAT44(-(uint)((int)(uVar23 >> 0x20) - 0x61U < 0x1a),
                                               -(uint)((int)uVar23 - 0x61U < 0x1a)),4);
          in_d5 = NEON_rev64(uVar22 ^ (uVar22 ^ CONCAT17((char)((ulong)in_d5 >> 0x38),
                                                         CONCAT16((char)((ulong)in_d5 >> 0x30),
                                                                  CONCAT15((char)((ulong)in_d5 >>
                                                                                 0x28),
                                                                           CONCAT14(puVar16[-2],
                                                                                    CONCAT13((char)(
                                                  (ulong)in_d5 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d5 >> 0x10),
                                                           (short)uVar21)))))) ^ 0x2000000020) &
                                      CONCAT44(-(uint)((int)(uVar24 >> 0x20) - 0x61U < 0x1a),
                                               -(uint)((int)uVar24 - 0x61U < 0x1a)),4);
          *puVar16 = (char)in_d4;
          puVar16[-2] = (char)in_d5;
          puVar16[1] = (char)((ulong)in_d4 >> 0x20);
          puVar16[-1] = (char)((ulong)in_d5 >> 0x20);
          puVar16 = puVar16 + -4;
        } while (uVar17 != 0);
        if (uVar1 == uVar15) goto LAB_0117e740;
      }
      do {
        lVar3 = lVar13 + ((int)lVar9 - lVar12) + lVar14;
        lVar14 = lVar14 + -1;
        bVar8 = *(byte *)(lVar3 + -1);
        bVar4 = bVar8 ^ 0x20;
        if (0x19 < bVar8 - 0x61) {
          bVar4 = bVar8;
        }
        *(byte *)(lVar3 + -1) = bVar4;
      } while ((int)lVar14 != 0);
    }
  }
LAB_0117e740:
  if ((iVar2 < iVar6) && (*param_4 != '\0')) {
    FUN_0121d138(param_1,0x20,iVar5 - iVar2);
  }
  return param_1;
}


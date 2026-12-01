// rea decompile_all
// name: FUN_008c0cf0
// address: 0x8c0cf0
// body: available
// range: 0x8c0cf0-0x8c105f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c0cf0(long param_1,undefined8 param_2)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint5 uVar13;
  undefined8 in_d4;
  undefined8 uVar14;
  ulong uVar15;
  uint5 uVar16;
  undefined8 in_d5;
  undefined8 uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined1 auStack_60 [16];
  
  FUN_0121c350(param_1,param_2,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x24) = 0;
  puVar11 = (undefined8 *)(param_1 + 0x18);
  *puVar11 = (undefined1 *)(param_1 + 0x24);
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  puVar12 = (undefined8 *)(param_1 + 0x28);
  *puVar12 = (undefined1 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x38) = (undefined1 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x40) = 0;
  iVar4 = FUN_0121de88(param_2,0x3f,0);
  if (iVar4 == 0x7fffffff) {
                    /* try { // try from 008c0d7c to 008c0d8f has its CatchHandler @ 008c1070 */
    FUN_0121cbc8(puVar12,param_2,0,0x7fffffff);
  }
  else {
                    /* try { // try from 008c0d9c to 008c0dab has its CatchHandler @ 008c106c */
    FUN_0121c350(auStack_60,param_1,iVar4 + 1,0x7fffffff);
    FUN_0121cd54((undefined8 *)(param_1 + 0x38),auStack_60,0,0x7fffffff);
    FUN_0121c4d4(auStack_60);
                    /* try { // try from 008c0dc8 to 008c0ddb has its CatchHandler @ 008c1068 */
    FUN_0121c350(auStack_60,param_1,0,iVar4);
    FUN_0121cd54(puVar12,auStack_60,0,0x7fffffff);
    FUN_0121c4d4(auStack_60);
  }
  iVar4 = FUN_0121de88(puVar12,0x2a,0);
  if (iVar4 == 0x7fffffff) {
                    /* try { // try from 008c0e14 to 008c0e27 has its CatchHandler @ 008c1064 */
    FUN_0121cbc8(puVar11,puVar12,0,0x7fffffff);
    iVar4 = *(int *)(param_1 + 0x30);
  }
  else {
    *(undefined1 *)(param_1 + 0x10) = 1;
                    /* try { // try from 008c0e40 to 008c0e4f has its CatchHandler @ 008c1060 */
    FUN_0121c350(auStack_60,param_1,0,iVar4);
    FUN_0121cd54(puVar11,auStack_60,0,0x7fffffff);
    FUN_0121c4d4(auStack_60);
    iVar4 = *(int *)(param_1 + 0x30);
  }
  if (iVar4 != 0) {
    lVar8 = (long)iVar4;
    lVar5 = *(long *)(param_1 + 0x28);
    if (2 < iVar4 - 1U) {
      uVar1 = (ulong)(iVar4 - 1U) + 1;
      lVar7 = lVar8 + lVar5;
      uVar6 = uVar1 & 0x1fffffffc;
      lVar8 = lVar8 - uVar6;
      puVar9 = (undefined1 *)(lVar7 + -2);
      uVar10 = uVar6;
      do {
        uVar10 = uVar10 - 4;
        uVar14 = CONCAT71((int7)((ulong)in_d4 >> 8),puVar9[1]);
        uVar17 = CONCAT71((int7)((ulong)in_d5 >> 8),puVar9[-1]);
        uVar13 = CONCAT14(*puVar9,(int)uVar14);
        uVar15 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar13);
        uVar16 = CONCAT14(puVar9[-2],(int)uVar17);
        uVar18 = CONCAT35((int3)((ulong)in_d5 >> 0x28),uVar16);
        uVar19 = (ulong)uVar13 & 0xff000000ff;
        uVar20 = (ulong)uVar16 & 0xff000000ff;
        in_d4 = NEON_rev64(uVar15 ^ (uVar15 ^ CONCAT17((char)((ulong)in_d4 >> 0x38),
                                                       CONCAT16((char)((ulong)in_d4 >> 0x30),
                                                                CONCAT15((char)((ulong)in_d4 >> 0x28
                                                                               ),CONCAT14(*puVar9,
                                                  CONCAT13((char)((ulong)in_d4 >> 0x18),
                                                           CONCAT12((char)((ulong)in_d4 >> 0x10),
                                                                    (short)uVar14)))))) ^
                                              0x2000000020) &
                                    CONCAT44(-(uint)((int)(uVar19 >> 0x20) - 0x61U < 0x1a),
                                             -(uint)((int)uVar19 - 0x61U < 0x1a)),4);
        in_d5 = NEON_rev64(uVar18 ^ (uVar18 ^ CONCAT17((char)((ulong)in_d5 >> 0x38),
                                                       CONCAT16((char)((ulong)in_d5 >> 0x30),
                                                                CONCAT15((char)((ulong)in_d5 >> 0x28
                                                                               ),CONCAT14(puVar9[-2]
                                                                                          ,CONCAT13(
                                                  (char)((ulong)in_d5 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d5 >> 0x10),
                                                           (short)uVar17)))))) ^ 0x2000000020) &
                                    CONCAT44(-(uint)((int)(uVar20 >> 0x20) - 0x61U < 0x1a),
                                             -(uint)((int)uVar20 - 0x61U < 0x1a)),4);
        *puVar9 = (char)in_d4;
        puVar9[-2] = (char)in_d5;
        puVar9[1] = (char)((ulong)in_d4 >> 0x20);
        puVar9[-1] = (char)((ulong)in_d5 >> 0x20);
        puVar9 = puVar9 + -4;
      } while (uVar10 != 0);
      if (uVar1 == uVar6) goto LAB_008c0f58;
    }
    lVar5 = lVar5 + -1;
    do {
      bVar3 = *(byte *)(lVar5 + lVar8);
      lVar7 = lVar8 + -1;
      bVar2 = bVar3 ^ 0x20;
      if (0x19 < bVar3 - 0x61) {
        bVar2 = bVar3;
      }
      *(byte *)(lVar5 + lVar8) = bVar2;
      lVar8 = lVar7;
    } while ((int)lVar7 != 0);
  }
LAB_008c0f58:
  iVar4 = *(int *)(param_1 + 0x20);
  lVar8 = (long)iVar4;
  if (iVar4 != 0) {
    lVar5 = *(long *)(param_1 + 0x18);
    if (2 < iVar4 - 1U) {
      uVar1 = (ulong)(iVar4 - 1U) + 1;
      lVar7 = lVar8 + lVar5;
      uVar6 = uVar1 & 0x1fffffffc;
      lVar8 = lVar8 - uVar6;
      puVar9 = (undefined1 *)(lVar7 + -2);
      uVar10 = uVar6;
      do {
        uVar10 = uVar10 - 4;
        uVar14 = CONCAT71((int7)((ulong)in_d4 >> 8),puVar9[1]);
        uVar17 = CONCAT71((int7)((ulong)in_d5 >> 8),puVar9[-1]);
        uVar13 = CONCAT14(*puVar9,(int)uVar14);
        uVar15 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar13);
        uVar16 = CONCAT14(puVar9[-2],(int)uVar17);
        uVar18 = CONCAT35((int3)((ulong)in_d5 >> 0x28),uVar16);
        uVar19 = (ulong)uVar13 & 0xff000000ff;
        uVar20 = (ulong)uVar16 & 0xff000000ff;
        in_d4 = NEON_rev64(uVar15 ^ (uVar15 ^ CONCAT17((char)((ulong)in_d4 >> 0x38),
                                                       CONCAT16((char)((ulong)in_d4 >> 0x30),
                                                                CONCAT15((char)((ulong)in_d4 >> 0x28
                                                                               ),CONCAT14(*puVar9,
                                                  CONCAT13((char)((ulong)in_d4 >> 0x18),
                                                           CONCAT12((char)((ulong)in_d4 >> 0x10),
                                                                    (short)uVar14)))))) ^
                                              0x2000000020) &
                                    CONCAT44(-(uint)((int)(uVar19 >> 0x20) - 0x61U < 0x1a),
                                             -(uint)((int)uVar19 - 0x61U < 0x1a)),4);
        in_d5 = NEON_rev64(uVar18 ^ (uVar18 ^ CONCAT17((char)((ulong)in_d5 >> 0x38),
                                                       CONCAT16((char)((ulong)in_d5 >> 0x30),
                                                                CONCAT15((char)((ulong)in_d5 >> 0x28
                                                                               ),CONCAT14(puVar9[-2]
                                                                                          ,CONCAT13(
                                                  (char)((ulong)in_d5 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d5 >> 0x10),
                                                           (short)uVar17)))))) ^ 0x2000000020) &
                                    CONCAT44(-(uint)((int)(uVar20 >> 0x20) - 0x61U < 0x1a),
                                             -(uint)((int)uVar20 - 0x61U < 0x1a)),4);
        *puVar9 = (char)in_d4;
        puVar9[-2] = (char)in_d5;
        puVar9[1] = (char)((ulong)in_d4 >> 0x20);
        puVar9[-1] = (char)((ulong)in_d5 >> 0x20);
        puVar9 = puVar9 + -4;
      } while (uVar10 != 0);
      if (uVar1 == uVar6) {
        return;
      }
    }
    lVar5 = lVar5 + -1;
    do {
      bVar3 = *(byte *)(lVar5 + lVar8);
      lVar7 = lVar8 + -1;
      bVar2 = bVar3 ^ 0x20;
      if (0x19 < bVar3 - 0x61) {
        bVar2 = bVar3;
      }
      *(byte *)(lVar5 + lVar8) = bVar2;
      lVar8 = lVar7;
    } while ((int)lVar7 != 0);
  }
  return;
}


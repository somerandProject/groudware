// rea decompile_all
// name: FUN_00eeb29c
// address: 0xeeb29c
// body: available
// range: 0xeeb29c-0xeeb543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eeb29c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,int *param_6,ulong param_7,int param_8)

{
  undefined2 uVar1;
  short sVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined2 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined2 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  short sVar27;
  ulong uVar26;
  ulong uVar25;
  short sVar28;
  short sVar29;
  ulong uVar30;
  undefined8 auStack_430 [128];
  
  uVar4 = (uint)param_7;
  uVar21 = param_7 & 0xffffffff;
  puVar3 = (undefined8 *)
           ((long)auStack_430 + (0x400 - ((ulong)(uVar4 << 1) * 2 + 0xf & 0x3fffffff0)));
  lVar5 = (long)(int)uVar4;
  if ((int)uVar4 < 1) {
    puVar12 = (undefined8 *)((long)puVar3 + lVar5 * 2);
    goto LAB_00eeb514;
  }
  lVar6 = (long)*param_6;
  lVar8 = (long)(int)((param_8 + -2) * uVar4);
  if (uVar4 < 4) {
    param_7 = 0;
LAB_00eeb3bc:
    do {
      lVar15 = lVar6 * *(int *)(param_5 + lVar8 * 4 + param_7 * 4);
      iVar14 = (int)((ulong)lVar15 >> 0x10);
      uVar11 = 0x8000;
      if (-0x800001 < iVar14) {
        uVar11 = (undefined2)((ulong)lVar15 >> 0x18);
      }
      uVar1 = 0x7fff;
      if (iVar14 < 0x800000) {
        uVar1 = uVar11;
      }
      *(undefined2 *)((long)puVar3 + param_7 * 2) = uVar1;
      param_7 = param_7 + 1;
    } while (uVar21 != param_7);
  }
  else {
    param_7 = param_7 & 0xfffffffc;
    puVar12 = (undefined8 *)(param_5 + lVar8 * 4);
    uVar16 = param_7;
    puVar13 = puVar3;
    do {
      uVar16 = uVar16 - 4;
      lVar18 = lVar6 * (int)puVar12[1];
      lVar20 = lVar6 * (int)*puVar12;
      lVar19 = lVar6 * (int)((ulong)puVar12[1] >> 0x20);
      lVar15 = lVar6 * (int)((ulong)*puVar12 >> 0x20);
      iVar14 = (int)((ulong)lVar20 >> 0x10);
      iVar23 = (int)((ulong)lVar15 >> 0x10);
      iVar22 = (int)((ulong)lVar18 >> 0x10);
      iVar24 = (int)((ulong)lVar19 >> 0x10);
      uVar9 = CONCAT26((short)((ulong)lVar19 >> 0x18),
                       CONCAT24((short)((ulong)lVar18 >> 0x18),
                                CONCAT22((short)((ulong)lVar15 >> 0x18),
                                         (short)((ulong)lVar20 >> 0x18))));
      sVar2 = -(ushort)(0x7fffff < iVar14);
      sVar27 = -(ushort)(0x7fffff < iVar23);
      sVar28 = -(ushort)(0x7fffff < iVar22);
      sVar29 = -(ushort)(0x7fffff < iVar24);
      uVar9 = uVar9 ^ (uVar9 ^ 0x8000800080008000) &
                      CONCAT26(-(ushort)(iVar24 < -0x800000),
                               CONCAT24(-(ushort)(iVar22 < -0x800000),
                                        CONCAT22(-(ushort)(iVar23 < -0x800000),
                                                 -(ushort)(iVar14 < -0x800000))));
      uVar30 = CONCAT62((int6)(((ulong)CONCAT22(sVar29,sVar28) << 0x20) >> 0x10),sVar2) &
               0xffffffffffff7fff;
      uVar25 = CONCAT44((int)(uVar30 >> 0x20),CONCAT22(sVar27,(short)uVar30)) & 0xffffffff7fffffff;
      uVar30 = CONCAT26((short)(uVar25 >> 0x30),CONCAT24((short)(uVar30 >> 0x20),(int)uVar25)) &
               0x7fff7fffffffffff;
      *puVar13 = CONCAT17((byte)(uVar30 >> 0x38) |
                          (byte)(uVar9 >> 0x38) & ~(byte)((ushort)sVar29 >> 8),
                          CONCAT16((byte)(uVar30 >> 0x30) | (byte)(uVar9 >> 0x30) & ~(byte)sVar29,
                                   CONCAT15((byte)(uVar30 >> 0x28) |
                                            (byte)(uVar9 >> 0x28) & ~(byte)((ushort)sVar28 >> 8),
                                            CONCAT14((byte)(uVar30 >> 0x20) |
                                                     (byte)(uVar9 >> 0x20) & ~(byte)sVar28,
                                                     CONCAT13((byte)(uVar30 >> 0x18) |
                                                              (byte)(uVar9 >> 0x18) &
                                                              ~(byte)((ushort)sVar27 >> 8),
                                                              CONCAT12((byte)(uVar30 >> 0x10) |
                                                                       (byte)(uVar9 >> 0x10) &
                                                                       ~(byte)sVar27,
                                                                       CONCAT11((byte)(uVar30 >> 8)
                                                                                | (byte)(uVar9 >> 8)
                                                                                  & ~(byte)((ushort)
                                                  sVar2 >> 8),
                                                  (byte)uVar30 | (byte)uVar9 & ~(byte)sVar2)))))));
      puVar12 = puVar12 + 2;
      puVar13 = puVar13 + 1;
    } while (uVar16 != 0);
    if (param_7 != uVar21) goto LAB_00eeb3bc;
  }
  lVar6 = (long)param_6[1];
  puVar12 = (undefined8 *)((long)puVar3 + lVar5 * 2);
  lVar8 = (param_8 + -1) * lVar5;
  if (param_7 < 4) {
    uVar9 = 0;
  }
  else {
    uVar9 = param_7 & 0xfffffffffffffffc;
    puVar13 = (undefined8 *)(param_5 + lVar8 * 4);
    uVar16 = uVar9;
    puVar17 = puVar12;
    do {
      uVar16 = uVar16 - 4;
      lVar18 = lVar6 * (int)puVar13[1];
      lVar20 = lVar6 * (int)*puVar13;
      lVar19 = lVar6 * (int)((ulong)puVar13[1] >> 0x20);
      lVar15 = lVar6 * (int)((ulong)*puVar13 >> 0x20);
      iVar14 = (int)((ulong)lVar20 >> 0x10);
      iVar23 = (int)((ulong)lVar15 >> 0x10);
      iVar22 = (int)((ulong)lVar18 >> 0x10);
      iVar24 = (int)((ulong)lVar19 >> 0x10);
      uVar30 = CONCAT26((short)((ulong)lVar19 >> 0x18),
                        CONCAT24((short)((ulong)lVar18 >> 0x18),
                                 CONCAT22((short)((ulong)lVar15 >> 0x18),
                                          (short)((ulong)lVar20 >> 0x18))));
      sVar2 = -(ushort)(0x7fffff < iVar14);
      sVar27 = -(ushort)(0x7fffff < iVar23);
      sVar28 = -(ushort)(0x7fffff < iVar22);
      sVar29 = -(ushort)(0x7fffff < iVar24);
      uVar30 = uVar30 ^ (uVar30 ^ 0x8000800080008000) &
                        CONCAT26(-(ushort)(iVar24 < -0x800000),
                                 CONCAT24(-(ushort)(iVar22 < -0x800000),
                                          CONCAT22(-(ushort)(iVar23 < -0x800000),
                                                   -(ushort)(iVar14 < -0x800000))));
      uVar25 = CONCAT62((int6)(((ulong)CONCAT22(sVar29,sVar28) << 0x20) >> 0x10),sVar2) &
               0xffffffffffff7fff;
      uVar26 = CONCAT44((int)(uVar25 >> 0x20),CONCAT22(sVar27,(short)uVar25)) & 0xffffffff7fffffff;
      uVar25 = CONCAT26((short)(uVar26 >> 0x30),CONCAT24((short)(uVar25 >> 0x20),(int)uVar26)) &
               0x7fff7fffffffffff;
      *puVar17 = CONCAT17((byte)(uVar25 >> 0x38) |
                          (byte)(uVar30 >> 0x38) & ~(byte)((ushort)sVar29 >> 8),
                          CONCAT16((byte)(uVar25 >> 0x30) | (byte)(uVar30 >> 0x30) & ~(byte)sVar29,
                                   CONCAT15((byte)(uVar25 >> 0x28) |
                                            (byte)(uVar30 >> 0x28) & ~(byte)((ushort)sVar28 >> 8),
                                            CONCAT14((byte)(uVar25 >> 0x20) |
                                                     (byte)(uVar30 >> 0x20) & ~(byte)sVar28,
                                                     CONCAT13((byte)(uVar25 >> 0x18) |
                                                              (byte)(uVar30 >> 0x18) &
                                                              ~(byte)((ushort)sVar27 >> 8),
                                                              CONCAT12((byte)(uVar25 >> 0x10) |
                                                                       (byte)(uVar30 >> 0x10) &
                                                                       ~(byte)sVar27,
                                                                       CONCAT11((byte)(uVar25 >> 8)
                                                                                | (byte)(uVar30 >> 8
                                                                                        ) & ~(byte)(
                                                  (ushort)sVar2 >> 8),
                                                  (byte)uVar25 | (byte)uVar30 & ~(byte)sVar2)))))));
      puVar13 = puVar13 + 2;
      puVar17 = puVar17 + 1;
    } while (uVar16 != 0);
    if (param_7 == uVar9) goto LAB_00eeb514;
  }
  lVar15 = param_7 - uVar9;
  puVar7 = (undefined2 *)((long)puVar3 + (uVar9 + lVar5) * 2);
  piVar10 = (int *)(param_5 + (uVar9 + lVar8) * 4);
  do {
    iVar14 = (int)((ulong)(lVar6 * *piVar10) >> 0x10);
    uVar11 = 0x8000;
    if (-0x800001 < iVar14) {
      uVar11 = (undefined2)((ulong)(lVar6 * *piVar10) >> 0x18);
    }
    uVar1 = 0x7fff;
    if (iVar14 < 0x800000) {
      uVar1 = uVar11;
    }
    lVar15 = lVar15 + -1;
    *puVar7 = uVar1;
    puVar7 = puVar7 + 1;
    piVar10 = piVar10 + 1;
  } while (lVar15 != 0);
LAB_00eeb514:
  FUN_00eeb9e4();
  FUN_00eeb9e4(param_3,param_4,puVar12,uVar21);
  return;
}


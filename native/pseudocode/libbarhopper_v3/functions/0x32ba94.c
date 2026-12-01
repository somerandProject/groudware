// rea decompile_all
// name: FUN_0032ba94
// address: 0x32ba94
// body: available
// range: 0x32ba94-0x32bd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032ba94(long *param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint7 uVar9;
  uint *puVar10;
  int iVar11;
  byte *pbVar12;
  int *piVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  undefined8 *puVar17;
  uint *puVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  byte *pbVar24;
  long lVar25;
  long lVar26;
  undefined8 *puVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined8 uVar34;
  ulong uVar35;
  ulong uVar36;
  
  uVar16 = *(uint *)(param_1 + 5);
  uVar14 = (ulong)uVar16;
  if ((int)uVar16 < 1) {
    uVar16 = 1;
  }
  else {
    if (uVar16 < 8) {
      uVar19 = 0;
      uVar16 = 1;
LAB_0032bb14:
      piVar13 = (int *)(*(long *)(*param_1 + 0x10) + uVar19 * 4);
      lVar15 = uVar14 - uVar19;
      do {
        piVar13 = piVar13 + 1;
        lVar15 = lVar15 + -1;
        uVar16 = *piVar13 * uVar16;
      } while (lVar15 != 0);
    }
    else {
      uVar19 = uVar14 & 0xfffffff8;
      puVar17 = (undefined8 *)(*(long *)(*param_1 + 0x10) + 0x14);
      iVar2 = 1;
      iVar11 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      iVar32 = 1;
      iVar33 = 1;
      uVar21 = uVar19;
      do {
        puVar27 = puVar17 + -2;
        puVar6 = puVar17 + -1;
        puVar7 = puVar17 + 1;
        uVar34 = *puVar17;
        uVar21 = uVar21 - 8;
        puVar17 = puVar17 + 4;
        iVar2 = (int)*puVar27 * iVar2;
        iVar11 = (int)((ulong)*puVar27 >> 0x20) * iVar11;
        iVar28 = (int)*puVar6 * iVar28;
        iVar29 = (int)((ulong)*puVar6 >> 0x20) * iVar29;
        iVar30 = (int)uVar34 * iVar30;
        iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
        iVar32 = (int)*puVar7 * iVar32;
        iVar33 = (int)((ulong)*puVar7 >> 0x20) * iVar33;
      } while (uVar21 != 0);
      uVar16 = iVar30 * iVar2 * iVar32 * iVar28 * iVar31 * iVar11 * iVar33 * iVar29;
      if (uVar19 != uVar14) goto LAB_0032bb14;
    }
    if (uVar16 == 0) {
      return;
    }
  }
  lVar15 = *param_1;
  puVar18 = *(uint **)(lVar15 + 0x10);
  uVar1 = *puVar18;
  uVar14 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    lVar22 = 1;
  }
  else {
    if (uVar1 == 1) {
      uVar19 = 0;
      lVar22 = 1;
    }
    else {
      uVar19 = uVar14 & 0xfffffffe;
      lVar20 = 1;
      lVar22 = 1;
      uVar21 = uVar19;
      puVar10 = puVar18;
      do {
        uVar21 = uVar21 - 2;
        lVar20 = lVar20 * (int)puVar10[1];
        lVar22 = lVar22 * (int)puVar10[2];
        puVar10 = puVar10 + 2;
      } while (uVar21 != 0);
      lVar22 = lVar22 * lVar20;
      if (uVar19 == uVar14) goto LAB_0032bbb8;
    }
    puVar18 = puVar18 + uVar19;
    lVar20 = uVar14 - uVar19;
    do {
      puVar18 = puVar18 + 1;
      lVar20 = lVar20 + -1;
      lVar22 = lVar22 * (int)*puVar18;
    } while (lVar20 != 0);
  }
LAB_0032bbb8:
  if (param_1[4] == 0) {
    pbVar12 = (byte *)0x0;
  }
  else {
    pbVar12 = *(byte **)(param_1[4] + 8);
  }
  lVar20 = 0;
  if (lVar15 != 0) {
    lVar20 = *(long *)(lVar15 + 8);
  }
  if ((0 < (int)uVar16) && (iVar2 = **(int **)(param_1[1] + 8), 0 < iVar2)) {
    uVar14 = 0;
    if ((long)(int)uVar16 != 0) {
      uVar14 = lVar22 / (long)(int)uVar16;
    }
    uVar19 = uVar14 & 0xffffffff;
    lVar23 = (long)(int)uVar14;
    lVar15 = 0;
    bVar3 = **(byte **)(param_1[2] + 8);
    bVar4 = **(byte **)(param_1[3] + 8);
    uVar21 = 0;
    puVar17 = (undefined8 *)(lVar20 + 0x10);
    lVar22 = uVar19 - (uVar14 & 7);
    uVar9 = CONCAT16(bVar4,(uint6)CONCAT14(bVar4,(uint)CONCAT12(bVar4,(ushort)bVar4)));
    do {
      if (0 < (int)uVar14) {
        iVar11 = 0;
        do {
          if ((uVar19 < 8) ||
             ((pbVar12 < (byte *)(lVar20 + (uVar19 + lVar23 * uVar21) * 4) &&
              ((byte *)(lVar20 + lVar23 * uVar21 * 4) < pbVar12 + uVar19)))) {
            pbVar24 = pbVar12;
            lVar25 = 0;
LAB_0032bca4:
            lVar26 = uVar19 - lVar25;
            piVar13 = (int *)(lVar20 + (lVar15 + lVar25) * 4);
            do {
              bVar5 = bVar3;
              if (*piVar13 != iVar11) {
                bVar5 = bVar4;
              }
              lVar26 = lVar26 + -1;
              pbVar12 = pbVar24 + 1;
              *pbVar24 = bVar5;
              piVar13 = piVar13 + 1;
              pbVar24 = pbVar12;
            } while (lVar26 != 0);
          }
          else {
            pbVar24 = pbVar12 + lVar22;
            pbVar12 = pbVar12 + 4;
            lVar25 = lVar22;
            puVar27 = puVar17;
            do {
              puVar6 = puVar27 + -2;
              puVar7 = puVar27 + -1;
              puVar8 = puVar27 + 1;
              uVar34 = *puVar27;
              lVar25 = lVar25 + -8;
              puVar27 = puVar27 + 4;
              uVar35 = (ulong)uVar9 ^
                       (ulong)(uVar9 ^ CONCAT16(bVar3,(uint6)CONCAT14(bVar3,(uint)CONCAT12(bVar3,(
                                                  ushort)bVar3)))) &
                       CONCAT26(-(ushort)((int)((ulong)*puVar7 >> 0x20) == iVar11),
                                CONCAT24(-(ushort)((int)*puVar7 == iVar11),
                                         CONCAT22(-(ushort)((int)((ulong)*puVar6 >> 0x20) == iVar11)
                                                  ,-(ushort)((int)*puVar6 == iVar11))));
              uVar36 = (ulong)uVar9 ^
                       (ulong)(uVar9 ^ CONCAT16(bVar3,(uint6)CONCAT14(bVar3,(uint)CONCAT12(bVar3,(
                                                  ushort)bVar3)))) &
                       CONCAT26(-(ushort)((int)((ulong)*puVar8 >> 0x20) == iVar11),
                                CONCAT24(-(ushort)((int)*puVar8 == iVar11),
                                         CONCAT22(-(ushort)((int)((ulong)uVar34 >> 0x20) == iVar11),
                                                  -(ushort)((int)uVar34 == iVar11))));
              *(ulong *)(pbVar12 + -4) =
                   CONCAT44(CONCAT13((char)(uVar36 >> 0x30),
                                     CONCAT12((char)(uVar36 >> 0x20),
                                              CONCAT11((char)(uVar36 >> 0x10),(char)uVar36))),
                            CONCAT13((char)(uVar35 >> 0x30),
                                     CONCAT12((char)(uVar35 >> 0x20),
                                              CONCAT11((char)(uVar35 >> 0x10),(char)uVar35))));
              pbVar12 = pbVar12 + 8;
            } while (lVar25 != 0);
            pbVar12 = pbVar24;
            lVar25 = lVar22;
            if ((uVar14 & 7) != 0) goto LAB_0032bca4;
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 != iVar2);
      }
      uVar21 = uVar21 + 1;
      puVar17 = (undefined8 *)((long)puVar17 + lVar23 * 4);
      lVar15 = lVar15 + lVar23;
    } while (uVar21 != uVar16);
  }
  return;
}


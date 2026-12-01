// rea decompile_all
// name: FUN_0032bf20
// address: 0x32bf20
// body: available
// range: 0x32bf20-0x32c1c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032bf20(long *param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  undefined8 *puVar5;
  uint *puVar6;
  char cVar7;
  bool bVar8;
  bool bVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  int *piVar17;
  uint *puVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  undefined8 *puVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined8 uVar33;
  ulong uVar34;
  
  uVar13 = *(uint *)(param_1 + 5);
  uVar14 = (ulong)uVar13;
  if ((int)uVar13 < 1) {
    uVar13 = 1;
  }
  else {
    if (uVar13 < 8) {
      uVar19 = 0;
      uVar13 = 1;
LAB_0032bfa0:
      piVar17 = (int *)(*(long *)(*param_1 + 0x10) + uVar19 * 4);
      lVar15 = uVar14 - uVar19;
      do {
        piVar17 = piVar17 + 1;
        lVar15 = lVar15 + -1;
        uVar13 = *piVar17 * uVar13;
      } while (lVar15 != 0);
    }
    else {
      uVar19 = uVar14 & 0xfffffff8;
      puVar16 = (undefined8 *)(*(long *)(*param_1 + 0x10) + 0x14);
      iVar2 = 1;
      iVar22 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      iVar32 = 1;
      uVar21 = uVar19;
      do {
        puVar11 = puVar16 + -2;
        puVar26 = puVar16 + -1;
        puVar5 = puVar16 + 1;
        uVar33 = *puVar16;
        uVar21 = uVar21 - 8;
        puVar16 = puVar16 + 4;
        iVar2 = (int)*puVar11 * iVar2;
        iVar22 = (int)((ulong)*puVar11 >> 0x20) * iVar22;
        iVar27 = (int)*puVar26 * iVar27;
        iVar28 = (int)((ulong)*puVar26 >> 0x20) * iVar28;
        iVar29 = (int)uVar33 * iVar29;
        iVar30 = (int)((ulong)uVar33 >> 0x20) * iVar30;
        iVar31 = (int)*puVar5 * iVar31;
        iVar32 = (int)((ulong)*puVar5 >> 0x20) * iVar32;
      } while (uVar21 != 0);
      uVar13 = iVar29 * iVar2 * iVar31 * iVar27 * iVar30 * iVar22 * iVar32 * iVar28;
      if (uVar19 != uVar14) goto LAB_0032bfa0;
    }
    if (uVar13 == 0) {
      return;
    }
  }
  lVar15 = *param_1;
  puVar18 = *(uint **)(lVar15 + 0x10);
  uVar1 = *puVar18;
  uVar14 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    lVar23 = 1;
  }
  else {
    if (uVar1 == 1) {
      uVar19 = 0;
      lVar23 = 1;
    }
    else {
      uVar19 = uVar14 & 0xfffffffe;
      lVar20 = 1;
      lVar23 = 1;
      uVar21 = uVar19;
      puVar6 = puVar18;
      do {
        uVar21 = uVar21 - 2;
        lVar20 = lVar20 * (int)puVar6[1];
        lVar23 = lVar23 * (int)puVar6[2];
        puVar6 = puVar6 + 2;
      } while (uVar21 != 0);
      lVar23 = lVar23 * lVar20;
      if (uVar19 == uVar14) goto LAB_0032c044;
    }
    puVar18 = puVar18 + uVar19;
    lVar20 = uVar14 - uVar19;
    do {
      puVar18 = puVar18 + 1;
      lVar20 = lVar20 + -1;
      lVar23 = lVar23 * (int)*puVar18;
    } while (lVar20 != 0);
  }
LAB_0032c044:
  if (param_1[4] == 0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    puVar10 = *(undefined4 **)(param_1[4] + 8);
  }
  puVar16 = (undefined8 *)0x0;
  if (lVar15 != 0) {
    puVar16 = *(undefined8 **)(lVar15 + 8);
  }
  if ((0 < (int)uVar13) && (iVar2 = **(int **)(param_1[1] + 8), 0 < iVar2)) {
    uVar14 = 0;
    if ((long)(int)uVar13 != 0) {
      uVar14 = lVar23 / (long)(int)uVar13;
    }
    uVar19 = uVar14 & 0xffffffff;
    iVar22 = (int)uVar14;
    cVar3 = **(char **)(param_1[3] + 8);
    cVar4 = **(char **)(param_1[2] + 8);
    uVar21 = 0;
    bVar8 = cVar3 != '\0';
    bVar9 = cVar4 != '\0';
    uVar24 = uVar19 - (uVar14 & 3);
    puVar11 = puVar16;
    do {
      if (0 < iVar22) {
        lVar15 = (long)iVar22 * uVar21;
        iVar27 = 0;
        do {
          if ((uVar19 < 4) ||
             ((puVar10 < (undefined4 *)((long)puVar16 + (uVar19 + lVar15) * 4) &&
              ((ulong)((long)puVar16 + lVar15 * 4) < (long)puVar10 + uVar19)))) {
            puVar12 = puVar10;
            uVar25 = 0;
LAB_0032c13c:
            do {
              uVar34 = uVar25 + 1;
              cVar7 = cVar4;
              if (*(int *)((long)puVar11 + uVar25 * 4) != iVar27) {
                cVar7 = cVar3;
              }
              puVar10 = (undefined4 *)((long)puVar12 + 1);
              *(bool *)puVar12 = cVar7 != '\0';
              puVar12 = puVar10;
              uVar25 = uVar34;
            } while (uVar19 != uVar34);
          }
          else {
            puVar12 = (undefined4 *)((long)puVar10 + uVar24);
            uVar25 = uVar24;
            puVar26 = puVar11;
            do {
              uVar25 = uVar25 - 4;
              uVar34 = (ulong)CONCAT16(bVar8,(uint6)CONCAT14(bVar8,(uint)CONCAT12(bVar8,(ushort)
                                                  bVar8))) ^
                       (ulong)(CONCAT16(bVar8,(uint6)CONCAT14(bVar8,(uint)CONCAT12(bVar8,(ushort)
                                                  bVar8))) ^
                              CONCAT16(bVar9,(uint6)CONCAT14(bVar9,(uint)CONCAT12(bVar9,(ushort)
                                                  bVar9)))) &
                       CONCAT26(-(ushort)((int)((ulong)puVar26[1] >> 0x20) == iVar27),
                                CONCAT24(-(ushort)((int)puVar26[1] == iVar27),
                                         CONCAT22(-(ushort)((int)((ulong)*puVar26 >> 0x20) == iVar27
                                                           ),-(ushort)((int)*puVar26 == iVar27))));
              *puVar10 = CONCAT13((char)(uVar34 >> 0x30),
                                  CONCAT12((char)(uVar34 >> 0x20),
                                           CONCAT11((char)(uVar34 >> 0x10),(char)uVar34)));
              puVar10 = puVar10 + 1;
              puVar26 = puVar26 + 2;
            } while (uVar25 != 0);
            puVar10 = puVar12;
            uVar25 = uVar24;
            if ((uVar14 & 3) != 0) goto LAB_0032c13c;
          }
          iVar27 = iVar27 + 1;
        } while (iVar27 != iVar2);
      }
      uVar21 = uVar21 + 1;
      puVar11 = (undefined8 *)((long)puVar11 + (long)iVar22 * 4);
    } while (uVar21 != uVar13);
  }
  return;
}


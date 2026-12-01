// rea decompile_all
// name: FUN_002c88bc
// address: 0x2c88bc
// body: available
// range: 0x2c88bc-0x2c8ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c88bc(int param_1,int param_2,int param_3,int param_4,long param_5,int param_6,
                 undefined8 param_7,int param_8,undefined8 *param_9,int param_10,int param_11,
                 int param_12,long param_13)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  if (0 < param_8) {
    iVar8 = 0;
    iVar7 = -param_6;
    iVar9 = param_6;
    iVar10 = param_6 + param_4;
    do {
      iVar3 = iVar8 * param_2;
      iVar1 = param_10;
      if (param_10 <= iVar9) {
        iVar1 = iVar9;
      }
      iVar4 = (param_6 + param_4) - iVar3;
      iVar13 = param_11;
      if (iVar10 <= param_11) {
        iVar13 = iVar10;
      }
      iVar2 = param_6 - iVar3;
      if (param_6 - iVar3 <= param_10) {
        iVar2 = param_10;
      }
      if (param_11 <= iVar4) {
        iVar4 = param_11;
      }
      uVar5 = iVar4 - iVar2;
      puVar11 = (undefined8 *)(param_13 + (long)((iVar2 - param_10) * param_12) * 4);
      puVar12 = (undefined8 *)
                (param_5 + (long)(((iVar3 - param_6) + iVar2 * param_1) * param_3) * 4);
      fVar19 = (float)*param_9;
      fVar20 = (float)((ulong)*param_9 >> 0x20);
      if ((int)uVar5 < 8) {
        uVar14 = 0;
        if (-1 < (int)(uVar5 - 4)) {
LAB_002c8a38:
          do {
            puVar17 = puVar12 + 4;
            uVar21 = *puVar12;
            uVar23 = puVar12[3];
            uVar22 = puVar12[2];
            uVar14 = uVar14 + 4;
            puVar16 = puVar11 + 4;
            puVar11[1] = CONCAT44(fVar20 * (float)((ulong)puVar12[1] >> 0x20) +
                                  (float)((ulong)puVar11[1] >> 0x20),
                                  fVar19 * (float)puVar12[1] + (float)puVar11[1]);
            *puVar11 = CONCAT44(fVar20 * (float)((ulong)uVar21 >> 0x20) +
                                (float)((ulong)*puVar11 >> 0x20),
                                fVar19 * (float)uVar21 + (float)*puVar11);
            puVar11[3] = CONCAT44(fVar20 * (float)((ulong)uVar23 >> 0x20) +
                                  (float)((ulong)puVar11[3] >> 0x20),
                                  fVar19 * (float)uVar23 + (float)puVar11[3]);
            puVar11[2] = CONCAT44(fVar20 * (float)((ulong)uVar22 >> 0x20) +
                                  (float)((ulong)puVar11[2] >> 0x20),
                                  fVar19 * (float)uVar22 + (float)puVar11[2]);
            puVar11 = puVar16;
            puVar12 = puVar17;
          } while ((int)uVar14 <= (int)(uVar5 - 4));
        }
      }
      else {
        uVar15 = (ulong)(uVar5 - 8 >> 3);
        lVar18 = (ulong)((iVar13 - iVar1) - 8U >> 3) + 1;
        puVar16 = (undefined8 *)(param_13 + 0x20 + (long)(param_12 * (iVar1 - param_10)) * 4);
        puVar17 = (undefined8 *)(param_5 + 0x20 + (long)(param_3 * (iVar7 + param_1 * iVar1)) * 4);
        do {
          uVar21 = puVar17[-4];
          uVar23 = puVar17[-1];
          uVar22 = puVar17[-2];
          uVar25 = puVar17[1];
          uVar24 = *puVar17;
          uVar27 = puVar17[3];
          uVar26 = puVar17[2];
          lVar18 = lVar18 + -1;
          puVar16[-3] = CONCAT44(fVar20 * (float)((ulong)puVar17[-3] >> 0x20) +
                                 (float)((ulong)puVar16[-3] >> 0x20),
                                 fVar19 * (float)puVar17[-3] + (float)puVar16[-3]);
          puVar16[-4] = CONCAT44(fVar20 * (float)((ulong)uVar21 >> 0x20) +
                                 (float)((ulong)puVar16[-4] >> 0x20),
                                 fVar19 * (float)uVar21 + (float)puVar16[-4]);
          puVar16[-1] = CONCAT44(fVar20 * (float)((ulong)uVar23 >> 0x20) +
                                 (float)((ulong)puVar16[-1] >> 0x20),
                                 fVar19 * (float)uVar23 + (float)puVar16[-1]);
          puVar16[-2] = CONCAT44(fVar20 * (float)((ulong)uVar22 >> 0x20) +
                                 (float)((ulong)puVar16[-2] >> 0x20),
                                 fVar19 * (float)uVar22 + (float)puVar16[-2]);
          puVar16[1] = CONCAT44(fVar20 * (float)((ulong)uVar25 >> 0x20) +
                                (float)((ulong)puVar16[1] >> 0x20),
                                fVar19 * (float)uVar25 + (float)puVar16[1]);
          *puVar16 = CONCAT44(fVar20 * (float)((ulong)uVar24 >> 0x20) +
                              (float)((ulong)*puVar16 >> 0x20),
                              fVar19 * (float)uVar24 + (float)*puVar16);
          puVar16[3] = CONCAT44(fVar20 * (float)((ulong)uVar27 >> 0x20) +
                                (float)((ulong)puVar16[3] >> 0x20),
                                fVar19 * (float)uVar27 + (float)puVar16[3]);
          puVar16[2] = CONCAT44(fVar20 * (float)((ulong)uVar26 >> 0x20) +
                                (float)((ulong)puVar16[2] >> 0x20),
                                fVar19 * (float)uVar26 + (float)puVar16[2]);
          puVar16 = puVar16 + 8;
          puVar17 = puVar17 + 8;
        } while (lVar18 != 0);
        uVar14 = uVar5 & 0xfffffff8;
        puVar11 = puVar11 + uVar15 * 8 + 8;
        puVar12 = puVar12 + uVar15 * 8 + 8;
        if ((int)uVar14 <= (int)(uVar5 - 4)) goto LAB_002c8a38;
      }
      for (; (int)uVar14 <= (int)(uVar5 - 2); uVar14 = uVar14 + 2) {
        uVar21 = *puVar12;
        puVar11[1] = CONCAT44(fVar20 * (float)((ulong)puVar12[1] >> 0x20) +
                              (float)((ulong)puVar11[1] >> 0x20),
                              fVar19 * (float)puVar12[1] + (float)puVar11[1]);
        *puVar11 = CONCAT44(fVar20 * (float)((ulong)uVar21 >> 0x20) +
                            (float)((ulong)*puVar11 >> 0x20),
                            fVar19 * (float)uVar21 + (float)*puVar11);
        puVar11 = puVar11 + 2;
        puVar12 = puVar12 + 2;
      }
      if ((int)uVar14 < (int)uVar5) {
        iVar13 = (uVar14 + iVar1) - iVar13;
        do {
          bVar6 = iVar13 != -1;
          iVar13 = iVar13 + 1;
          *puVar11 = CONCAT44(fVar20 * (float)((ulong)*puVar12 >> 0x20) +
                              (float)((ulong)*puVar11 >> 0x20),
                              fVar19 * (float)*puVar12 + (float)*puVar11);
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        } while (bVar6);
      }
      iVar8 = iVar8 + 1;
      param_9 = (undefined8 *)((long)param_9 + (long)param_12 * 4);
      iVar10 = iVar10 - param_2;
      iVar9 = iVar9 - param_2;
      iVar7 = iVar7 + param_2;
    } while (iVar8 != param_8);
  }
  return;
}


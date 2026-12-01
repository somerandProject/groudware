// rea decompile_all
// name: thunk_FUN_003cbbb8
// address: 0x3c3f50
// body: available
// range: 0x3c3f50-0x3c3f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003cbbb8(long param_1,long param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  float *pfVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  undefined8 uVar22;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar28;
  undefined8 uVar27;
  float fVar29;
  float fVar31;
  undefined8 uVar30;
  float fVar32;
  float fVar34;
  undefined8 uVar33;
  float fVar35;
  float fVar37;
  undefined8 uVar36;
  float fVar38;
  float fVar40;
  undefined8 uVar39;
  float fVar41;
  float fVar43;
  undefined8 uVar42;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  
  if (0 < param_4) {
    lVar7 = (long)(int)(param_3 - 0x10);
    iVar4 = 0;
    puVar5 = (undefined8 *)(param_1 + 0x20);
    uVar6 = -(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2;
    uVar1 = (param_3 - 0x10 & 0xfffffff0) + 0x10;
    do {
      if ((int)param_3 < 0x10) {
        fVar12 = 0.0;
        fVar13 = 0.0;
        fVar17 = 0.0;
        fVar14 = 0.0;
        fVar25 = 0.0;
        fVar26 = 0.0;
        fVar28 = 0.0;
        fVar29 = 0.0;
        fVar20 = 0.0;
        fVar21 = 0.0;
        fVar23 = 0.0;
        fVar24 = 0.0;
        fVar15 = 0.0;
        fVar16 = 0.0;
        fVar18 = 0.0;
        fVar19 = 0.0;
        uVar8 = 0;
      }
      else {
        lVar11 = 0;
        fVar15 = 0.0;
        fVar16 = 0.0;
        fVar18 = 0.0;
        fVar19 = 0.0;
        fVar20 = 0.0;
        fVar21 = 0.0;
        fVar23 = 0.0;
        fVar24 = 0.0;
        fVar25 = 0.0;
        fVar26 = 0.0;
        fVar28 = 0.0;
        fVar29 = 0.0;
        fVar12 = 0.0;
        fVar13 = 0.0;
        fVar17 = 0.0;
        fVar14 = 0.0;
        puVar10 = puVar5;
        do {
          lVar11 = lVar11 + 0x10;
          fVar15 = fVar15 + (float)puVar10[-4];
          fVar16 = fVar16 + (float)((ulong)puVar10[-4] >> 0x20);
          fVar18 = fVar18 + (float)puVar10[-3];
          fVar19 = fVar19 + (float)((ulong)puVar10[-3] >> 0x20);
          fVar20 = fVar20 + (float)puVar10[-2];
          fVar21 = fVar21 + (float)((ulong)puVar10[-2] >> 0x20);
          fVar23 = fVar23 + (float)puVar10[-1];
          fVar24 = fVar24 + (float)((ulong)puVar10[-1] >> 0x20);
          fVar25 = fVar25 + (float)*puVar10;
          fVar26 = fVar26 + (float)((ulong)*puVar10 >> 0x20);
          fVar28 = fVar28 + (float)puVar10[1];
          fVar29 = fVar29 + (float)((ulong)puVar10[1] >> 0x20);
          fVar12 = fVar12 + (float)puVar10[2];
          fVar13 = fVar13 + (float)((ulong)puVar10[2] >> 0x20);
          fVar17 = fVar17 + (float)puVar10[3];
          fVar14 = fVar14 + (float)((ulong)puVar10[3] >> 0x20);
          puVar10 = puVar10 + 8;
        } while (lVar11 <= lVar7);
        uVar8 = uVar1;
      }
      fVar12 = fVar12 + fVar20 + fVar25 + fVar15 + fVar13 + fVar21 + fVar26 + fVar16 +
               fVar17 + fVar23 + fVar28 + fVar18 + fVar14 + fVar24 + fVar29 + fVar19;
      if ((int)uVar8 < (int)param_3) {
        lVar11 = (ulong)uVar8 << 2;
        do {
          pfVar3 = (float *)(param_1 + lVar11);
          uVar8 = uVar8 + 1;
          lVar11 = lVar11 + 4;
          fVar12 = fVar12 + *pfVar3;
        } while ((int)uVar8 < (int)param_3);
      }
      fVar12 = fVar12 / (float)(int)param_3;
      if ((int)param_3 < 0x10) {
        fVar16 = 0.0;
        fVar18 = 0.0;
        fVar19 = 0.0;
        fVar20 = 0.0;
        fVar26 = 0.0;
        fVar28 = 0.0;
        fVar29 = 0.0;
        fVar31 = 0.0;
        fVar21 = 0.0;
        fVar23 = 0.0;
        fVar24 = 0.0;
        fVar25 = 0.0;
        fVar13 = 0.0;
        fVar17 = 0.0;
        fVar14 = 0.0;
        fVar15 = 0.0;
        uVar8 = 0;
      }
      else {
        lVar11 = 0;
        fVar13 = 0.0;
        fVar17 = 0.0;
        fVar14 = 0.0;
        fVar15 = 0.0;
        fVar21 = 0.0;
        fVar23 = 0.0;
        fVar24 = 0.0;
        fVar25 = 0.0;
        fVar26 = 0.0;
        fVar28 = 0.0;
        fVar29 = 0.0;
        fVar31 = 0.0;
        fVar16 = 0.0;
        fVar18 = 0.0;
        fVar19 = 0.0;
        fVar20 = 0.0;
        puVar10 = puVar5;
        do {
          lVar11 = lVar11 + 0x10;
          fVar32 = (float)puVar10[-4] - fVar12;
          fVar34 = (float)((ulong)puVar10[-4] >> 0x20) - fVar12;
          fVar35 = (float)puVar10[-3] - fVar12;
          fVar37 = (float)((ulong)puVar10[-3] >> 0x20) - fVar12;
          fVar38 = (float)puVar10[-2] - fVar12;
          fVar40 = (float)((ulong)puVar10[-2] >> 0x20) - fVar12;
          fVar41 = (float)puVar10[-1] - fVar12;
          fVar43 = (float)((ulong)puVar10[-1] >> 0x20) - fVar12;
          fVar44 = (float)*puVar10 - fVar12;
          fVar45 = (float)((ulong)*puVar10 >> 0x20) - fVar12;
          fVar46 = (float)puVar10[1] - fVar12;
          fVar47 = (float)((ulong)puVar10[1] >> 0x20) - fVar12;
          fVar48 = (float)puVar10[2] - fVar12;
          fVar49 = (float)((ulong)puVar10[2] >> 0x20) - fVar12;
          fVar50 = (float)puVar10[3] - fVar12;
          fVar51 = (float)((ulong)puVar10[3] >> 0x20) - fVar12;
          fVar13 = fVar13 + fVar32 * fVar32;
          fVar17 = fVar17 + fVar34 * fVar34;
          fVar14 = fVar14 + fVar35 * fVar35;
          fVar15 = fVar15 + fVar37 * fVar37;
          fVar21 = fVar21 + fVar38 * fVar38;
          fVar23 = fVar23 + fVar40 * fVar40;
          fVar24 = fVar24 + fVar41 * fVar41;
          fVar25 = fVar25 + fVar43 * fVar43;
          fVar26 = fVar26 + fVar44 * fVar44;
          fVar28 = fVar28 + fVar45 * fVar45;
          fVar29 = fVar29 + fVar46 * fVar46;
          fVar31 = fVar31 + fVar47 * fVar47;
          fVar16 = fVar16 + fVar48 * fVar48;
          fVar18 = fVar18 + fVar49 * fVar49;
          fVar19 = fVar19 + fVar50 * fVar50;
          fVar20 = fVar20 + fVar51 * fVar51;
          puVar10 = puVar10 + 8;
        } while (lVar11 <= lVar7);
        uVar8 = uVar1;
      }
      fVar13 = fVar16 + fVar21 + fVar26 + fVar13 + fVar18 + fVar23 + fVar28 + fVar17 +
               fVar19 + fVar24 + fVar29 + fVar14 + fVar20 + fVar25 + fVar31 + fVar15;
      if ((int)uVar8 < (int)param_3) {
        lVar11 = (ulong)uVar8 << 2;
        do {
          pfVar3 = (float *)(param_1 + lVar11);
          uVar8 = uVar8 + 1;
          lVar11 = lVar11 + 4;
          fVar17 = *pfVar3 - fVar12;
          fVar13 = fVar13 + fVar17 * fVar17;
        } while ((int)uVar8 < (int)param_3);
      }
      fVar13 = 1.0 / SQRT(fVar13 / (float)(int)param_3 + 1e-08);
      if ((int)param_3 < 0x10) {
        uVar9 = 0;
      }
      else {
        lVar11 = 0;
        uVar9 = 0;
        do {
          puVar10 = (undefined8 *)(param_1 + lVar11);
          uVar22 = *puVar10;
          uVar30 = puVar10[3];
          uVar27 = puVar10[2];
          uVar36 = puVar10[5];
          uVar33 = puVar10[4];
          uVar42 = puVar10[7];
          uVar39 = puVar10[6];
          uVar9 = uVar9 + 0x10;
          puVar2 = (undefined8 *)(param_2 + lVar11);
          lVar11 = lVar11 + 0x40;
          puVar2[1] = CONCAT44(fVar13 * ((float)((ulong)puVar10[1] >> 0x20) - fVar12),
                               fVar13 * ((float)puVar10[1] - fVar12));
          *puVar2 = CONCAT44(fVar13 * ((float)((ulong)uVar22 >> 0x20) - fVar12),
                             fVar13 * ((float)uVar22 - fVar12));
          puVar2[3] = CONCAT44(fVar13 * ((float)((ulong)uVar30 >> 0x20) - fVar12),
                               fVar13 * ((float)uVar30 - fVar12));
          puVar2[2] = CONCAT44(fVar13 * ((float)((ulong)uVar27 >> 0x20) - fVar12),
                               fVar13 * ((float)uVar27 - fVar12));
          puVar2[5] = CONCAT44(fVar13 * ((float)((ulong)uVar36 >> 0x20) - fVar12),
                               fVar13 * ((float)uVar36 - fVar12));
          puVar2[4] = CONCAT44(fVar13 * ((float)((ulong)uVar33 >> 0x20) - fVar12),
                               fVar13 * ((float)uVar33 - fVar12));
          puVar2[7] = CONCAT44(fVar13 * ((float)((ulong)uVar42 >> 0x20) - fVar12),
                               fVar13 * ((float)uVar42 - fVar12));
          puVar2[6] = CONCAT44(fVar13 * ((float)((ulong)uVar39 >> 0x20) - fVar12),
                               fVar13 * ((float)uVar39 - fVar12));
        } while ((long)uVar9 <= lVar7);
      }
      if ((int)uVar9 < (int)param_3) {
        uVar9 = uVar9 & 0xffffffff;
        do {
          lVar11 = uVar9 * 4;
          uVar9 = uVar9 + 1;
          *(float *)(param_2 + lVar11) = fVar13 * (*(float *)(param_1 + lVar11) - fVar12);
        } while (param_3 != (uint)uVar9);
      }
      iVar4 = iVar4 + 1;
      puVar5 = (undefined8 *)((long)puVar5 + uVar6);
      param_1 = param_1 + uVar6;
      param_2 = param_2 + uVar6;
    } while (iVar4 != param_4);
  }
  return;
}


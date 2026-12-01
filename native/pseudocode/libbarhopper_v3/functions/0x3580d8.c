// rea decompile_all
// name: FUN_003580d8
// address: 0x3580d8
// body: available
// range: 0x3580d8-0x3583d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003580d8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 uint param_7,int param_8,int *param_9,long param_10,int *param_11,long param_12)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  float fVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  
  param_4 = param_4 - param_3;
  piVar4 = (int *)(*(long *)(param_9 + 2) + 8);
  if (*param_9 < 6) {
    piVar4 = param_9 + 4;
  }
  piVar5 = (int *)(*(long *)(param_11 + 2) + 8);
  if (*param_11 < 6) {
    piVar5 = param_11 + 4;
  }
  iVar6 = *piVar4;
  iVar7 = *piVar5;
  iVar8 = (param_2 - param_1) * param_7;
  iVar9 = param_4 * param_7 * iVar6;
  iVar10 = iVar7 * param_7;
  uVar12 = 0;
  if (7 < (int)param_7) {
    do {
      puVar1 = (undefined8 *)
               (param_10 +
               (long)(int)(uVar12 + param_9[5] *
                                    (param_1 + param_9[4] * (param_3 + param_8 * param_9[3]))) * 4);
      uVar18 = puVar1[1];
      uVar15 = *puVar1;
      uVar26 = puVar1[3];
      uVar21 = puVar1[2];
      puVar1 = (undefined8 *)((long)puVar1 + (long)iVar8 * 4);
      uVar34 = puVar1[1];
      uVar31 = *puVar1;
      uVar40 = puVar1[3];
      uVar37 = puVar1[2];
      puVar1 = (undefined8 *)((long)puVar1 + (long)(iVar9 - iVar8) * 4);
      uVar43 = puVar1[1];
      uVar42 = *puVar1;
      uVar45 = puVar1[3];
      uVar44 = puVar1[2];
      puVar1 = (undefined8 *)((long)puVar1 + (long)iVar8 * 4);
      uVar47 = puVar1[1];
      uVar46 = *puVar1;
      uVar49 = puVar1[3];
      uVar48 = puVar1[2];
      puVar1 = (undefined8 *)
               (param_12 +
               (long)(int)(uVar12 + param_11[5] *
                                    (param_5 + param_11[4] * (param_6 + param_8 * param_11[3]))) * 4
               );
      puVar3 = (undefined8 *)((long)puVar1 + (ulong)param_7 * 4);
      puVar1[1] = uVar18;
      *puVar1 = uVar15;
      puVar1[3] = uVar26;
      puVar1[2] = uVar21;
      fVar29 = (float)uVar31;
      fVar30 = (float)((ulong)uVar15 >> 0x20);
      fVar32 = (float)((ulong)uVar31 >> 0x20);
      fVar33 = (float)uVar34;
      fVar25 = (float)((ulong)uVar18 >> 0x20);
      fVar35 = (float)((ulong)uVar34 >> 0x20);
      fVar36 = (float)uVar37;
      fVar22 = (float)((ulong)uVar21 >> 0x20);
      fVar38 = (float)((ulong)uVar37 >> 0x20);
      fVar39 = (float)uVar40;
      fVar27 = (float)((ulong)uVar26 >> 0x20);
      fVar41 = (float)((ulong)uVar40 >> 0x20);
      puVar1 = (undefined8 *)((long)puVar3 + (long)(int)(iVar10 - param_7) * 4);
      fVar14 = ((float)uVar15 + (float)uVar42) * 0.5;
      fVar16 = (fVar30 + (float)((ulong)uVar42 >> 0x20)) * 0.5;
      fVar17 = ((float)uVar18 + (float)uVar43) * 0.5;
      fVar19 = (fVar25 + (float)((ulong)uVar43 >> 0x20)) * 0.5;
      fVar20 = ((float)uVar21 + (float)uVar44) * 0.5;
      fVar23 = (fVar22 + (float)((ulong)uVar44 >> 0x20)) * 0.5;
      fVar24 = ((float)uVar26 + (float)uVar45) * 0.5;
      fVar28 = (fVar27 + (float)((ulong)uVar45 >> 0x20)) * 0.5;
      uVar12 = uVar12 + 8;
      puVar3[1] = CONCAT44((fVar25 + fVar35) * 0.5,((float)uVar18 + fVar33) * 0.5);
      *puVar3 = CONCAT44((fVar30 + fVar32) * 0.5,((float)uVar15 + fVar29) * 0.5);
      puVar3[3] = CONCAT44((fVar27 + fVar41) * 0.5,((float)uVar26 + fVar39) * 0.5);
      puVar3[2] = CONCAT44((fVar22 + fVar38) * 0.5,((float)uVar21 + fVar36) * 0.5);
      puVar1[1] = CONCAT44(fVar19,fVar17);
      *puVar1 = CONCAT44(fVar16,fVar14);
      puVar1[3] = CONCAT44(fVar28,fVar24);
      puVar1[2] = CONCAT44(fVar23,fVar20);
      puVar1 = (undefined8 *)((long)puVar1 + (ulong)param_7 * 4);
      puVar1[1] = CONCAT44((fVar19 + (fVar35 + (float)((ulong)uVar47 >> 0x20)) * 0.5) * 0.5,
                           (fVar17 + (fVar33 + (float)uVar47) * 0.5) * 0.5);
      *puVar1 = CONCAT44((fVar16 + (fVar32 + (float)((ulong)uVar46 >> 0x20)) * 0.5) * 0.5,
                         (fVar14 + (fVar29 + (float)uVar46) * 0.5) * 0.5);
      puVar1[3] = CONCAT44((fVar28 + (fVar41 + (float)((ulong)uVar49 >> 0x20)) * 0.5) * 0.5,
                           (fVar24 + (fVar39 + (float)uVar49) * 0.5) * 0.5);
      puVar1[2] = CONCAT44((fVar23 + (fVar38 + (float)((ulong)uVar48 >> 0x20)) * 0.5) * 0.5,
                           (fVar20 + (fVar36 + (float)uVar48) * 0.5) * 0.5);
    } while ((int)uVar12 <= (int)(param_7 - 8));
  }
  if ((int)uVar12 <= (int)(param_7 - 4)) {
    lVar13 = (long)iVar9 * 4;
    do {
      puVar1 = (undefined8 *)
               (param_10 +
               (long)(int)(uVar12 + param_9[5] *
                                    (param_1 + param_9[4] * (param_3 + param_8 * param_9[3]))) * 4);
      puVar3 = (undefined8 *)((long)puVar1 + (long)iVar8 * 4);
      uVar18 = puVar1[1];
      uVar15 = *puVar1;
      puVar1 = (undefined8 *)((long)puVar1 + lVar13);
      uVar26 = puVar1[1];
      uVar21 = *puVar1;
      uVar34 = puVar3[1];
      uVar31 = *puVar3;
      puVar3 = (undefined8 *)((long)puVar3 + lVar13);
      uVar40 = puVar3[1];
      uVar37 = *puVar3;
      puVar1 = (undefined8 *)
               (param_12 +
               (long)(int)(uVar12 + param_11[5] *
                                    (param_5 + param_11[4] * (param_6 + param_8 * param_11[3]))) * 4
               );
      puVar1[1] = uVar18;
      *puVar1 = uVar15;
      fVar14 = (float)((ulong)uVar15 >> 0x20);
      fVar30 = (float)((ulong)uVar18 >> 0x20);
      fVar20 = (float)uVar31;
      fVar22 = (float)((ulong)uVar31 >> 0x20);
      fVar23 = (float)uVar34;
      fVar24 = (float)((ulong)uVar34 >> 0x20);
      puVar1 = (undefined8 *)((long)puVar1 + (long)(int)param_7 * 4);
      fVar16 = ((float)uVar15 + (float)uVar21) * 0.5;
      fVar17 = (fVar14 + (float)((ulong)uVar21 >> 0x20)) * 0.5;
      fVar25 = ((float)uVar18 + (float)uVar26) * 0.5;
      fVar19 = (fVar30 + (float)((ulong)uVar26 >> 0x20)) * 0.5;
      uVar12 = uVar12 + 4;
      puVar1[1] = CONCAT44((fVar30 + fVar24) * 0.5,((float)uVar18 + fVar23) * 0.5);
      *puVar1 = CONCAT44((fVar14 + fVar22) * 0.5,((float)uVar15 + fVar20) * 0.5);
      puVar1 = (undefined8 *)((long)puVar1 + (long)(int)(iVar10 - param_7) * 4);
      puVar1[1] = CONCAT44(fVar19,fVar25);
      *puVar1 = CONCAT44(fVar17,fVar16);
      puVar1 = (undefined8 *)((long)puVar1 + (long)(int)param_7 * 4);
      puVar1[1] = CONCAT44((fVar19 + (fVar24 + (float)((ulong)uVar40 >> 0x20)) * 0.5) * 0.5,
                           (fVar25 + (fVar23 + (float)uVar40) * 0.5) * 0.5);
      *puVar1 = CONCAT44((fVar17 + (fVar22 + (float)((ulong)uVar37 >> 0x20)) * 0.5) * 0.5,
                         (fVar16 + (fVar20 + (float)uVar37) * 0.5) * 0.5);
    } while ((int)uVar12 <= (int)(param_7 - 4));
  }
  if ((int)uVar12 < (int)param_7) {
    do {
      iVar8 = param_9[5] * (param_1 + param_9[4] * (param_3 + param_8 * param_9[3]));
      iVar11 = param_11[5] * (param_5 + param_11[4] * (param_6 + param_8 * param_11[3]));
      fVar14 = *(float *)(param_10 + (long)(int)(uVar12 + iVar8) * 4);
      fVar16 = *(float *)(param_10 + (long)(int)(param_7 * (param_2 - param_1) + uVar12 + iVar8) * 4
                         );
      fVar30 = *(float *)(param_10 + (long)(int)(iVar6 * param_7 * param_4 + uVar12 + iVar8) * 4);
      fVar17 = *(float *)(param_10 +
                         (long)(int)(param_7 * ((param_2 + iVar6 * param_4) - param_1) + uVar12 +
                                    iVar8) * 4);
      iVar8 = param_7 + uVar12;
      iVar9 = iVar10 + uVar12;
      iVar2 = param_7 * (iVar7 + 1) + uVar12;
      *(float *)(param_12 + (long)(int)(uVar12 + iVar11) * 4) = fVar14;
      fVar30 = (fVar14 + fVar30) * 0.5;
      uVar12 = uVar12 + 1;
      *(float *)(param_12 + (long)(iVar8 + iVar11) * 4) = (fVar14 + fVar16) * 0.5;
      *(float *)(param_12 + (long)(iVar9 + iVar11) * 4) = fVar30;
      *(float *)(param_12 + (long)(iVar2 + iVar11) * 4) = (fVar30 + (fVar16 + fVar17) * 0.5) * 0.5;
    } while (param_7 != uVar12);
  }
  return;
}


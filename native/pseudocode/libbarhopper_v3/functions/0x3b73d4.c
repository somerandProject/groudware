// rea decompile_all
// name: FUN_003b73d4
// address: 0x3b73d4
// body: available
// range: 0x3b73d4-0x3b775f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b73d4(uint param_1,double *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  double *pdVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  
  uVar4 = (int)param_1 >> 3;
  uVar22 = (ulong)uVar4;
  lVar8 = (long)((ulong)param_1 << 0x20) >> 0x23;
  lVar21 = (-(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | uVar22 << 1) + (long)(int)uVar4;
  uVar7 = uVar4 << 2;
  uVar20 = lVar8 << 5 | 8;
  uVar18 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff000000000 | uVar22 << 4;
  uVar5 = uVar4 << 1 | 1;
  lVar12 = lVar21 * 0x10;
  uVar6 = (int)lVar21 << 1 | 1;
  dVar26 = *(double *)((long)param_2 + uVar20);
  dVar29 = *param_2 + param_2[(int)uVar7];
  dVar30 = param_2[1] + dVar26;
  dVar32 = *(double *)((long)param_2 + uVar18) + param_2[lVar21 * 2];
  dVar34 = param_2[(int)uVar5] + param_2[(int)uVar6];
  dVar25 = *param_2 - param_2[(int)uVar7];
  dVar28 = param_2[(int)uVar5] - param_2[(int)uVar6];
  dVar26 = param_2[1] - dVar26;
  dVar27 = *(double *)((long)param_2 + uVar18) - param_2[lVar21 * 2];
  *param_2 = dVar29 + dVar32;
  param_2[1] = dVar30 + dVar34;
  *(double *)((long)param_2 + uVar18) = dVar29 - dVar32;
  param_2[(int)uVar5] = dVar30 - dVar34;
  param_2[(int)uVar7] = dVar25 - dVar28;
  *(double *)((long)param_2 + uVar20) = dVar26 + dVar27;
  param_2[lVar21 * 2] = dVar25 + dVar28;
  param_2[(int)uVar6] = dVar26 - dVar27;
  uVar15 = -(ulong)(uVar4 >> 0x1f) & 0xffffffe000000000 | uVar22 << 5;
  dVar26 = *(double *)(param_3 + 8);
  uVar23 = -(ulong)(uVar4 >> 0x1f) & 0xffffffc000000000 | uVar22 << 6;
  uVar16 = -(ulong)((uVar4 * 3 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 | (ulong)(uVar4 * 6) << 3
  ;
  lVar19 = 0x10;
  uVar20 = lVar8 << 5 | 0x10;
  lVar21 = lVar8 << 0x23;
  lVar9 = (-(ulong)((uVar4 & 0x3fffffff) >> 0x1d) & 0xfffffff800000000 | (ulong)uVar7 << 3) - 8;
  lVar13 = uVar16 - 8;
  uVar22 = ((ulong)(long)(int)uVar7 >> 2) << 5 | 0x18;
  lVar14 = uVar16 + 0x18;
  pdVar10 = (double *)(param_3 + 0x38);
  lVar17 = 2;
  uVar16 = uVar18;
  lVar11 = lVar12;
  while( true ) {
    lVar21 = lVar21 + -0x200000000;
    lVar11 = lVar11 + 0x10;
    uVar23 = uVar23 - 0x10;
    uVar15 = uVar15 - 0x10;
    uVar16 = uVar16 - 0x10;
    lVar12 = lVar12 + -0x10;
    if (lVar8 <= lVar17) break;
    pdVar3 = (double *)((long)param_2 + lVar19);
    dVar35 = *(double *)((long)param_2 + uVar18 + 0x10);
    dVar36 = *(double *)((long)param_2 + uVar18 + 0x18);
    dVar29 = *pdVar3 + *(double *)((long)param_2 + uVar20);
    dVar38 = dVar35 + *(double *)((long)param_2 + lVar11);
    dVar25 = pdVar10[-3];
    dVar28 = pdVar10[-2];
    dVar27 = pdVar10[-1];
    dVar30 = *pdVar10;
    dVar37 = pdVar3[1] + *(double *)((long)param_2 + uVar22);
    dVar39 = dVar36 + *(double *)((long)param_2 + lVar14);
    dVar32 = *pdVar3 - *(double *)((long)param_2 + uVar20);
    dVar34 = pdVar3[1] - *(double *)((long)param_2 + uVar22);
    dVar35 = dVar35 - *(double *)((long)param_2 + lVar11);
    dVar36 = dVar36 - *(double *)((long)param_2 + lVar14);
    dVar31 = dVar32 - dVar36;
    dVar33 = dVar34 + dVar35;
    dVar32 = dVar32 + dVar36;
    dVar34 = dVar34 - dVar35;
    *pdVar3 = dVar29 + dVar38;
    pdVar3[1] = dVar37 + dVar39;
    *(double *)((long)param_2 + uVar18 + 0x10) = dVar29 - dVar38;
    *(double *)((long)param_2 + uVar18 + 0x18) = dVar37 - dVar39;
    pdVar3 = (double *)((long)param_2 + uVar16);
    uVar24 = lVar21 >> 0x1d | 8;
    *(double *)((long)param_2 + uVar20) = dVar25 * dVar31 - dVar28 * dVar33;
    *(double *)((long)param_2 + uVar22) = dVar25 * dVar33 + dVar28 * dVar31;
    *(double *)((long)param_2 + lVar11) = dVar30 * dVar34 + dVar27 * dVar32;
    *(double *)((long)param_2 + lVar14) = dVar27 * dVar34 - dVar30 * dVar32;
    dVar31 = *(double *)((long)param_2 + uVar24);
    dVar33 = *pdVar3 + *(double *)((long)param_2 + lVar12);
    dVar38 = pdVar3[1] + *(double *)((long)param_2 + lVar13);
    dVar29 = *pdVar3 - *(double *)((long)param_2 + lVar12);
    dVar32 = pdVar3[1] - *(double *)((long)param_2 + lVar13);
    dVar34 = *(double *)((long)param_2 + uVar15) + *(double *)((long)param_2 + uVar23);
    dVar35 = *(double *)((long)param_2 + lVar9) + dVar31;
    dVar36 = *(double *)((long)param_2 + uVar15) - *(double *)((long)param_2 + uVar23);
    dVar31 = *(double *)((long)param_2 + lVar9) - dVar31;
    dVar37 = dVar29 - dVar31;
    dVar39 = dVar32 + dVar36;
    dVar29 = dVar29 + dVar31;
    dVar32 = dVar32 - dVar36;
    *pdVar3 = dVar33 + dVar34;
    pdVar3[1] = dVar38 + dVar35;
    *(double *)((long)param_2 + uVar15) = dVar33 - dVar34;
    *(double *)((long)param_2 + lVar9) = dVar38 - dVar35;
    lVar17 = lVar17 + 2;
    lVar19 = lVar19 + 0x10;
    uVar18 = uVar18 + 0x10;
    uVar20 = uVar20 + 0x10;
    uVar22 = uVar22 + 0x10;
    lVar14 = lVar14 + 0x10;
    lVar9 = lVar9 + -0x10;
    *(double *)((long)param_2 + lVar12) = dVar28 * dVar37 - dVar25 * dVar39;
    *(double *)((long)param_2 + lVar13) = dVar28 * dVar39 + dVar25 * dVar37;
    *(double *)((long)param_2 + uVar23) = dVar27 * dVar32 + dVar30 * dVar29;
    *(double *)((long)param_2 + uVar24) = dVar30 * dVar32 - dVar27 * dVar29;
    lVar13 = lVar13 + -0x10;
    pdVar10 = pdVar10 + 4;
  }
  pdVar10 = param_2 + lVar8;
  iVar1 = uVar4 * 5 + 1;
  iVar2 = uVar4 * 3 + 1;
  dVar35 = *pdVar10 + param_2[lVar8 * 5];
  dVar25 = *pdVar10 - param_2[lVar8 * 5];
  dVar27 = pdVar10[1] + param_2[iVar1];
  dVar28 = pdVar10[1] - param_2[iVar1];
  dVar30 = param_2[lVar8 * 3] + param_2[(int)(uVar4 * 7)];
  dVar29 = param_2[lVar8 * 3] - param_2[(int)(uVar4 * 7)];
  dVar32 = param_2[iVar2] + param_2[lVar8 * 7 + 1];
  dVar34 = param_2[iVar2] - param_2[lVar8 * 7 + 1];
  dVar36 = dVar28 + dVar29;
  dVar28 = dVar28 - dVar29;
  dVar29 = dVar25 - dVar34;
  dVar25 = dVar25 + dVar34;
  *pdVar10 = dVar35 + dVar30;
  pdVar10[1] = dVar27 + dVar32;
  param_2[lVar8 * 3] = dVar35 - dVar30;
  param_2[iVar2] = dVar27 - dVar32;
  param_2[lVar8 * 5] = dVar26 * (dVar29 - dVar36);
  param_2[iVar1] = dVar26 * (dVar36 + dVar29);
  param_2[(int)(uVar4 * 7)] = (dVar28 + dVar25) * -dVar26;
  param_2[lVar8 * 7 + 1] = (dVar28 - dVar25) * -dVar26;
  return;
}


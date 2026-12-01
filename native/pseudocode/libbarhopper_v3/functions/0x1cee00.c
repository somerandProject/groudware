// rea decompile_all
// name: FUN_001cee00
// address: 0x1cee00
// body: available
// range: 0x1cee00-0x1cf027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cee00(int *param_1,float *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  if ((DAT_004a58e0 & 1) == 0) {
    pfVar10 = (float *)&DAT_004a18e0;
    for (iVar9 = 0; iVar9 != 0x20; iVar9 = iVar9 + 1) {
      fVar15 = ((float)iVar9 + 0.5) * 0.03125;
      for (iVar12 = 0; iVar12 != 0x20; iVar12 = iVar12 + 1) {
        fVar16 = ((float)iVar12 + 0.5) * 0.03125;
        fVar18 = fVar15 * fVar16;
        pfVar10[2] = fVar15 - fVar18;
        pfVar10[3] = fVar18;
        *pfVar10 = fVar18 + ((1.0 - fVar16) - fVar15);
        pfVar10[1] = fVar16 - fVar18;
        pfVar10 = pfVar10 + 4;
      }
    }
    DAT_004a58e0 = 1;
  }
  iVar12 = *param_1;
  iVar4 = param_1[1];
  fVar15 = *param_2;
  fVar16 = param_2[1];
  fVar18 = param_2[2];
  fVar17 = param_2[3];
  fVar19 = param_2[4];
  fVar20 = param_2[5];
  fVar21 = param_2[6];
  fVar22 = param_2[7];
  fVar23 = param_2[8];
  lVar13 = *(long *)(param_3 + 2);
  lVar11 = (long)iVar12;
  for (iVar9 = 0; iVar9 < param_3[1]; iVar9 = iVar9 + 1) {
    fVar24 = (float)iVar9;
    for (lVar14 = 0; (int)lVar14 < *param_3; lVar14 = lVar14 + 1) {
      fVar25 = (float)(int)lVar14;
      fVar26 = fVar23 + fVar22 * fVar24 + fVar21 * fVar25;
      fVar27 = 32.0 / fVar26;
      if (fVar26 == 0.0) {
        fVar27 = fVar26;
      }
      uVar8 = (uint)((fVar18 + fVar16 * fVar24 + fVar15 * fVar25) * fVar27 + 0.5);
      if ((int)uVar8 < 0) {
        uVar7 = 0;
      }
      else {
        uVar6 = (uint)((fVar20 + fVar19 * fVar24 + fVar17 * fVar25) * fVar27 + 0.5);
        iVar2 = (int)uVar6 >> 5;
        iVar3 = (int)uVar8 >> 5;
        if (((iVar2 < iVar4 + -1) && (-1 < (int)uVar6)) && (iVar3 < iVar12 + -1)) {
          pbVar5 = (byte *)(*(long *)(param_1 + 2) + (long)iVar3 + iVar2 * lVar11);
          uVar1 = (ulong)(uVar8 & 0x1f | (uVar6 & 0x1f) << 5);
          fVar27 = (float)NEON_ucvtf((uint)*pbVar5);
          fVar25 = (float)NEON_ucvtf((uint)pbVar5[1]);
          fVar26 = (float)NEON_ucvtf((uint)pbVar5[lVar11]);
          fVar28 = (float)NEON_ucvtf((uint)pbVar5[lVar11 + 1]);
          uVar7 = (undefined1)
                  (int)((float)(&DAT_004a18e0)[uVar1 * 4] * fVar27 +
                        (float)(&DAT_004a18e4)[uVar1 * 4] * fVar25 +
                        (float)(&DAT_004a18e8)[uVar1 * 4] * fVar26 +
                        (float)(&DAT_004a18ec)[uVar1 * 4] * fVar28 + 0.5);
        }
        else {
          uVar7 = 0;
          if (((iVar2 < iVar4) && (-1 < (int)uVar6)) && (iVar3 < iVar12)) {
            uVar7 = *(undefined1 *)(*(long *)(param_1 + 2) + (long)iVar3 + iVar2 * lVar11);
          }
        }
      }
      *(undefined1 *)(lVar13 + lVar14) = uVar7;
    }
    lVar13 = lVar13 + lVar14;
  }
  return;
}


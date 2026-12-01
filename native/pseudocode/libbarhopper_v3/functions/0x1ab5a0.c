// rea decompile_all
// name: FUN_001ab5a0
// address: 0x1ab5a0
// body: available
// range: 0x1ab5a0-0x1ab8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ab5e8 to 0x1abd54 FUN_001abd54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ab5a0(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  byte *pbVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  float *pfVar17;
  long lVar18;
  byte *pbVar19;
  int iVar20;
  float *pfVar21;
  float fVar22;
  float fVar23;
  
  iVar16 = *(int *)(*(long *)(param_1 + 8) + 8);
  iVar1 = *(int *)(*(long *)(param_1 + 8) + 0xc);
  FUN_001abd38(param_2,iVar16,iVar1);
  uVar6 = iVar16 - 2;
  if (iVar16 < 2 || iVar1 < 2) {
    FUN_001abd54(param_2);
    return;
  }
  uVar4 = iVar16 - 1;
  pbVar15 = (byte *)**(long **)(param_1 + 8);
  pfVar17 = (float *)**(long **)(param_2 + 8);
  iVar16 = *(int *)((long)*(long **)(param_1 + 8) + 0x14);
  fVar22 = (float)NEON_ucvtf((uint)*pbVar15);
  *pfVar17 = (float)pbVar15[1] - fVar22;
  lVar13 = (ulong)uVar4 - 1;
  fVar22 = (float)NEON_ucvtf((uint)pbVar15[iVar16]);
  fVar23 = (float)NEON_ucvtf((uint)*pbVar15);
  pfVar17[1] = fVar22 - fVar23;
  pbVar8 = pbVar15 + 1;
  pfVar17 = pfVar17 + 3;
  lVar18 = lVar13;
  while (lVar18 != 0) {
    lVar18 = lVar18 + -1;
    fVar22 = (float)NEON_ucvtf((uint)pbVar8[-1]);
    pfVar17[-1] = ((float)pbVar8[1] - fVar22) * 0.5;
    fVar22 = (float)NEON_ucvtf((uint)pbVar8[iVar16]);
    fVar23 = (float)NEON_ucvtf((uint)*pbVar8);
    *pfVar17 = fVar22 - fVar23;
    pbVar8 = pbVar8 + 1;
    pfVar17 = pfVar17 + 2;
  }
  iVar14 = 0;
  lVar18 = (long)(int)uVar4;
  fVar22 = (float)NEON_ucvtf((uint)pbVar15[(int)uVar4]);
  fVar23 = (float)NEON_ucvtf((uint)pbVar15[uVar6]);
  pfVar17[-1] = fVar22 - fVar23;
  iVar5 = iVar1 + -1;
  fVar22 = (float)NEON_ucvtf((uint)(pbVar15 + iVar16)[(int)uVar4]);
  fVar23 = (float)NEON_ucvtf((uint)pbVar15[(int)uVar4]);
  *pfVar17 = fVar22 - fVar23;
  iVar16 = 2;
  iVar20 = 1;
  while (iVar20 != iVar5) {
    lVar7 = (long)iVar20;
    lVar9 = **(long **)(param_1 + 8);
    iVar2 = *(int *)((long)*(long **)(param_1 + 8) + 0x14);
    lVar11 = **(long **)(param_2 + 8);
    iVar3 = *(int *)((long)*(long **)(param_2 + 8) + 0x14);
    pbVar19 = (byte *)(lVar9 + iVar2 * lVar7);
    fVar22 = (float)NEON_ucvtf((uint)pbVar19[1]);
    fVar23 = (float)NEON_ucvtf((uint)*pbVar19);
    pbVar8 = (byte *)(lVar9 + iVar2 * iVar16);
    pbVar15 = (byte *)(lVar9 + iVar2 * iVar14);
    *(float *)(lVar11 + iVar3 * lVar7) = fVar22 - fVar23;
    pbVar10 = (byte *)(lVar9 + iVar2 * iVar20 + 2);
    lVar12 = lVar13;
    pfVar17 = (float *)(lVar11 + iVar3 * iVar20);
    while( true ) {
      pfVar21 = pfVar17 + 2;
      fVar22 = (float)NEON_ucvtf((uint)*pbVar8);
      fVar23 = (float)NEON_ucvtf((uint)*pbVar15);
      pfVar17[1] = (fVar22 - fVar23) * 0.5;
      if (lVar12 == 0) break;
      pbVar8 = pbVar8 + 1;
      pbVar15 = pbVar15 + 1;
      fVar22 = (float)NEON_ucvtf((uint)*pbVar10);
      fVar23 = (float)NEON_ucvtf((uint)pbVar10[-2]);
      lVar12 = lVar12 + -1;
      *pfVar21 = (fVar22 - fVar23) * 0.5;
      pbVar10 = pbVar10 + 1;
      pfVar17 = pfVar21;
    }
    iVar16 = iVar16 + 1;
    iVar14 = iVar14 + 1;
    fVar22 = (float)NEON_ucvtf((uint)pbVar19[lVar18]);
    fVar23 = (float)NEON_ucvtf((uint)pbVar19[uVar6]);
    *pfVar21 = fVar22 - fVar23;
    fVar22 = (float)NEON_ucvtf((uint)*(byte *)(lVar9 + iVar2 * (iVar20 + 1) + lVar18));
    fVar23 = (float)NEON_ucvtf((uint)*(byte *)(lVar9 + (long)iVar2 * (lVar7 + -1) + lVar18));
    pfVar17[3] = (fVar22 - fVar23) * 0.5;
    iVar20 = iVar20 + 1;
  }
  iVar16 = *(int *)((long)*(long **)(param_1 + 8) + 0x14);
  lVar12 = **(long **)(param_1 + 8);
  pbVar8 = (byte *)(lVar12 + iVar16 * iVar5);
  pfVar17 = (float *)(**(long **)(param_2 + 8) +
                     (long)*(int *)((long)*(long **)(param_2 + 8) + 0x14) * (long)iVar5);
  fVar22 = (float)NEON_ucvtf((uint)pbVar8[1]);
  fVar23 = (float)NEON_ucvtf((uint)*pbVar8);
  pbVar15 = (byte *)(lVar12 + iVar16 * (iVar1 + -2));
  *pfVar17 = fVar22 - fVar23;
  pbVar10 = pbVar15;
  pbVar19 = pbVar8;
  while( true ) {
    pfVar21 = pfVar17 + 2;
    fVar22 = (float)NEON_ucvtf((uint)*pbVar19);
    fVar23 = (float)NEON_ucvtf((uint)*pbVar10);
    pfVar17[1] = fVar22 - fVar23;
    if (lVar13 == 0) break;
    pbVar10 = pbVar10 + 1;
    lVar13 = lVar13 + -1;
    fVar22 = (float)NEON_ucvtf((uint)pbVar19[2]);
    fVar23 = (float)NEON_ucvtf((uint)*pbVar19);
    *pfVar21 = (fVar22 - fVar23) * 0.5;
    pbVar19 = pbVar19 + 1;
    pfVar17 = pfVar21;
  }
  fVar22 = (float)NEON_ucvtf((uint)pbVar8[lVar18]);
  fVar23 = (float)NEON_ucvtf((uint)pbVar8[uVar6]);
  *pfVar21 = fVar22 - fVar23;
  fVar22 = (float)NEON_ucvtf((uint)pbVar8[lVar18]);
  fVar23 = (float)NEON_ucvtf((uint)pbVar15[lVar18]);
  pfVar17[3] = fVar22 - fVar23;
  return;
}


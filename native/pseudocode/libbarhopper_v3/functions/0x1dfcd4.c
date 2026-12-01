// rea decompile_all
// name: FUN_001dfcd4
// address: 0x1dfcd4
// body: available
// range: 0x1dfcd4-0x1dff83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001dfcd4(undefined8 param_1,char *param_2,int *param_3,int param_4,int param_5,uint param_6,
            long *param_7,float *param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_90;
  float local_8c;
  float local_88;
  
  iVar3 = *param_3;
  iVar4 = param_3[1];
  iVar5 = param_3[2];
  piVar2 = (int *)(param_2 + 8);
  if (*param_2 != '\0') {
    piVar2 = (int *)(param_2 + 4);
  }
  iVar6 = *piVar2;
  iVar1 = iVar4 + iVar3 + iVar5;
  fVar15 = (float)(param_4 - iVar5) + (float)iVar4 * -0.5;
  iVar7 = iVar1 * 2;
  iVar14 = 0;
  iVar8 = iVar7 / 3;
  iVar13 = param_5;
  while( true ) {
    if (iVar13 < 0) {
      return 0;
    }
    uVar9 = FUN_001e0218();
    if ((iVar8 < iVar14) || (((uVar9 ^ param_6) & 1) != 0)) break;
    iVar14 = iVar14 + 1;
    iVar13 = iVar13 + -1;
  }
  if (iVar8 < iVar14) {
    return 0;
  }
  fVar17 = 0.0;
  fVar16 = (float)(iVar13 + 1);
  for (; iVar13 != -1; iVar13 = iVar13 + -1) {
    uVar9 = FUN_001e0218();
    if ((iVar8 < (int)fVar17) || (((uVar9 ^ param_6) & 1) == 0)) goto LAB_001dfde8;
    fVar17 = (float)((int)fVar17 + 1);
  }
  fVar17 = fVar16;
LAB_001dfde8:
  local_90 = fVar17;
  if ((int)fVar17 <= iVar8) {
    while (((param_5 = param_5 + 1, param_5 < iVar6 &&
            (uVar9 = FUN_001c464c(param_2,(int)fVar15,param_5), iVar14 <= iVar8)) &&
           (((uVar9 ^ param_6) & 1) == 0))) {
      iVar14 = iVar14 + 1;
    }
    if (iVar14 <= iVar8 && iVar6 != param_5) {
      iVar13 = 0;
      local_8c = (float)iVar14;
      while (((param_5 + iVar13 < iVar6 &&
              (uVar9 = FUN_001c464c(param_2,(int)fVar15), iVar13 <= iVar8)) &&
             (((uVar9 ^ param_6) & 1) != 0))) {
        iVar13 = iVar13 + 1;
      }
      if (iVar13 <= iVar8) {
        iVar3 = ((int)fVar17 - (iVar4 + iVar3 + iVar5)) + iVar14 + iVar13;
        iVar4 = -iVar3;
        if (-1 < iVar3) {
          iVar4 = iVar3;
        }
        if (((iVar4 * 5 < iVar7) &&
            (local_88 = (float)iVar13, uVar10 = FUN_001dfc48(param_1,&local_90), (uVar10 & 1) != 0))
           && (fVar16 = (float)param_5 + (float)iVar14 * -0.5, 0.0 <= fVar16)) {
          uVar10 = 0;
          fVar17 = (float)iVar1 / 3.0;
          uVar11 = (param_7[1] - *param_7) / 0xc;
          uVar12 = uVar11 & 0xffffffff;
          if ((int)uVar11 < 1) {
            uVar12 = 0;
          }
          while (uVar12 != uVar10) {
            FUN_001dff84(param_7,uVar10);
            uVar11 = FUN_001dfa24(fVar15,fVar16,fVar17);
            uVar10 = uVar10 + 1;
            if ((uVar11 & 1) != 0) {
              *param_8 = fVar15;
              param_8[1] = fVar16;
              param_8[2] = fVar17;
              return 1;
            }
          }
          local_90 = fVar15;
          local_8c = fVar16;
          local_88 = fVar17;
          FUN_001dffb4(param_7,&local_90);
        }
      }
    }
  }
  return 0;
}


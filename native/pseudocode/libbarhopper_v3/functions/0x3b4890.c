// rea decompile_all
// name: FUN_003b4890
// address: 0x3b4890
// body: available
// range: 0x3b4890-0x3b4a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b4a94 to 0x1fdc00 FUN_001fdc00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b4890(uint param_1,uint *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  double *pdVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  double dVar17;
  double local_80;
  double local_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  
  *param_2 = param_1;
  param_2[1] = 1;
  if (2 < (int)param_1) {
    uVar11 = param_1 >> 1;
    dVar17 = 0.7853981633974483 / (double)uVar11;
    dVar12 = cos(dVar17 * (double)uVar11);
    *param_3 = 0x3ff0000000000000;
    param_3[1] = dVar12;
    if (uVar11 == 4) {
      sincos(dVar17 + dVar17,&local_78,&local_80);
      param_3[2] = local_80;
      param_3[3] = local_78;
    }
    else if (9 < (int)param_1) {
      FUN_003b4e74(param_1,param_2);
      dVar13 = cos(dVar17 + dVar17);
      param_3[2] = 0.5 / dVar13;
      dVar13 = cos(dVar17 * 6.0);
      pdVar10 = (double *)(param_3 + 7);
      param_3[3] = 0.5 / dVar13;
      for (uVar6 = 4; uVar6 < uVar11; uVar6 = uVar6 + 4) {
        sincos(dVar17 * (double)(int)uVar6,&dStack_68,&local_70);
        pdVar10[-3] = local_70;
        pdVar10[-2] = dStack_68;
        sincos(dVar17 * 3.0 * (double)(int)uVar6,&dStack_58,&local_60);
        pdVar10[-1] = local_60;
        *pdVar10 = -dStack_58;
        pdVar10 = pdVar10 + 4;
      }
    }
    uVar6 = 0;
LAB_003b49cc:
    uVar9 = uVar6;
    if (2 < uVar11) {
      iVar5 = (int)uVar9;
      uVar1 = uVar11 + iVar5;
      uVar6 = (ulong)uVar1;
      uVar2 = uVar11 >> 1;
      param_3[uVar1] = 0x3ff0000000000000;
      param_3[uVar1 + 1] = dVar12;
      if (uVar2 != 4) goto LAB_003b4a1c;
      uVar14 = param_3[iVar5 + 5];
      param_3[uVar1 + 2] = param_3[iVar5 + 4];
      param_3[uVar1 + 3] = uVar14;
      goto LAB_003b4a14;
    }
  }
  FUN_001fdc00();
  return;
LAB_003b4a1c:
  bVar4 = 9 < uVar11;
  uVar11 = uVar2;
  if (bVar4) {
    dVar17 = (double)param_3[iVar5 + 6];
    puVar8 = param_3 + uVar6 + 6;
    puVar7 = param_3 + uVar9 + 10;
    param_3[uVar1 + 2] = 0.5 / (double)param_3[iVar5 + 4];
    param_3[uVar1 + 3] = 0.5 / dVar17;
    for (uVar9 = 4; uVar9 < uVar2; uVar9 = uVar9 + 4) {
      puVar3 = puVar7 + -1;
      uVar14 = puVar7[-2];
      uVar16 = puVar7[1];
      uVar15 = *puVar7;
      puVar7 = puVar7 + 8;
      puVar8[-1] = *puVar3;
      puVar8[-2] = uVar14;
      puVar8[1] = uVar16;
      *puVar8 = uVar15;
      puVar8 = puVar8 + 4;
    }
LAB_003b4a14:
    uVar11 = uVar2;
  }
  goto LAB_003b49cc;
}


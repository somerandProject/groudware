// rea decompile_all
// name: FUN_001fa5c4
// address: 0x1fa5c4
// body: available
// range: 0x1fa5c4-0x1fa91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fa88c to 0x1fa91c FUN_001fa91c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1fa8bc to 0x1fa9a4 FUN_001fa9a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1fa8f0 to 0x1faa34 FUN_001faa34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1fa918 to 0x1faae8 FUN_001faae8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fa5c4(ulong *param_1,ulong *param_2,undefined8 param_3)

{
  ulong *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  
LAB_001fa5f4:
  puVar9 = param_2 + -1;
  puVar10 = param_1;
LAB_001fa600:
  param_1 = puVar10;
  lVar7 = (long)param_2 - (long)param_1;
  lVar4 = lVar7 >> 3;
  switch(lVar4) {
  case 0:
  case 1:
    goto switchD_001fa828_caseD_0;
  case 2:
    uVar8 = *param_1;
    if (param_2[-1] < uVar8) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar8;
      return;
    }
    return;
  case 3:
    FUN_001fa91c(param_1,param_1 + 1,puVar9,param_3);
    return;
  case 4:
    FUN_001fa9a4(param_1,param_1 + 1,param_1 + 2,puVar9,param_3);
    return;
  case 5:
    FUN_001faa34(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar9,param_3);
    return;
  default:
    if (lVar7 < 0xf8) {
      FUN_001faae8(param_1,param_2,param_3);
      return;
    }
    puVar10 = param_1 + lVar4 / 2;
    if (lVar7 < 0x1f39) {
      iVar2 = FUN_001fa91c(param_1,puVar10,puVar9,param_3);
    }
    else {
      iVar2 = FUN_001faa34(param_1,param_1 + lVar4 / 4,puVar10,puVar10 + lVar4 / 4,puVar9,param_3);
    }
    uVar8 = *param_1;
    if (*puVar10 <= uVar8) break;
    puVar5 = puVar9;
    goto LAB_001fa6a0;
  }
  puVar6 = param_2 + -2;
  while (puVar5 = puVar6, param_1 != puVar5) {
    puVar6 = puVar5 + -1;
    if (*puVar5 < *puVar10) goto code_r0x001fa694;
  }
  if (uVar8 < *puVar9) {
    puVar6 = param_1 + 1;
  }
  else {
    puVar6 = param_1 + 2;
    while( true ) {
      if (param_2 == puVar6) {
        return;
      }
      uVar3 = puVar6[-1];
      if (uVar8 < uVar3) break;
      puVar6 = puVar6 + 1;
    }
    puVar6[-1] = *puVar9;
    *puVar9 = uVar3;
  }
  if (puVar6 == puVar9) {
    return;
  }
  puVar5 = puVar9;
  while( true ) {
    do {
      puVar10 = puVar6;
      puVar6 = puVar10 + 1;
      uVar8 = *puVar10;
    } while (uVar8 <= *param_1);
    do {
      puVar5 = puVar5 + -1;
    } while (*param_1 < *puVar5);
    if (puVar5 <= puVar10) break;
    *puVar10 = *puVar5;
    *puVar5 = uVar8;
  }
  goto LAB_001fa600;
code_r0x001fa694:
  *param_1 = *puVar5;
  *puVar5 = uVar8;
  iVar2 = iVar2 + 1;
LAB_001fa6a0:
  puVar6 = param_1 + 1;
  puVar11 = puVar6;
  if (puVar6 < puVar5) {
    while( true ) {
      puVar6 = puVar11 + -1;
      do {
        puVar11 = puVar6;
        puVar6 = puVar11 + 1;
        uVar8 = *puVar6;
      } while (uVar8 < *puVar10);
      puVar11 = puVar11 + 2;
      do {
        puVar5 = puVar5 + -1;
      } while (*puVar10 <= *puVar5);
      if (puVar5 < puVar6) break;
      *puVar6 = *puVar5;
      *puVar5 = uVar8;
      iVar2 = iVar2 + 1;
      puVar1 = puVar5;
      if (puVar10 != puVar6) {
        puVar1 = puVar10;
      }
      puVar10 = puVar1;
    }
  }
  if (puVar6 != puVar10) {
    uVar8 = *puVar6;
    if (*puVar10 < uVar8) {
      iVar2 = iVar2 + 1;
      *puVar6 = *puVar10;
      *puVar10 = uVar8;
    }
  }
  if (iVar2 == 0) {
    uVar8 = FUN_001fab7c(param_1,puVar6,param_3);
    uVar3 = FUN_001fab7c(puVar6 + 1,param_2,param_3);
    if ((uVar3 & 1) != 0) goto LAB_001fa808;
    puVar10 = puVar6 + 1;
    if ((uVar8 & 1) != 0) goto LAB_001fa600;
  }
  if ((long)param_2 - (long)puVar6 <= (long)puVar6 - (long)param_1) {
    FUN_001fa5c4(puVar6 + 1,param_2,param_3);
    param_2 = puVar6;
    goto LAB_001fa5f4;
  }
  FUN_001fa5c4(param_1,puVar6,param_3);
  puVar10 = puVar6 + 1;
  goto LAB_001fa600;
LAB_001fa808:
  param_2 = puVar6;
  if ((uVar8 & 1) != 0) {
switchD_001fa828_caseD_0:
    return;
  }
  goto LAB_001fa5f4;
}


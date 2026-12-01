// rea decompile_all
// name: FUN_001ae510
// address: 0x1ae510
// body: available
// range: 0x1ae510-0x1ae8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ae864 to 0x1ae8f4 FUN_001ae8f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ae894 to 0x1ae9e0 FUN_001ae9e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ae8c8 to 0x1aeaa8 FUN_001aeaa8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ae8f0 to 0x1aeba0 FUN_001aeba0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ae510(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
LAB_001ae53c:
  puVar8 = param_2 + -1;
  puVar9 = param_1;
LAB_001ae548:
  param_1 = puVar9;
  lVar6 = (long)param_2 - (long)param_1;
  lVar5 = lVar6 >> 3;
  switch(lVar5) {
  case 0:
  case 1:
    goto switchD_001ae7f4_caseD_0;
  case 2:
    uVar3 = (*(code *)*param_3)(puVar8,param_1);
    if ((uVar3 & 1) == 0) {
      return;
    }
    uVar7 = *param_1;
    *param_1 = *puVar8;
    *puVar8 = uVar7;
    return;
  case 3:
    FUN_001ae8f4(param_1,param_1 + 1,puVar8,param_3);
    return;
  case 4:
    FUN_001ae9e0(param_1,param_1 + 1,param_1 + 2,puVar8,param_3);
    return;
  case 5:
    FUN_001aeaa8(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar8,param_3);
    return;
  default:
    if (lVar6 < 0xf8) {
      FUN_001aeba0(param_1,param_2,param_3);
      return;
    }
    puVar9 = param_1 + lVar5 / 2;
    if (lVar6 < 0x1f39) {
      iVar2 = FUN_001ae8f4(param_1,puVar9,puVar8,param_3);
    }
    else {
      iVar2 = FUN_001aeaa8(param_1,param_1 + lVar5 / 4,puVar9,puVar9 + lVar5 / 4,puVar8,param_3);
    }
    uVar3 = (*(code *)*param_3)(param_1,puVar9);
    if ((uVar3 & 1) == 0) break;
    puVar10 = puVar8;
    goto LAB_001ae608;
  }
  puVar12 = param_2 + -2;
  while (puVar10 = puVar12, param_1 != puVar10) {
    uVar3 = (*(code *)*param_3)(puVar10,puVar9);
    puVar12 = puVar10 + -1;
    if ((uVar3 & 1) != 0) goto code_r0x001ae5f4;
  }
  uVar3 = (*(code *)*param_3)(param_1,puVar8);
  if ((uVar3 & 1) == 0) {
    puVar12 = param_1 + 2;
    while( true ) {
      if (param_2 == puVar12) {
        return;
      }
      uVar3 = (*(code *)*param_3)(param_1,puVar12 + -1);
      if ((uVar3 & 1) != 0) break;
      puVar12 = puVar12 + 1;
    }
    uVar7 = puVar12[-1];
    puVar12[-1] = *puVar8;
    *puVar8 = uVar7;
  }
  else {
    puVar12 = param_1 + 1;
  }
  if (puVar12 == puVar8) {
    return;
  }
  puVar10 = puVar8;
  while( true ) {
    puVar9 = puVar12 + -1;
    do {
      puVar12 = puVar9;
      puVar9 = puVar12 + 1;
      uVar3 = (*(code *)*param_3)(param_1,puVar9);
    } while ((uVar3 & 1) == 0);
    puVar12 = puVar12 + 2;
    do {
      puVar10 = puVar10 + -1;
      uVar3 = (*(code *)*param_3)(param_1,puVar10);
    } while ((uVar3 & 1) != 0);
    if (puVar10 <= puVar9) break;
    uVar7 = *puVar9;
    *puVar9 = *puVar10;
    *puVar10 = uVar7;
  }
  goto LAB_001ae548;
code_r0x001ae5f4:
  uVar7 = *param_1;
  iVar2 = iVar2 + 1;
  *param_1 = *puVar10;
  *puVar10 = uVar7;
LAB_001ae608:
  puVar12 = param_1 + 1;
  puVar11 = puVar12;
  if (puVar12 < puVar10) {
    while( true ) {
      puVar12 = puVar11 + -1;
      do {
        puVar11 = puVar12;
        puVar12 = puVar11 + 1;
        uVar3 = (*(code *)*param_3)(puVar12,puVar9);
      } while ((uVar3 & 1) != 0);
      puVar11 = puVar11 + 2;
      do {
        puVar10 = puVar10 + -1;
        uVar3 = (*(code *)*param_3)(puVar10,puVar9);
      } while ((uVar3 & 1) == 0);
      if (puVar10 < puVar12) break;
      uVar7 = *puVar12;
      iVar2 = iVar2 + 1;
      *puVar12 = *puVar10;
      *puVar10 = uVar7;
      puVar1 = puVar10;
      if (puVar9 != puVar12) {
        puVar1 = puVar9;
      }
      puVar9 = puVar1;
    }
  }
  if ((puVar12 != puVar9) && (uVar3 = (*(code *)*param_3)(puVar9,puVar12), (uVar3 & 1) != 0)) {
    uVar7 = *puVar12;
    iVar2 = iVar2 + 1;
    *puVar12 = *puVar9;
    *puVar9 = uVar7;
  }
  if (iVar2 == 0) {
    uVar3 = FUN_001aec68(param_1,puVar12,param_3);
    uVar4 = FUN_001aec68(puVar12 + 1,param_2,param_3);
    if ((uVar4 & 1) != 0) goto LAB_001ae7d4;
    puVar9 = puVar12 + 1;
    if ((uVar3 & 1) != 0) goto LAB_001ae548;
  }
  if ((long)param_2 - (long)puVar12 <= (long)puVar12 - (long)param_1) {
    FUN_001ae510(puVar12 + 1,param_2,param_3);
    param_2 = puVar12;
    goto LAB_001ae53c;
  }
  FUN_001ae510(param_1,puVar12,param_3);
  puVar9 = puVar12 + 1;
  goto LAB_001ae548;
LAB_001ae7d4:
  param_2 = puVar12;
  if ((uVar3 & 1) != 0) {
switchD_001ae7f4_caseD_0:
    return;
  }
  goto LAB_001ae53c;
}


// rea decompile_all
// name: FUN_0022118c
// address: 0x22118c
// body: available
// range: 0x22118c-0x221593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2214f8 to 0x221594 FUN_00221594 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22152c to 0x2216a0 FUN_002216a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x221564 to 0x221770 FUN_00221770 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x221590 to 0x22187c FUN_0022187c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022118c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
LAB_002211bc:
  puVar7 = param_2 + -2;
  puVar8 = param_1;
LAB_002211c8:
  param_1 = puVar8;
  lVar6 = (long)param_2 - (long)param_1;
  lVar5 = lVar6 >> 4;
  switch(lVar5) {
  case 0:
  case 1:
    goto switchD_0022147c_caseD_0;
  case 2:
    uVar3 = FUN_001f7118(puVar7,param_1);
    if ((uVar3 & 1) == 0) {
      return;
    }
    uVar16 = param_1[1];
    uVar14 = *param_1;
    uVar15 = *puVar7;
    param_1[1] = param_2[-1];
    *param_1 = uVar15;
    param_2[-1] = uVar16;
    *puVar7 = uVar14;
    return;
  case 3:
    FUN_00221594(param_1,param_1 + 2,puVar7,param_3);
    return;
  case 4:
    FUN_002216a0(param_1,param_1 + 2,param_1 + 4,puVar7,param_3);
    return;
  case 5:
    FUN_00221770(param_1,param_1 + 2,param_1 + 4,param_1 + 6,puVar7,param_3);
    return;
  default:
    if (lVar6 < 0x1f0) {
      FUN_0022187c(param_1,param_2,param_3);
      return;
    }
    puVar8 = param_1 + (lVar5 / 2) * 2;
    if (lVar6 < 0x3e71) {
      iVar2 = FUN_00221594(param_1,puVar8,puVar7,param_3);
    }
    else {
      iVar2 = FUN_00221770(param_1,param_1 + (lVar5 / 4) * 2,puVar8,puVar8 + (lVar5 / 4) * 2,puVar7,
                           param_3);
    }
    uVar3 = FUN_001f7118(param_1,puVar8);
    if ((uVar3 & 1) == 0) break;
    puVar9 = puVar7;
    goto LAB_0022128c;
  }
  puVar12 = param_2 + -4;
  while (puVar9 = puVar12, param_1 != puVar9) {
    uVar3 = FUN_001f7118(puVar9,puVar8);
    puVar12 = puVar9 + -2;
    if ((uVar3 & 1) != 0) goto code_r0x0022126c;
  }
  uVar3 = FUN_001f7118(param_1,puVar7);
  if ((uVar3 & 1) == 0) {
    puVar12 = param_1 + 4;
    while( true ) {
      if (param_2 == puVar12) {
        return;
      }
      uVar3 = FUN_001f7118(param_1,puVar12 + -2);
      if ((uVar3 & 1) != 0) break;
      puVar12 = puVar12 + 2;
    }
    uVar16 = puVar12[-1];
    uVar14 = puVar12[-2];
    uVar15 = *puVar7;
    puVar12[-1] = param_2[-1];
    puVar12[-2] = uVar15;
    param_2[-1] = uVar16;
    *puVar7 = uVar14;
  }
  else {
    puVar12 = param_1 + 2;
  }
  if (puVar12 == puVar7) {
    return;
  }
  puVar9 = puVar7;
  while( true ) {
    puVar8 = puVar12 + -2;
    do {
      puVar11 = puVar8;
      puVar8 = puVar11 + 2;
      uVar3 = FUN_001f7118(param_1,puVar8);
    } while ((uVar3 & 1) == 0);
    puVar12 = puVar11 + 4;
    do {
      puVar10 = puVar9;
      puVar9 = puVar10 + -2;
      uVar3 = FUN_001f7118(param_1,puVar9);
    } while ((uVar3 & 1) != 0);
    if (puVar9 <= puVar8) break;
    uVar16 = puVar11[3];
    uVar14 = *puVar8;
    uVar15 = *puVar9;
    puVar11[3] = puVar10[-1];
    *puVar8 = uVar15;
    puVar10[-1] = uVar16;
    *puVar9 = uVar14;
  }
  goto LAB_002211c8;
code_r0x0022126c:
  uVar16 = param_1[1];
  uVar14 = *param_1;
  iVar2 = iVar2 + 1;
  uVar15 = *puVar9;
  param_1[1] = puVar9[1];
  *param_1 = uVar15;
  puVar9[1] = uVar16;
  *puVar9 = uVar14;
LAB_0022128c:
  puVar12 = param_1 + 2;
  puVar11 = puVar12;
  if (puVar12 < puVar9) {
    while( true ) {
      puVar12 = puVar11 + -2;
      do {
        puVar10 = puVar12;
        puVar12 = puVar10 + 2;
        uVar3 = FUN_001f7118(puVar12,puVar8);
      } while ((uVar3 & 1) != 0);
      puVar11 = puVar10 + 4;
      do {
        puVar13 = puVar9;
        puVar9 = puVar13 + -2;
        uVar3 = FUN_001f7118(puVar9,puVar8);
      } while ((uVar3 & 1) == 0);
      if (puVar9 < puVar12) break;
      uVar15 = puVar10[3];
      uVar14 = *puVar12;
      iVar2 = iVar2 + 1;
      puVar1 = puVar9;
      if (puVar8 != puVar12) {
        puVar1 = puVar8;
      }
      uVar16 = *puVar9;
      puVar10[3] = puVar13[-1];
      *puVar12 = uVar16;
      puVar13[-1] = uVar15;
      *puVar9 = uVar14;
      puVar8 = puVar1;
    }
  }
  if ((puVar12 != puVar8) && (uVar3 = FUN_001f7118(puVar8,puVar12), (uVar3 & 1) != 0)) {
    uVar16 = puVar12[1];
    uVar14 = *puVar12;
    iVar2 = iVar2 + 1;
    uVar15 = *puVar8;
    puVar12[1] = puVar8[1];
    *puVar12 = uVar15;
    puVar8[1] = uVar16;
    *puVar8 = uVar14;
  }
  if (iVar2 == 0) {
    uVar3 = FUN_00221938(param_1,puVar12,param_3);
    uVar4 = FUN_00221938(puVar12 + 2,param_2,param_3);
    if ((uVar4 & 1) != 0) goto LAB_0022145c;
    puVar8 = puVar12 + 2;
    if ((uVar3 & 1) != 0) goto LAB_002211c8;
  }
  if ((long)param_2 - (long)puVar12 <= (long)puVar12 - (long)param_1) {
    FUN_0022118c(puVar12 + 2,param_2,param_3);
    param_2 = puVar12;
    goto LAB_002211bc;
  }
  FUN_0022118c(param_1,puVar12,param_3);
  puVar8 = puVar12 + 2;
  goto LAB_002211c8;
LAB_0022145c:
  param_2 = puVar12;
  if ((uVar3 & 1) != 0) {
switchD_0022147c_caseD_0:
    return;
  }
  goto LAB_002211bc;
}


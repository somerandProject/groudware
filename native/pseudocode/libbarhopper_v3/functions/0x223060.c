// rea decompile_all
// name: FUN_00223060
// address: 0x223060
// body: available
// range: 0x223060-0x223517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22347c to 0x223518 FUN_00223518 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2234b0 to 0x22368c FUN_0022368c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2234e8 to 0x2237a4 FUN_002237a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x223514 to 0x223910 FUN_00223910 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00223060(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
LAB_00223090:
  puVar6 = param_2 + -3;
  puVar7 = param_1;
LAB_0022309c:
  param_1 = puVar7;
  uVar4 = (long)param_2 - (long)param_1;
  switch((long)uVar4 / 0x18) {
  case 0:
  case 1:
    goto switchD_002233e8_caseD_0;
  case 2:
    uVar4 = FUN_001fc378(puVar6,param_1);
    if ((uVar4 & 1) == 0) {
      return;
    }
    uVar5 = param_1[2];
    uVar15 = param_1[1];
    uVar13 = *param_1;
    uVar16 = param_2[-2];
    uVar14 = *puVar6;
    param_1[2] = param_2[-1];
    param_1[1] = uVar16;
    *param_1 = uVar14;
    param_2[-1] = uVar5;
    param_2[-2] = uVar15;
    *puVar6 = uVar13;
    return;
  case 3:
    FUN_00223518(param_1,param_1 + 3,puVar6,param_3);
    return;
  case 4:
    FUN_0022368c(param_1,param_1 + 3,param_1 + 6,puVar6,param_3);
    return;
  case 5:
    FUN_002237a4(param_1,param_1 + 3,param_1 + 6,param_1 + 9,puVar6,param_3);
    return;
  default:
    if ((long)uVar4 < 0x2e8) {
      FUN_00223910(param_1,param_2,param_3);
      return;
    }
    if ((long)uVar4 < 0x5da9) {
      puVar7 = param_1 + (ulong)(((uint)uVar4 & 0xffff) / 0x30) * 3;
      iVar2 = FUN_00223518(param_1,puVar7,puVar6,param_3);
    }
    else {
      puVar7 = param_1 + (uVar4 / 0x30) * 3;
      iVar2 = FUN_002237a4(param_1,param_1 + (uVar4 / 0x60) * 3,puVar7,puVar7 + (uVar4 / 0x60) * 3,
                           puVar6,param_3);
    }
    uVar4 = FUN_001fc378(param_1,puVar7);
    if ((uVar4 & 1) == 0) break;
    puVar8 = puVar6;
    goto LAB_00223190;
  }
  puVar11 = param_2 + -6;
  while (puVar8 = puVar11, param_1 != puVar8) {
    uVar4 = FUN_001fc378(puVar8,puVar7);
    puVar11 = puVar8 + -3;
    if ((uVar4 & 1) != 0) goto code_r0x00223158;
  }
  uVar4 = FUN_001fc378(param_1,puVar6);
  if ((uVar4 & 1) == 0) {
    puVar11 = param_1 + 6;
    while( true ) {
      if (param_2 == puVar11) {
        return;
      }
      uVar4 = FUN_001fc378(param_1,puVar11 + -3);
      if ((uVar4 & 1) != 0) break;
      puVar11 = puVar11 + 3;
    }
    uVar5 = puVar11[-1];
    uVar15 = puVar11[-2];
    uVar13 = puVar11[-3];
    uVar16 = param_2[-2];
    uVar14 = *puVar6;
    puVar11[-1] = param_2[-1];
    puVar11[-2] = uVar16;
    puVar11[-3] = uVar14;
    param_2[-1] = uVar5;
    param_2[-2] = uVar15;
    *puVar6 = uVar13;
  }
  else {
    puVar11 = param_1 + 3;
  }
  if (puVar11 == puVar6) {
    return;
  }
  puVar8 = puVar6;
  while( true ) {
    puVar7 = puVar11 + -3;
    do {
      puVar10 = puVar7;
      puVar7 = puVar10 + 3;
      uVar4 = FUN_001fc378(param_1,puVar7);
    } while ((uVar4 & 1) == 0);
    puVar11 = puVar10 + 6;
    do {
      puVar9 = puVar8;
      puVar8 = puVar9 + -3;
      uVar4 = FUN_001fc378(param_1,puVar8);
    } while ((uVar4 & 1) != 0);
    if (puVar8 <= puVar7) break;
    uVar5 = puVar10[5];
    uVar15 = puVar10[4];
    uVar13 = *puVar7;
    uVar16 = puVar9[-2];
    uVar14 = *puVar8;
    puVar10[5] = puVar9[-1];
    puVar10[4] = uVar16;
    *puVar7 = uVar14;
    puVar9[-1] = uVar5;
    puVar9[-2] = uVar15;
    *puVar8 = uVar13;
  }
  goto LAB_0022309c;
code_r0x00223158:
  uVar5 = param_1[2];
  uVar15 = param_1[1];
  uVar13 = *param_1;
  iVar2 = iVar2 + 1;
  uVar16 = puVar8[1];
  uVar14 = *puVar8;
  param_1[2] = puVar8[2];
  param_1[1] = uVar16;
  *param_1 = uVar14;
  puVar8[2] = uVar5;
  puVar8[1] = uVar15;
  *puVar8 = uVar13;
LAB_00223190:
  puVar11 = param_1 + 3;
  puVar10 = puVar11;
  if (puVar11 < puVar8) {
    while( true ) {
      puVar11 = puVar10 + -3;
      do {
        puVar9 = puVar11;
        puVar11 = puVar9 + 3;
        uVar4 = FUN_001fc378(puVar11,puVar7);
      } while ((uVar4 & 1) != 0);
      puVar10 = puVar9 + 6;
      do {
        puVar12 = puVar8;
        puVar8 = puVar12 + -3;
        uVar4 = FUN_001fc378(puVar8,puVar7);
      } while ((uVar4 & 1) == 0);
      if (puVar8 < puVar11) break;
      uVar5 = puVar9[5];
      uVar15 = puVar9[4];
      uVar13 = *puVar11;
      iVar2 = iVar2 + 1;
      uVar16 = puVar12[-2];
      uVar14 = *puVar8;
      puVar1 = puVar8;
      if (puVar7 != puVar11) {
        puVar1 = puVar7;
      }
      puVar9[5] = puVar12[-1];
      puVar9[4] = uVar16;
      *puVar11 = uVar14;
      puVar12[-1] = uVar5;
      puVar12[-2] = uVar15;
      *puVar8 = uVar13;
      puVar7 = puVar1;
    }
  }
  if ((puVar11 != puVar7) && (uVar4 = FUN_001fc378(puVar7,puVar11), (uVar4 & 1) != 0)) {
    uVar5 = puVar11[2];
    uVar15 = puVar11[1];
    uVar13 = *puVar11;
    iVar2 = iVar2 + 1;
    uVar16 = puVar7[1];
    uVar14 = *puVar7;
    puVar11[2] = puVar7[2];
    puVar11[1] = uVar16;
    *puVar11 = uVar14;
    puVar7[2] = uVar5;
    puVar7[1] = uVar15;
    *puVar7 = uVar13;
  }
  if (iVar2 == 0) {
    uVar4 = FUN_002239e4(param_1,puVar11,param_3);
    uVar3 = FUN_002239e4(puVar11 + 3,param_2,param_3);
    if ((uVar3 & 1) != 0) goto LAB_002233c8;
    puVar7 = puVar11 + 3;
    if ((uVar4 & 1) != 0) goto LAB_0022309c;
  }
  if (((long)param_2 - (long)puVar11) / 0x18 <= ((long)puVar11 - (long)param_1) / 0x18) {
    FUN_00223060(puVar11 + 3,param_2,param_3);
    param_2 = puVar11;
    goto LAB_00223090;
  }
  FUN_00223060(param_1,puVar11,param_3);
  puVar7 = puVar11 + 3;
  goto LAB_0022309c;
LAB_002233c8:
  param_2 = puVar11;
  if ((uVar4 & 1) != 0) {
switchD_002233e8_caseD_0:
    return;
  }
  goto LAB_00223090;
}


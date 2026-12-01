// rea decompile_all
// name: FUN_0021b180
// address: 0x21b180
// body: available
// range: 0x21b180-0x21b59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21b50c to 0x21b59c FUN_0021b59c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x21b53c to 0x21b6c8 FUN_0021b6c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x21b570 to 0x21b7a8 FUN_0021b7a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x21b598 to 0x21b8cc FUN_0021b8cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021b180(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
LAB_0021b1ac:
  puVar8 = param_2 + -2;
  puVar9 = param_1;
LAB_0021b1b8:
  param_1 = puVar9;
  lVar7 = (long)param_2 - (long)param_1;
  lVar6 = lVar7 >> 3;
  switch(lVar6) {
  case 0:
  case 1:
    goto switchD_0021b490_caseD_0;
  case 2:
    uVar4 = FUN_001f98d8(puVar8,param_1);
    if ((uVar4 & 1) == 0) {
      return;
    }
    uVar2 = *param_1;
    *param_1 = param_2[-2];
    param_2[-2] = uVar2;
    uVar2 = param_1[1];
    param_1[1] = param_2[-1];
    param_2[-1] = uVar2;
    return;
  case 3:
    FUN_0021b59c(param_1,param_1 + 2,puVar8,param_3);
    return;
  case 4:
    FUN_0021b6c8(param_1,param_1 + 2,param_1 + 4,puVar8,param_3);
    return;
  case 5:
    FUN_0021b7a8(param_1,param_1 + 2,param_1 + 4,param_1 + 6,puVar8,param_3);
    return;
  default:
    if (lVar7 < 0x38) {
      FUN_0021b8cc(param_1,param_2,param_3);
      return;
    }
    puVar9 = param_1 + (lVar6 / 2) * 2;
    if (lVar7 < 0x1f39) {
      iVar3 = FUN_0021b59c(param_1,puVar9,puVar8,param_3);
    }
    else {
      iVar3 = FUN_0021b7a8(param_1,param_1 + (lVar6 / 4) * 2,puVar9,puVar9 + (lVar6 / 4) * 2,puVar8,
                           param_3);
    }
    uVar4 = FUN_001f98d8(param_1,puVar9);
    if ((uVar4 & 1) == 0) break;
    puVar10 = puVar8;
    goto LAB_0021b280;
  }
  puVar13 = param_2 + -4;
  while (puVar10 = puVar13, param_1 != puVar10) {
    uVar4 = FUN_001f98d8(puVar10,puVar9);
    puVar13 = puVar10 + -2;
    if ((uVar4 & 1) != 0) goto code_r0x0021b25c;
  }
  uVar4 = FUN_001f98d8(param_1,puVar8);
  if ((uVar4 & 1) == 0) {
    puVar13 = param_1 + 4;
    while( true ) {
      if (param_2 == puVar13) {
        return;
      }
      uVar4 = FUN_001f98d8(param_1,puVar13 + -2);
      if ((uVar4 & 1) != 0) break;
      puVar13 = puVar13 + 2;
    }
    uVar2 = puVar13[-2];
    puVar13[-2] = param_2[-2];
    param_2[-2] = uVar2;
    uVar2 = puVar13[-1];
    puVar13[-1] = param_2[-1];
    param_2[-1] = uVar2;
  }
  else {
    puVar13 = param_1 + 2;
  }
  if (puVar13 == puVar8) {
    return;
  }
  puVar10 = puVar8;
  while( true ) {
    puVar9 = puVar13 + -2;
    do {
      puVar12 = puVar9;
      puVar9 = puVar12 + 2;
      uVar4 = FUN_001f98d8(param_1,puVar9);
    } while ((uVar4 & 1) == 0);
    puVar13 = puVar12 + 4;
    do {
      puVar11 = puVar10;
      puVar10 = puVar11 + -2;
      uVar4 = FUN_001f98d8(param_1,puVar10);
    } while ((uVar4 & 1) != 0);
    if (puVar10 <= puVar9) break;
    uVar2 = *puVar9;
    *puVar9 = *puVar10;
    *puVar10 = uVar2;
    uVar2 = puVar12[3];
    puVar12[3] = puVar11[-1];
    puVar11[-1] = uVar2;
  }
  goto LAB_0021b1b8;
code_r0x0021b25c:
  uVar2 = *param_1;
  iVar3 = iVar3 + 1;
  *param_1 = *puVar10;
  *puVar10 = uVar2;
  uVar2 = param_1[1];
  param_1[1] = puVar10[1];
  puVar10[1] = uVar2;
LAB_0021b280:
  puVar13 = param_1 + 2;
  puVar12 = puVar13;
  if (puVar13 < puVar10) {
    while( true ) {
      puVar13 = puVar12 + -2;
      do {
        puVar11 = puVar13;
        puVar13 = puVar11 + 2;
        uVar4 = FUN_001f98d8(puVar13,puVar9);
      } while ((uVar4 & 1) != 0);
      puVar12 = puVar11 + 4;
      do {
        puVar14 = puVar10;
        puVar10 = puVar14 + -2;
        uVar4 = FUN_001f98d8(puVar10,puVar9);
      } while ((uVar4 & 1) == 0);
      if (puVar10 < puVar13) break;
      uVar2 = *puVar13;
      iVar3 = iVar3 + 1;
      *puVar13 = *puVar10;
      *puVar10 = uVar2;
      uVar2 = puVar11[3];
      puVar1 = puVar10;
      if (puVar9 != puVar13) {
        puVar1 = puVar9;
      }
      puVar11[3] = puVar14[-1];
      puVar14[-1] = uVar2;
      puVar9 = puVar1;
    }
  }
  if ((puVar13 != puVar9) && (uVar4 = FUN_001f98d8(puVar9,puVar13), (uVar4 & 1) != 0)) {
    uVar2 = *puVar13;
    iVar3 = iVar3 + 1;
    *puVar13 = *puVar9;
    *puVar9 = uVar2;
    uVar2 = puVar13[1];
    puVar13[1] = puVar9[1];
    puVar9[1] = uVar2;
  }
  if (iVar3 == 0) {
    uVar4 = FUN_0021b990(param_1,puVar13,param_3);
    uVar5 = FUN_0021b990(puVar13 + 2,param_2,param_3);
    if ((uVar5 & 1) != 0) goto LAB_0021b470;
    puVar9 = puVar13 + 2;
    if ((uVar4 & 1) != 0) goto LAB_0021b1b8;
  }
  if ((long)param_2 - (long)puVar13 <= (long)puVar13 - (long)param_1) {
    FUN_0021b180(puVar13 + 2,param_2,param_3);
    param_2 = puVar13;
    goto LAB_0021b1ac;
  }
  FUN_0021b180(param_1,puVar13,param_3);
  puVar9 = puVar13 + 2;
  goto LAB_0021b1b8;
LAB_0021b470:
  param_2 = puVar13;
  if ((uVar4 & 1) != 0) {
switchD_0021b490_caseD_0:
    return;
  }
  goto LAB_0021b1ac;
}


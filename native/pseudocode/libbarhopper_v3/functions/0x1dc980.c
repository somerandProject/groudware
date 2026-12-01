// rea decompile_all
// name: FUN_001dc980
// address: 0x1dc980
// body: available
// range: 0x1dc980-0x1dcdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dccc8 to 0x1dcde8 FUN_001dcde8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dccec to 0x1dcea8 FUN_001dcea8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dcd14 to 0x1dcf28 FUN_001dcf28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dc980(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 local_70;
  undefined8 uStack_68;
  
LAB_001dc9b0:
  puVar6 = param_2 + -2;
  puVar8 = param_1;
LAB_001dc9bc:
  param_1 = puVar8;
  lVar7 = (long)param_2 - (long)param_1;
  lVar5 = lVar7 >> 4;
  switch(lVar5) {
  case 0:
  case 1:
    goto switchD_001dcc68_caseD_0;
  case 2:
    uVar3 = FUN_001dcdb0(param_3,puVar6,param_1);
    if ((uVar3 & 1) != 0) {
      uStack_68 = param_1[1];
      local_70 = *param_1;
      uVar15 = *puVar6;
      param_1[1] = param_2[-1];
      *param_1 = uVar15;
      param_2[-1] = uStack_68;
      *puVar6 = local_70;
    }
    goto switchD_001dcc68_caseD_0;
  case 3:
    FUN_001ce1c4(param_1,param_1 + 2,puVar6,param_3);
    FUN_001dcde8();
    return;
  case 4:
    FUN_001ce1c4(param_1,param_1 + 2,param_1 + 4,puVar6,param_3);
    FUN_001dcea8();
    return;
  case 5:
    FUN_001ce1c4(param_1,param_1 + 2,param_1 + 4,param_1 + 6,puVar6,param_3);
    FUN_001dcf28();
    return;
  }
  if (lVar7 < 0x1f0) {
    FUN_001dcde8(param_1,param_1 + 2,param_1 + 4,param_3);
    lVar5 = 0;
    puVar8 = param_1 + 6;
    goto LAB_001dcd38;
  }
  puVar8 = param_1 + (lVar5 / 2) * 2;
  if (lVar7 < 0x3e71) {
    iVar2 = FUN_001dcde8(param_1,puVar8,puVar6,param_3);
  }
  else {
    iVar2 = FUN_001dcf28(param_1,param_1 + (lVar5 / 4) * 2,puVar8,puVar8 + (lVar5 / 4) * 2,puVar6,
                         param_3);
  }
  uVar3 = FUN_001dd2f8(param_3,param_1);
  if ((uVar3 & 1) == 0) {
    puVar12 = param_2 + -4;
    do {
      puVar10 = puVar12;
      if (param_1 == puVar10) {
        uVar3 = FUN_001dcdb0(param_3,param_1,puVar6);
        if ((uVar3 & 1) == 0) {
          puVar12 = param_1 + 4;
          goto LAB_001dcba4;
        }
        puVar12 = param_1 + 2;
        goto LAB_001dcbe0;
      }
      uVar3 = FUN_001dd2f8(param_3,puVar10);
      puVar12 = puVar10 + -2;
    } while ((uVar3 & 1) == 0);
    uStack_68 = param_1[1];
    local_70 = *param_1;
    iVar2 = iVar2 + 1;
    uVar15 = *puVar10;
    param_1[1] = puVar10[1];
    *param_1 = uVar15;
    puVar10[1] = uStack_68;
    *puVar10 = local_70;
  }
  else {
    puVar10 = puVar6;
  }
  puVar12 = param_1 + 2;
  puVar11 = puVar12;
  if (puVar12 < puVar10) {
    while( true ) {
      puVar12 = puVar11 + -2;
      do {
        puVar14 = puVar12;
        puVar12 = puVar14 + 2;
        uVar3 = FUN_001dd2f8(param_3,puVar12);
      } while ((uVar3 & 1) != 0);
      puVar11 = puVar14 + 4;
      do {
        puVar13 = puVar10;
        puVar10 = puVar13 + -2;
        uVar3 = FUN_001dd2f8(param_3,puVar10);
      } while ((uVar3 & 1) == 0);
      if (puVar10 < puVar12) break;
      uStack_68 = puVar14[3];
      local_70 = *puVar12;
      iVar2 = iVar2 + 1;
      puVar1 = puVar10;
      if (puVar8 != puVar12) {
        puVar1 = puVar8;
      }
      uVar15 = *puVar10;
      puVar14[3] = puVar13[-1];
      *puVar12 = uVar15;
      puVar13[-1] = uStack_68;
      *puVar10 = local_70;
      puVar8 = puVar1;
    }
  }
  if ((puVar12 != puVar8) && (uVar3 = FUN_001dcdb0(param_3,puVar8,puVar12), (uVar3 & 1) != 0)) {
    uStack_68 = puVar12[1];
    local_70 = *puVar12;
    iVar2 = iVar2 + 1;
    uVar15 = *puVar8;
    puVar12[1] = puVar8[1];
    *puVar12 = uVar15;
    puVar8[1] = uStack_68;
    *puVar8 = local_70;
  }
  if (iVar2 == 0) {
    uVar3 = FUN_001dcfe4(param_1,puVar12,param_3);
    uVar4 = FUN_001dcfe4(puVar12 + 2,param_2,param_3);
    if ((uVar4 & 1) != 0) goto LAB_001dcc48;
    puVar8 = puVar12 + 2;
    if ((uVar3 & 1) != 0) goto LAB_001dc9bc;
  }
  if ((long)param_2 - (long)puVar12 <= (long)puVar12 - (long)param_1) {
    FUN_001dc980(puVar12 + 2,param_2,param_3);
    param_2 = puVar12;
    goto LAB_001dc9b0;
  }
  FUN_001dc980(param_1,puVar12,param_3);
  puVar8 = puVar12 + 2;
  goto LAB_001dc9bc;
LAB_001dcd38:
  if (puVar8 == param_2) {
switchD_001dcc68_caseD_0:
    FUN_001ce1c4();
    return;
  }
  uVar3 = FUN_001dd2f8(param_3,puVar8);
  if ((uVar3 & 1) != 0) {
    uStack_68 = puVar8[1];
    local_70 = *puVar8;
    lVar7 = lVar5;
    do {
      lVar9 = lVar7;
      *(undefined8 *)((long)param_1 + lVar9 + 0x38) = *(undefined8 *)((long)param_1 + lVar9 + 0x28);
      *(undefined8 *)((long)param_1 + lVar9 + 0x30) = *(undefined8 *)((long)param_1 + lVar9 + 0x20);
      if (lVar9 == -0x20) {
        puVar6 = param_1;
        goto LAB_001dcd98;
      }
      uVar3 = FUN_001dcdb0(param_3,&local_70,(long)param_1 + lVar9 + 0x10);
      lVar7 = lVar9 + -0x10;
    } while ((uVar3 & 1) != 0);
    puVar6 = (undefined8 *)((long)param_1 + lVar9 + 0x20);
LAB_001dcd98:
    puVar6[1] = uStack_68;
    *puVar6 = local_70;
  }
  puVar8 = puVar8 + 2;
  lVar5 = lVar5 + 0x10;
  goto LAB_001dcd38;
LAB_001dcba4:
  if (param_2 == puVar12) goto switchD_001dcc68_caseD_0;
  uVar3 = FUN_001dcdb0(param_3,param_1,puVar12 + -2);
  if ((uVar3 & 1) != 0) goto LAB_001dcbc8;
  puVar12 = puVar12 + 2;
  goto LAB_001dcba4;
LAB_001dcbc8:
  uStack_68 = puVar12[-1];
  local_70 = puVar12[-2];
  uVar15 = *puVar6;
  puVar12[-1] = param_2[-1];
  puVar12[-2] = uVar15;
  param_2[-1] = uStack_68;
  *puVar6 = local_70;
LAB_001dcbe0:
  if (puVar12 == puVar6) goto switchD_001dcc68_caseD_0;
  puVar10 = puVar6;
  while( true ) {
    puVar8 = puVar12 + -2;
    do {
      puVar12 = puVar8;
      puVar8 = puVar12 + 2;
      uVar3 = FUN_001dd2f8(param_3,param_1);
    } while ((uVar3 & 1) == 0);
    puVar12 = puVar12 + 4;
    do {
      puVar10 = puVar10 + -2;
      uVar3 = FUN_001dcdb0(param_3,param_1,puVar10);
    } while ((uVar3 & 1) != 0);
    if (puVar10 <= puVar8) break;
    FUN_001dd328();
  }
  goto LAB_001dc9bc;
LAB_001dcc48:
  param_2 = puVar12;
  if ((uVar3 & 1) != 0) goto switchD_001dcc68_caseD_0;
  goto LAB_001dc9b0;
}


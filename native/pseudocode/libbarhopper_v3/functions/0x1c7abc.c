// rea decompile_all
// name: FUN_001c7abc
// address: 0x1c7abc
// body: available
// range: 0x1c7abc-0x1c7ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c7dc0 to 0x1c7f3c FUN_001c7f3c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7de0 to 0x1c7f8c FUN_001c7f8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7e04 to 0x1c8040 FUN_001c8040 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7e2c to 0x1c80c0 FUN_001c80c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c7abc(ulong param_1,ulong param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auStack_c0 [96];
  
LAB_001c7af0:
  uVar6 = param_2 - 0x60;
  uVar5 = param_1;
LAB_001c7afc:
  param_1 = uVar5;
  uVar5 = param_2 - param_1;
  switch((long)uVar5 / 0x60) {
  case 0:
  case 1:
    goto switchD_001c7d84_caseD_0;
  case 2:
    uVar5 = FUN_001c7ed0(param_3,uVar6,param_1);
    if ((uVar5 & 1) != 0) {
      FUN_001c8684(param_1,uVar6);
      FUN_001c7f3c();
      return;
    }
    goto switchD_001c7d84_caseD_0;
  case 3:
    FUN_001c8684(param_1,param_1 + 0x60,uVar6,param_3);
    FUN_001c7f8c();
    return;
  case 4:
    FUN_001c8684(param_1,param_1 + 0x60,param_1 + 0xc0,uVar6,param_3);
    FUN_001c8040();
    return;
  case 5:
    FUN_001c8684(param_1,param_1 + 0x60,param_1 + 0xc0,param_1 + 0x120,uVar6,param_3);
    FUN_001c80c0();
    return;
  }
  if ((long)uVar5 < 0x2a0) {
    FUN_001c7f8c(param_1,param_1 + 0x60,param_1 + 0xc0,param_3);
    lVar9 = 0;
    uVar5 = param_1 + 0x120;
    goto LAB_001c7e50;
  }
  if ((long)uVar5 < 0x176a1) {
    uVar7 = param_1 + (ulong)((uint)uVar5 / 0xc0) * 0x60;
    iVar2 = FUN_001c7f8c(param_1,uVar7,uVar6,param_3);
  }
  else {
    uVar7 = param_1 + (uVar5 / 0xc0) * 0x60;
    iVar2 = FUN_001c80c0(param_1,param_1 + (uVar5 / 0x180) * 0x60,uVar7,
                         uVar7 + (uVar5 / 0x180) * 0x60,uVar6,param_3);
  }
  uVar5 = FUN_001c869c(param_3,param_1);
  if ((uVar5 & 1) == 0) {
    uVar5 = param_2 - 0xc0;
    do {
      uVar10 = uVar5;
      if (param_1 == uVar10) {
        uVar5 = FUN_001c7ed0(param_3,param_1,uVar6);
        if ((uVar5 & 1) == 0) {
          uVar7 = param_1 + 0xc0;
          goto LAB_001c7cdc;
        }
        uVar7 = param_1 + 0x60;
        goto LAB_001c7d04;
      }
      uVar3 = FUN_001c869c(param_3,uVar10);
      uVar5 = uVar10 - 0x60;
    } while ((uVar3 & 1) == 0);
    FUN_001c7f3c(param_1,uVar10);
    iVar2 = iVar2 + 1;
  }
  else {
    uVar10 = uVar6;
  }
  uVar3 = param_1 + 0x60;
  uVar5 = uVar3;
  if (uVar3 < uVar10) {
    while( true ) {
      uVar3 = uVar5 - 0x60;
      do {
        uVar5 = uVar3;
        uVar3 = uVar5 + 0x60;
        uVar4 = FUN_001c869c(param_3,uVar3);
      } while ((uVar4 & 1) != 0);
      uVar5 = uVar5 + 0xc0;
      do {
        uVar10 = uVar10 - 0x60;
        uVar4 = FUN_001c869c(param_3,uVar10);
      } while ((uVar4 & 1) == 0);
      if (uVar10 < uVar3) break;
      FUN_001c7f3c(uVar3,uVar10);
      iVar2 = iVar2 + 1;
      uVar4 = uVar10;
      if (uVar7 != uVar3) {
        uVar4 = uVar7;
      }
      uVar7 = uVar4;
    }
  }
  if ((uVar3 != uVar7) && (uVar5 = FUN_001c7ed0(param_3,uVar7,uVar3), (uVar5 & 1) != 0)) {
    FUN_001c7f3c(uVar3,uVar7);
    iVar2 = iVar2 + 1;
  }
  if (iVar2 == 0) {
    uVar7 = FUN_001c816c(param_1,uVar3,param_3);
    uVar5 = FUN_001c816c(uVar3 + 0x60,param_2,param_3);
    if ((uVar5 & 1) != 0) goto LAB_001c7d64;
    uVar5 = uVar3 + 0x60;
    if ((uVar7 & 1) != 0) goto LAB_001c7afc;
  }
  if ((long)(param_2 - uVar3) / 0x60 <= (long)(uVar3 - param_1) / 0x60) {
    FUN_001c7abc(uVar3 + 0x60,param_2,param_3);
    param_2 = uVar3;
    goto LAB_001c7af0;
  }
  FUN_001c7abc(param_1,uVar3,param_3);
  uVar5 = uVar3 + 0x60;
  goto LAB_001c7afc;
LAB_001c7e50:
  if (uVar5 == param_2) {
switchD_001c7d84_caseD_0:
    FUN_001c8684();
    return;
  }
  uVar6 = FUN_001c869c(param_3,uVar5);
  if ((uVar6 & 1) != 0) {
    FUN_001c8720();
    lVar8 = lVar9;
    do {
      lVar1 = param_1 + lVar8;
      FUN_001c7a64(lVar1 + 0x120,lVar1 + 0xc0);
      if (lVar8 == -0xc0) {
        uVar6 = param_1;
        goto LAB_001c7eb0;
      }
      uVar6 = FUN_001c7ed0(param_3,auStack_c0,lVar1 + 0x60);
      lVar8 = lVar8 + -0x60;
    } while ((uVar6 & 1) != 0);
    uVar6 = param_1 + lVar8 + 0x120;
LAB_001c7eb0:
    FUN_001c7a64(uVar6,auStack_c0);
    FUN_001c167c(auStack_c0);
  }
  uVar5 = uVar5 + 0x60;
  lVar9 = lVar9 + 0x60;
  goto LAB_001c7e50;
LAB_001c7cdc:
  if (param_2 == uVar7) goto switchD_001c7d84_caseD_0;
  uVar5 = FUN_001c86b0();
  if ((uVar5 & 1) != 0) goto LAB_001c7cf8;
  uVar7 = uVar7 + 0x60;
  goto LAB_001c7cdc;
LAB_001c7cf8:
  FUN_001c7f3c(uVar7 - 0x60,uVar6);
LAB_001c7d04:
  if (uVar7 == uVar6) goto switchD_001c7d84_caseD_0;
  uVar10 = uVar6;
  while( true ) {
    do {
      uVar5 = uVar7;
      uVar3 = FUN_001c869c(param_3,param_1);
      uVar7 = uVar5 + 0x60;
    } while ((uVar3 & 1) == 0);
    do {
      uVar10 = uVar10 - 0x60;
      uVar3 = FUN_001c86b0();
    } while ((uVar3 & 1) != 0);
    if (uVar10 <= uVar5) break;
    FUN_001c7f3c(uVar5,uVar10);
  }
  goto LAB_001c7afc;
LAB_001c7d64:
  param_2 = uVar3;
  if ((uVar7 & 1) != 0) goto switchD_001c7d84_caseD_0;
  goto LAB_001c7af0;
}


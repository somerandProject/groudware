// rea decompile_all
// name: FUN_00222614
// address: 0x222614
// body: available
// range: 0x222614-0x222a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x222914 to 0x1c0d1c FUN_001c0d1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22296c to 0x222a88 FUN_00222a88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x222990 to 0x222b64 FUN_00222b64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2229b8 to 0x222bd8 FUN_00222bd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00222614(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long extraout_x8;
  undefined8 uVar7;
  undefined8 *unaff_x20;
  undefined8 *unaff_x21;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar14;
  undefined8 *puVar13;
  undefined1 auVar15 [16];
  undefined8 local_70;
  undefined4 local_68;
  
  uVar5 = FUN_0022905c();
LAB_00222640:
  puVar8 = (undefined8 *)((long)unaff_x20 - 0xc);
  puVar9 = unaff_x21;
LAB_0022264c:
  unaff_x21 = puVar9;
  uVar6 = (long)unaff_x20 - (long)unaff_x21;
  switch((long)uVar6 / 0xc) {
  case 0:
  case 1:
    goto switchD_00222908_caseD_0;
  case 2:
    uVar5 = FUN_00222a44(param_3,puVar8,unaff_x21);
    if ((uVar5 & 1) != 0) {
      uVar7 = *unaff_x21;
      *unaff_x21 = *(undefined8 *)((long)unaff_x20 - 0xc);
      *(undefined8 *)((long)unaff_x20 - 0xc) = uVar7;
      uVar2 = *(undefined4 *)(unaff_x21 + 1);
      *(undefined4 *)(unaff_x21 + 1) = *(undefined4 *)((long)unaff_x20 - 4);
      *(undefined4 *)((long)unaff_x20 - 4) = uVar2;
    }
    goto switchD_00222908_caseD_0;
  case 3:
    FUN_001ce1c4(unaff_x21,(long)unaff_x21 + 0xc,puVar8,param_3);
    FUN_00222a88();
    return;
  case 4:
    FUN_001ce1c4(unaff_x21,(long)unaff_x21 + 0xc,unaff_x21 + 3,puVar8,param_3);
    FUN_00222b64();
    return;
  case 5:
    FUN_001ce1c4(unaff_x21,(long)unaff_x21 + 0xc,unaff_x21 + 3,(long)unaff_x21 + 0x24,puVar8,param_3
                );
    FUN_00222bd8();
    return;
  }
  if ((long)uVar6 < 0x54) {
    FUN_002292b8(uVar5,(long)unaff_x21 + 0xc);
    FUN_00222a88();
    puVar9 = (undefined8 *)((long)unaff_x21 + 0x24);
    puVar8 = unaff_x21 + 3;
    goto LAB_002229d4;
  }
  if ((long)uVar6 < 0x2ed5) {
    uVar5 = (ulong)(((uint)uVar6 & 0xffff) / 0x18);
    FUN_00228fa4();
    iVar4 = FUN_00222a88();
  }
  else {
    uVar5 = uVar6 / 0x18;
    FUN_00228f58((uVar6 / 0x30) * 3);
    iVar4 = FUN_00222bd8();
  }
  puVar9 = (undefined8 *)((long)unaff_x21 + uVar5 * 0xc);
  uVar5 = FUN_00229150(param_3,unaff_x21);
  if ((uVar5 & 1) == 0) {
    puVar12 = unaff_x20 + -3;
    do {
      puVar13 = puVar12;
      if (unaff_x21 == puVar13) {
        auVar15 = FUN_00222a44(param_3,unaff_x21,puVar8);
        if ((auVar15._0_8_ & 1) == 0) {
          puVar12 = unaff_x21 + 3;
          goto LAB_00222834;
        }
        puVar12 = (undefined8 *)((long)unaff_x21 + 0xc);
        goto LAB_00222868;
      }
      uVar5 = FUN_00229150(param_3,puVar13);
      puVar12 = (undefined8 *)((long)puVar13 - 0xc);
    } while ((uVar5 & 1) == 0);
    uVar7 = *unaff_x21;
    iVar4 = iVar4 + 1;
    *unaff_x21 = *puVar13;
    *puVar13 = uVar7;
    uVar2 = *(undefined4 *)(unaff_x21 + 1);
    *(undefined4 *)(unaff_x21 + 1) = *(undefined4 *)(puVar13 + 1);
    *(undefined4 *)(puVar13 + 1) = uVar2;
  }
  else {
    puVar13 = puVar8;
  }
  puVar12 = (undefined8 *)((long)unaff_x21 + 0xc);
  puVar11 = puVar12;
  if (puVar12 < puVar13) {
    while( true ) {
      puVar12 = (undefined8 *)((long)puVar11 - 0xc);
      do {
        puVar10 = puVar12;
        puVar12 = (undefined8 *)((long)puVar10 + 0xc);
        uVar5 = FUN_00229150(param_3,puVar12);
      } while ((uVar5 & 1) != 0);
      puVar11 = puVar10 + 3;
      do {
        puVar14 = puVar13;
        puVar13 = (undefined8 *)((long)puVar14 + -0xc);
        uVar5 = FUN_00229150(param_3,puVar13);
      } while ((uVar5 & 1) == 0);
      if (puVar13 < puVar12) break;
      uVar7 = *puVar12;
      iVar4 = iVar4 + 1;
      *puVar12 = *puVar13;
      *puVar13 = uVar7;
      uVar2 = *(undefined4 *)((long)puVar10 + 0x14);
      puVar1 = puVar13;
      if (puVar9 != puVar12) {
        puVar1 = puVar9;
      }
      *(undefined4 *)((long)puVar10 + 0x14) = *(undefined4 *)((long)puVar14 + -4);
      *(undefined4 *)((long)puVar14 + -4) = uVar2;
      puVar9 = puVar1;
    }
  }
  if ((puVar12 != puVar9) && (uVar5 = FUN_00222a44(param_3,puVar9,puVar12), (uVar5 & 1) != 0)) {
    uVar7 = *puVar12;
    iVar4 = iVar4 + 1;
    *puVar12 = *puVar9;
    *puVar9 = uVar7;
    uVar2 = *(undefined4 *)(puVar12 + 1);
    *(undefined4 *)(puVar12 + 1) = *(undefined4 *)(puVar9 + 1);
    *(undefined4 *)(puVar9 + 1) = uVar2;
  }
  if (iVar4 == 0) {
    FUN_002291e4();
    uVar6 = FUN_00222c80();
    FUN_001dd3b0((undefined8 *)((long)puVar12 + 0xcU));
    uVar5 = FUN_00222c80();
    if ((uVar5 & 1) != 0) goto LAB_002228e8;
    puVar9 = (undefined8 *)((long)puVar12 + 0xcU);
    if ((uVar6 & 1) != 0) goto LAB_0022264c;
  }
  if (((long)unaff_x20 - (long)puVar12) / 0xc <= ((long)puVar12 - (long)unaff_x21) / 0xc) {
    FUN_001dd3b0((long)puVar12 + 0xc);
    uVar5 = FUN_00222614();
    unaff_x20 = puVar12;
    goto LAB_00222640;
  }
  FUN_002291e4();
  uVar5 = FUN_00222614();
  puVar9 = (undefined8 *)((long)puVar12 + 0xc);
  goto LAB_0022264c;
LAB_002229d4:
  puVar12 = puVar9;
  uVar3 = puVar12 == unaff_x20;
  if ((bool)uVar3) {
switchD_00222908_caseD_0:
    FUN_001ce1c4();
    FUN_001c0d1c();
    return;
  }
  uVar5 = FUN_00229150(param_3,puVar12);
  if ((uVar5 & 1) != 0) {
    FUN_00229314();
    do {
      FUN_00229278((long)unaff_x21 + (long)puVar8);
      if ((bool)uVar3) {
        puVar9 = unaff_x21;
        goto LAB_00222a24;
      }
      uVar5 = FUN_00222a44(param_3,&local_70,extraout_x8 + 0xc);
      puVar8 = (undefined8 *)((long)puVar8 - 0xc);
    } while ((uVar5 & 1) != 0);
    puVar9 = (undefined8 *)((long)unaff_x21 + (long)puVar8 + 0x24);
LAB_00222a24:
    *puVar9 = local_70;
    *(undefined4 *)(puVar9 + 1) = local_68;
  }
  puVar9 = (undefined8 *)((long)puVar12 + 0xc);
  puVar8 = puVar12;
  goto LAB_002229d4;
LAB_00222834:
  if (unaff_x20 == puVar12) goto switchD_00222908_caseD_0;
  FUN_00214110(auVar15._0_8_,auVar15._8_8_,(long)puVar12 - 0xc);
  auVar15 = FUN_00222a44();
  if ((auVar15._0_8_ & 1) != 0) goto LAB_00222854;
  puVar12 = (undefined8 *)((long)puVar12 + 0xc);
  goto LAB_00222834;
LAB_00222854:
  uVar7 = *(undefined8 *)((long)puVar12 - 0xc);
  *(undefined8 *)((long)puVar12 - 0xc) = *(undefined8 *)((long)unaff_x20 - 0xc);
  *(undefined8 *)((long)unaff_x20 - 0xc) = uVar7;
  FUN_002293a0();
LAB_00222868:
  if (puVar12 == puVar8) goto switchD_00222908_caseD_0;
  puVar13 = puVar8;
  while( true ) {
    puVar9 = (undefined8 *)((long)puVar12 - 0xc);
    do {
      puVar11 = puVar9;
      puVar9 = (undefined8 *)((long)puVar11 + 0xc);
      uVar5 = FUN_00229150(param_3,unaff_x21);
    } while ((uVar5 & 1) == 0);
    puVar12 = puVar11 + 3;
    do {
      puVar10 = puVar13;
      puVar13 = (undefined8 *)((long)puVar10 - 0xc);
      uVar5 = FUN_00222a44(param_3,unaff_x21,puVar13);
    } while ((uVar5 & 1) != 0);
    if (puVar13 <= puVar9) break;
    uVar7 = *puVar9;
    *puVar9 = *puVar13;
    *puVar13 = uVar7;
    uVar2 = *(undefined4 *)((long)puVar11 + 0x14);
    *(undefined4 *)((long)puVar11 + 0x14) = *(undefined4 *)((long)puVar10 - 4);
    *(undefined4 *)((long)puVar10 - 4) = uVar2;
  }
  goto LAB_0022264c;
LAB_002228e8:
  unaff_x20 = puVar12;
  if ((uVar6 & 1) != 0) goto switchD_00222908_caseD_0;
  goto LAB_00222640;
}


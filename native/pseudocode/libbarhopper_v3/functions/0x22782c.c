// rea decompile_all
// name: FUN_0022782c
// address: 0x22782c
// body: available
// range: 0x22782c-0x227c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x227b20 to 0x1c0d1c FUN_001c0d1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x227b78 to 0x227c94 FUN_00227c94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x227b9c to 0x227d70 FUN_00227d70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x227bc4 to 0x227ddc FUN_00227ddc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022782c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *unaff_x20;
  undefined8 *unaff_x21;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined1 auVar17 [16];
  undefined4 local_68;
  undefined4 uStack_64;
  
  uVar4 = FUN_0022905c();
LAB_00227858:
  puVar8 = unaff_x20 + -1;
  puVar10 = unaff_x21;
LAB_00227864:
  unaff_x21 = puVar10;
  lVar9 = (long)unaff_x20 - (long)unaff_x21;
  lVar6 = lVar9 >> 3;
  switch(lVar6) {
  case 0:
  case 1:
    goto switchD_00227b14_caseD_0;
  case 2:
    uVar4 = FUN_00227c5c(param_3,puVar8,unaff_x21);
    if ((uVar4 & 1) != 0) {
      uVar2 = *(undefined4 *)unaff_x21;
      *(undefined4 *)unaff_x21 = *(undefined4 *)(unaff_x20 + -1);
      *(undefined4 *)(unaff_x20 + -1) = uVar2;
      uVar2 = *(undefined4 *)((long)unaff_x21 + 4);
      *(undefined4 *)((long)unaff_x21 + 4) = *(undefined4 *)((long)unaff_x20 - 4);
      *(undefined4 *)((long)unaff_x20 - 4) = uVar2;
    }
    goto switchD_00227b14_caseD_0;
  case 3:
    FUN_001ce1c4(unaff_x21,unaff_x21 + 1,puVar8,param_3);
    FUN_00227c94();
    return;
  case 4:
    FUN_001ce1c4(unaff_x21,unaff_x21 + 1,unaff_x21 + 2,puVar8,param_3);
    FUN_00227d70();
    return;
  case 5:
    FUN_001ce1c4(unaff_x21,unaff_x21 + 1,unaff_x21 + 2,unaff_x21 + 3,puVar8,param_3);
    FUN_00227ddc();
    return;
  }
  if (lVar9 < 0x38) {
    FUN_002292b8(uVar4,unaff_x21 + 1);
    FUN_00227c94();
    lVar6 = 0;
    puVar10 = unaff_x21 + 3;
    goto LAB_00227be0;
  }
  puVar10 = unaff_x21 + lVar6 / 2;
  if (lVar9 < 0x1f39) {
    FUN_00228fa4();
    iVar3 = FUN_00227c94();
  }
  else {
    iVar3 = FUN_00227ddc(unaff_x21,unaff_x21 + lVar6 / 4,puVar10,puVar10 + lVar6 / 4,puVar8,param_3)
    ;
  }
  uVar4 = FUN_00229158(param_3,unaff_x21);
  if ((uVar4 & 1) == 0) {
    puVar15 = unaff_x20 + -2;
    do {
      puVar12 = puVar15;
      if (unaff_x21 == puVar12) {
        auVar17 = FUN_00227c5c(param_3,unaff_x21,puVar8);
        if ((auVar17._0_8_ & 1) == 0) {
          puVar15 = unaff_x21 + 2;
          goto LAB_00227a40;
        }
        puVar15 = unaff_x21 + 1;
        goto LAB_00227a74;
      }
      uVar4 = FUN_00229158(param_3,puVar12);
      puVar15 = puVar12 + -1;
    } while ((uVar4 & 1) == 0);
    uVar2 = *(undefined4 *)unaff_x21;
    iVar3 = iVar3 + 1;
    *(undefined4 *)unaff_x21 = *(undefined4 *)puVar12;
    *(undefined4 *)puVar12 = uVar2;
    uVar2 = *(undefined4 *)((long)unaff_x21 + 4);
    *(undefined4 *)((long)unaff_x21 + 4) = *(undefined4 *)((long)puVar12 + 4);
    *(undefined4 *)((long)puVar12 + 4) = uVar2;
  }
  else {
    puVar12 = puVar8;
  }
  puVar15 = unaff_x21 + 1;
  puVar14 = puVar15;
  if (puVar15 < puVar12) {
    while( true ) {
      puVar15 = puVar14 + -1;
      do {
        puVar13 = puVar15;
        puVar15 = puVar13 + 1;
        uVar4 = FUN_00229158(param_3,puVar15);
      } while ((uVar4 & 1) != 0);
      puVar14 = puVar13 + 2;
      do {
        puVar16 = puVar12;
        puVar12 = puVar16 + -1;
        uVar4 = FUN_00229158(param_3,puVar12);
      } while ((uVar4 & 1) == 0);
      if (puVar12 < puVar15) break;
      uVar2 = *(undefined4 *)puVar15;
      iVar3 = iVar3 + 1;
      *(undefined4 *)puVar15 = *(undefined4 *)puVar12;
      *(undefined4 *)puVar12 = uVar2;
      uVar2 = *(undefined4 *)((long)puVar13 + 0xc);
      puVar1 = puVar12;
      if (puVar10 != puVar15) {
        puVar1 = puVar10;
      }
      *(undefined4 *)((long)puVar13 + 0xc) = *(undefined4 *)((long)puVar16 + -4);
      *(undefined4 *)((long)puVar16 + -4) = uVar2;
      puVar10 = puVar1;
    }
  }
  if ((puVar15 != puVar10) && (uVar4 = FUN_00227c5c(param_3,puVar10,puVar15), (uVar4 & 1) != 0)) {
    uVar2 = *(undefined4 *)puVar15;
    iVar3 = iVar3 + 1;
    *(undefined4 *)puVar15 = *(undefined4 *)puVar10;
    *(undefined4 *)puVar10 = uVar2;
    uVar2 = *(undefined4 *)((long)puVar15 + 4);
    *(undefined4 *)((long)puVar15 + 4) = *(undefined4 *)((long)puVar10 + 4);
    *(undefined4 *)((long)puVar10 + 4) = uVar2;
  }
  if (iVar3 == 0) {
    FUN_002291e4();
    uVar5 = FUN_00227e7c();
    FUN_001dd3b0(puVar15 + 1);
    uVar4 = FUN_00227e7c();
    if ((uVar4 & 1) != 0) goto LAB_00227af4;
    puVar10 = puVar15 + 1;
    if ((uVar5 & 1) != 0) goto LAB_00227864;
  }
  if ((long)unaff_x20 - (long)puVar15 <= (long)puVar15 - (long)unaff_x21) {
    FUN_001dd3b0(puVar15 + 1);
    uVar4 = FUN_0022782c();
    unaff_x20 = puVar15;
    goto LAB_00227858;
  }
  FUN_002291e4();
  uVar4 = FUN_0022782c();
  puVar10 = puVar15 + 1;
  goto LAB_00227864;
LAB_00227be0:
  if (puVar10 == unaff_x20) {
switchD_00227b14_caseD_0:
    FUN_001ce1c4();
    FUN_001c0d1c();
    return;
  }
  auVar17 = FUN_00229158(param_3,puVar10);
  if ((auVar17._0_8_ & 1) != 0) {
    uVar7 = *puVar10;
    lVar9 = lVar6;
    do {
      lVar11 = lVar9;
      *(undefined4 *)((long)unaff_x21 + lVar11 + 0x18) =
           *(undefined4 *)((long)unaff_x21 + lVar11 + 0x10);
      *(undefined4 *)((long)unaff_x21 + lVar11 + 0x1c) =
           *(undefined4 *)((long)unaff_x21 + lVar11 + 0x14);
      if (lVar11 == -0x10) {
        puVar8 = unaff_x21;
        goto LAB_00227c3c;
      }
      FUN_00229420(auVar17._0_8_,auVar17._8_8_,(long)unaff_x21 + lVar11 + 8);
      auVar17 = FUN_00227c5c();
      lVar9 = lVar11 + -8;
    } while ((auVar17._0_8_ & 1) != 0);
    puVar8 = (undefined8 *)((long)unaff_x21 + lVar11 + 0x10);
LAB_00227c3c:
    local_68 = (undefined4)uVar7;
    *(undefined4 *)puVar8 = local_68;
    uStack_64 = (undefined4)((ulong)uVar7 >> 0x20);
    *(undefined4 *)((long)puVar8 + 4) = uStack_64;
  }
  puVar10 = puVar10 + 1;
  lVar6 = lVar6 + 8;
  goto LAB_00227be0;
LAB_00227a40:
  if (unaff_x20 == puVar15) goto switchD_00227b14_caseD_0;
  FUN_00214110(auVar17._0_8_,auVar17._8_8_,puVar15 + -1);
  auVar17 = FUN_00227c5c();
  if ((auVar17._0_8_ & 1) != 0) goto LAB_00227a60;
  puVar15 = puVar15 + 1;
  goto LAB_00227a40;
LAB_00227a60:
  uVar2 = *(undefined4 *)(puVar15 + -1);
  *(undefined4 *)(puVar15 + -1) = *(undefined4 *)(unaff_x20 + -1);
  *(undefined4 *)(unaff_x20 + -1) = uVar2;
  FUN_002293a0();
LAB_00227a74:
  if (puVar15 == puVar8) goto switchD_00227b14_caseD_0;
  puVar12 = puVar8;
  while( true ) {
    puVar10 = puVar15 + -1;
    do {
      puVar14 = puVar10;
      puVar10 = puVar14 + 1;
      uVar4 = FUN_00229158(param_3,unaff_x21);
    } while ((uVar4 & 1) == 0);
    puVar15 = puVar14 + 2;
    do {
      puVar13 = puVar12;
      puVar12 = puVar13 + -1;
      uVar4 = FUN_00227c5c(param_3,unaff_x21,puVar12);
    } while ((uVar4 & 1) != 0);
    if (puVar12 <= puVar10) break;
    uVar2 = *(undefined4 *)puVar10;
    *(undefined4 *)puVar10 = *(undefined4 *)puVar12;
    *(undefined4 *)puVar12 = uVar2;
    uVar2 = *(undefined4 *)((long)puVar14 + 0xc);
    *(undefined4 *)((long)puVar14 + 0xc) = *(undefined4 *)((long)puVar13 - 4);
    *(undefined4 *)((long)puVar13 - 4) = uVar2;
  }
  goto LAB_00227864;
LAB_00227af4:
  unaff_x20 = puVar15;
  if ((uVar5 & 1) != 0) goto switchD_00227b14_caseD_0;
  goto LAB_00227858;
}


// rea decompile_all
// name: FUN_00228814
// address: 0x228814
// body: available
// range: 0x228814-0x228a8f inclusive
// range: 0x228b10-0x228b8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x228a8c to 0x1c0d1c FUN_001c0d1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00228814(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined1 in_ZR;
  undefined1 in_CY;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long extraout_x8;
  long lVar9;
  undefined4 *puVar10;
  long extraout_x9;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  long lVar15;
  undefined4 *puVar16;
  
LAB_0022883c:
  puVar10 = param_2 + -1;
LAB_0022884c:
  uVar6 = FUN_00213d74();
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00228a80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ulong)(byte)(&DAT_001430bd)[extraout_x8] * 4 + 0x228a84))();
    return;
  }
  if (extraout_x9 < 0x7c) {
    FUN_002292b8(uVar6,param_1 + 1);
    FUN_00228bc0();
    lVar15 = 0xc;
    puVar10 = param_1 + 2;
    puVar14 = param_1 + 3;
    goto LAB_00228b28;
  }
  puVar14 = param_1 + extraout_x8 / 2;
  if (extraout_x9 < 0xf9d) {
    FUN_00228fa4();
    iVar5 = FUN_00228bc0();
  }
  else {
    FUN_00228f58(extraout_x8 / 4);
    iVar5 = FUN_00228d10();
  }
  uVar2 = *param_1;
  uVar7 = FUN_002291bc(param_3);
  if ((uVar7 & 1) == 0) {
    puVar12 = param_2 + -2;
    do {
      puVar16 = puVar12;
      if (param_1 == puVar16) {
        uVar13 = *puVar10;
        uVar7 = FUN_00228b8c(param_3,uVar2,uVar13);
        if ((uVar7 & 1) == 0) {
          puVar14 = param_1 + 2;
          goto LAB_002289d8;
        }
        puVar14 = param_1 + 1;
        goto LAB_002289fc;
      }
      uVar13 = *puVar16;
      uVar7 = FUN_002292e4();
      puVar12 = puVar16 + -1;
    } while ((uVar7 & 1) == 0);
    *param_1 = uVar13;
    *puVar16 = uVar2;
    iVar5 = iVar5 + 1;
  }
  else {
    puVar16 = puVar10;
  }
  puVar12 = param_1 + 1;
  puVar11 = puVar12;
  if (puVar12 < puVar16) {
    while( true ) {
      uVar2 = *puVar14;
      puVar12 = puVar11 + -1;
      do {
        puVar11 = puVar12;
        puVar12 = puVar11 + 1;
        uVar13 = *puVar12;
        uVar7 = FUN_002292e4();
      } while ((uVar7 & 1) != 0);
      puVar11 = puVar11 + 2;
      do {
        puVar16 = puVar16 + -1;
        uVar3 = *puVar16;
        uVar7 = FUN_00228b8c(param_3,uVar3,uVar2);
      } while ((uVar7 & 1) == 0);
      if (puVar16 < puVar12) break;
      *puVar12 = uVar3;
      *puVar16 = uVar13;
      iVar5 = iVar5 + 1;
      puVar1 = puVar16;
      if (puVar14 != puVar12) {
        puVar1 = puVar14;
      }
      puVar14 = puVar1;
    }
  }
  in_CY = puVar14 <= puVar12;
  in_ZR = puVar12 == puVar14;
  if (!(bool)in_ZR) {
    uVar2 = *puVar14;
    uVar13 = *puVar12;
    uVar7 = FUN_00229414(param_3);
    if ((uVar7 & 1) != 0) {
      iVar5 = iVar5 + 1;
      *puVar12 = uVar2;
      *puVar14 = uVar13;
    }
  }
  if (iVar5 == 0) {
    FUN_001dd3b0(param_1);
    uVar7 = FUN_00228da4();
    uVar8 = FUN_00228da4(puVar12 + 1,param_2,param_3);
    if ((uVar8 & 1) != 0) goto LAB_00228a60;
    if ((uVar7 & 1) != 0) goto LAB_0022884c;
  }
  uVar7 = (long)puVar12 - (long)param_1;
  uVar8 = (long)param_2 - (long)puVar12;
  in_CY = uVar8 <= uVar7;
  in_ZR = uVar7 == uVar8;
  if ((long)uVar8 <= (long)uVar7) {
    FUN_00228814(puVar12 + 1,param_2,param_3);
    param_2 = puVar12;
    goto LAB_0022883c;
  }
  FUN_001dd3b0(param_1);
  FUN_00228814();
  goto LAB_0022884c;
LAB_00228b28:
  if (puVar14 == param_2) {
LAB_00228a84:
    FUN_001ce1c4();
    FUN_001c0d1c();
    return;
  }
  uVar2 = *puVar14;
  uVar13 = *puVar10;
  uVar7 = FUN_00229070(param_3);
  if ((uVar7 & 1) != 0) {
    lVar9 = lVar15;
    do {
      lVar4 = lVar9 + -4;
      *(undefined4 *)((long)param_1 + lVar9) = uVar13;
      if (lVar4 == 0) {
        puVar10 = param_1;
        goto LAB_00228b78;
      }
      uVar13 = *(undefined4 *)((long)param_1 + lVar9 + -8);
      uVar7 = FUN_00229070(param_3);
      lVar9 = lVar4;
    } while ((uVar7 & 1) != 0);
    puVar10 = (undefined4 *)((long)param_1 + lVar4);
LAB_00228b78:
    *puVar10 = uVar2;
  }
  lVar15 = lVar15 + 4;
  puVar10 = puVar14;
  puVar14 = puVar14 + 1;
  goto LAB_00228b28;
LAB_002289d8:
  if (param_2 == puVar14) goto LAB_00228a84;
  uVar2 = puVar14[-1];
  uVar7 = FUN_002292d4();
  if ((uVar7 & 1) != 0) goto LAB_002289f4;
  puVar14 = puVar14 + 1;
  goto LAB_002289d8;
LAB_002289f4:
  puVar14[-1] = uVar13;
  *puVar10 = uVar2;
LAB_002289fc:
  puVar12 = puVar10;
  if (puVar14 == puVar10) goto LAB_00228a84;
  while( true ) {
    do {
      puVar16 = puVar14;
      uVar2 = *puVar16;
      uVar7 = FUN_002292d4();
      puVar14 = puVar16 + 1;
    } while ((uVar7 & 1) == 0);
    do {
      puVar12 = puVar12 + -1;
      uVar13 = *puVar12;
      uVar7 = FUN_002291bc(param_3);
    } while ((uVar7 & 1) != 0);
    in_ZR = puVar16 == puVar12;
    if (puVar12 <= puVar16) break;
    *puVar16 = uVar13;
    *puVar12 = uVar2;
  }
  in_CY = 1;
  goto LAB_0022884c;
LAB_00228a60:
  param_2 = puVar12;
  if ((uVar7 & 1) != 0) goto LAB_00228a84;
  goto LAB_0022883c;
}


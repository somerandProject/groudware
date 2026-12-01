// rea decompile_all
// name: FUN_00212a34
// address: 0x212a34
// body: available
// range: 0x212a34-0x212ca3 inclusive
// range: 0x212d1c-0x212d9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00212a34(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 uVar4;
  ulong uVar5;
  ulong uVar6;
  long extraout_x8;
  undefined4 *puVar7;
  ulong extraout_x9;
  undefined4 *unaff_x20;
  undefined4 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  undefined4 *puVar14;
  
LAB_00212a5c:
  puVar7 = param_2 + -1;
LAB_00212a68:
  FUN_00213d74();
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00212c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ulong)(&switchD_0043c2f0::switchdataD_00142c46)[extraout_x8] * 4 + 0x212c98))();
    return;
  }
  if ((long)extraout_x9 < 0x7c) {
    FUN_00214140();
    uVar5 = FUN_00212dc0();
    lVar11 = 0;
    puVar7 = param_1 + 2;
    puVar10 = param_1 + 3;
    goto LAB_00212d30;
  }
  uVar4 = 0xf9c < extraout_x9;
  puVar10 = param_1 + extraout_x8 / 2;
  if ((long)extraout_x9 < 0xf9d) {
    FUN_00213890(param_1);
    uVar5 = FUN_00212dc0();
  }
  else {
    FUN_002137a4();
    uVar5 = FUN_00212f10();
  }
  uVar13 = uVar5 & 0xffffffff;
  uVar6 = FUN_00213988(uVar5,*param_1,*puVar10);
  if ((uVar6 & 1) == 0) {
    puVar8 = param_2 + -2;
    do {
      puVar14 = puVar8;
      uVar4 = puVar14 <= param_1;
      if (param_1 == puVar14) {
        puVar10 = param_1 + 1;
        uVar5 = FUN_00213988(uVar6,*param_1,*puVar7);
        if ((uVar5 & 1) != 0) goto LAB_00212c0c;
        puVar10 = param_1 + 2;
        goto LAB_00212bdc;
      }
      uVar6 = FUN_00213988(uVar6,*puVar14,*puVar10);
      puVar8 = puVar14 + -1;
    } while ((uVar6 & 1) == 0);
    uVar2 = *param_1;
    uVar13 = (ulong)((int)uVar5 + 1);
    *param_1 = *puVar14;
    *puVar14 = uVar2;
  }
  else {
    puVar14 = puVar7;
  }
  iVar12 = (int)uVar13;
  uVar5 = FUN_002140b8();
  puVar8 = unaff_x20;
  if (!(bool)uVar4) {
    while( true ) {
      iVar12 = (int)uVar13;
      unaff_x20 = puVar8 + -1;
      do {
        puVar8 = unaff_x20;
        unaff_x20 = puVar8 + 1;
        uVar5 = FUN_00213988(uVar5,*unaff_x20,*puVar10);
      } while ((uVar5 & 1) != 0);
      puVar8 = puVar8 + 2;
      do {
        puVar14 = puVar14 + -1;
        uVar5 = FUN_00213988(uVar5,*puVar14,*puVar10);
      } while ((uVar5 & 1) == 0);
      if (puVar14 < unaff_x20) break;
      uVar2 = *unaff_x20;
      uVar13 = (ulong)(iVar12 + 1);
      *unaff_x20 = *puVar14;
      *puVar14 = uVar2;
      puVar1 = puVar14;
      if (puVar10 != unaff_x20) {
        puVar1 = puVar10;
      }
      puVar10 = puVar1;
    }
  }
  in_CY = puVar10 <= unaff_x20;
  in_ZR = unaff_x20 == puVar10;
  if ((!(bool)in_ZR) && (uVar5 = FUN_00213988(uVar5,*puVar10,*unaff_x20), (uVar5 & 1) != 0)) {
    uVar2 = *unaff_x20;
    iVar12 = iVar12 + 1;
    *unaff_x20 = *puVar10;
    *puVar10 = uVar2;
  }
  if (iVar12 == 0) {
    FUN_00206ff8();
    uVar5 = FUN_00212fa4();
    uVar6 = FUN_00212fa4(unaff_x20 + 1,param_2,param_3);
    if ((uVar6 & 1) != 0) goto LAB_00212c74;
    if ((uVar5 & 1) != 0) goto LAB_00212a68;
  }
  uVar5 = (long)unaff_x20 - (long)param_1;
  uVar6 = (long)param_2 - (long)unaff_x20;
  in_CY = uVar6 <= uVar5;
  in_ZR = uVar5 == uVar6;
  if ((long)uVar6 <= (long)uVar5) {
    FUN_00212a34(unaff_x20 + 1,param_2,param_3);
    param_2 = unaff_x20;
    goto LAB_00212a5c;
  }
  FUN_00206ff8();
  FUN_00212a34();
  goto LAB_00212a68;
LAB_00212d30:
  if (puVar10 == param_2) {
LAB_00212c98:
    FUN_001c0b54();
    return;
  }
  uVar5 = FUN_00213988(uVar5,*puVar10,*puVar7);
  if ((uVar5 & 1) != 0) {
    uVar2 = *puVar10;
    lVar3 = lVar11;
    do {
      lVar9 = lVar3;
      *(undefined4 *)((long)param_1 + lVar9 + 0xc) = *(undefined4 *)((long)param_1 + lVar9 + 8);
      if (lVar9 == -8) {
        puVar7 = param_1;
        goto LAB_00212d8c;
      }
      uVar5 = FUN_00212da0(param_3,uVar2,*(undefined4 *)((long)param_1 + lVar9 + 4));
      lVar3 = lVar9 + -4;
    } while ((uVar5 & 1) != 0);
    puVar7 = (undefined4 *)((long)param_1 + lVar9 + 8);
LAB_00212d8c:
    *puVar7 = uVar2;
  }
  lVar11 = lVar11 + 4;
  puVar7 = puVar10;
  puVar10 = puVar10 + 1;
  goto LAB_00212d30;
LAB_00212bdc:
  if (param_2 == puVar10) goto LAB_00212c98;
  uVar5 = FUN_00213988(uVar5,*param_1,puVar10[-1]);
  if ((uVar5 & 1) != 0) goto LAB_00212bfc;
  puVar10 = puVar10 + 1;
  goto LAB_00212bdc;
LAB_00212bfc:
  uVar2 = puVar10[-1];
  puVar10[-1] = *puVar7;
  *puVar7 = uVar2;
LAB_00212c0c:
  if (puVar10 == puVar7) goto LAB_00212c98;
  puVar8 = puVar7;
  while( true ) {
    puVar14 = puVar10 + -1;
    do {
      puVar10 = puVar14;
      puVar14 = puVar10 + 1;
      uVar5 = FUN_00213988(uVar5,*param_1,*puVar14);
    } while ((uVar5 & 1) == 0);
    puVar10 = puVar10 + 2;
    do {
      puVar8 = puVar8 + -1;
      uVar5 = FUN_00213988(uVar5,*param_1,*puVar8);
    } while ((uVar5 & 1) != 0);
    in_ZR = puVar14 == puVar8;
    in_CY = 1;
    if (puVar8 <= puVar14) break;
    uVar2 = *puVar14;
    *puVar14 = *puVar8;
    *puVar8 = uVar2;
  }
  goto LAB_00212a68;
LAB_00212c74:
  param_2 = unaff_x20;
  if ((uVar5 & 1) != 0) goto LAB_00212c98;
  goto LAB_00212a5c;
}


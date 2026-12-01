// rea decompile_all
// name: FUN_00226b24
// address: 0x226b24
// body: available
// range: 0x226b24-0x226da3 inclusive
// range: 0x226e28-0x226eab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00226b24(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 in_ZR;
  undefined1 in_CY;
  ulong uVar4;
  ulong uVar5;
  long extraout_x8;
  undefined4 *puVar6;
  long extraout_x9;
  undefined4 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  undefined4 *puVar14;
  
LAB_00226b4c:
  puVar6 = param_2 + -1;
LAB_00226b58:
  FUN_00213d74();
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00226d94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ulong)(byte)(&DAT_001430a5)[extraout_x8] * 4 + 0x226d98))();
    return;
  }
  if (extraout_x9 < 0x7c) {
    FUN_00214140();
    uVar4 = FUN_00226ed8();
    lVar11 = 0;
    puVar6 = param_1 + 2;
    puVar10 = param_1 + 3;
    goto LAB_00226e3c;
  }
  puVar10 = param_1 + extraout_x8 / 2;
  if (extraout_x9 < 0xf9d) {
    FUN_00228fa4();
    uVar4 = FUN_00226ed8();
  }
  else {
    FUN_00228f58(extraout_x8 / 4);
    uVar4 = FUN_0022702c();
  }
  uVar13 = uVar4 & 0xffffffff;
  uVar5 = FUN_00229068(uVar4,*param_1,*puVar10);
  if ((uVar5 & 1) == 0) {
    puVar8 = param_2 + -2;
    do {
      puVar14 = puVar8;
      if (param_1 == puVar14) {
        puVar10 = param_1 + 1;
        uVar4 = FUN_00229068(uVar5,*param_1,*puVar6);
        if ((uVar4 & 1) != 0) goto LAB_00226d0c;
        puVar10 = param_1 + 2;
        goto LAB_00226cdc;
      }
      uVar5 = FUN_00229068(uVar5,*puVar14,*puVar10);
      puVar8 = puVar14 + -1;
    } while ((uVar5 & 1) == 0);
    uVar2 = *param_1;
    uVar13 = (ulong)((int)uVar4 + 1);
    *param_1 = *puVar14;
    *puVar14 = uVar2;
  }
  else {
    puVar14 = puVar6;
  }
  iVar12 = (int)uVar13;
  puVar8 = param_1 + 1;
  puVar7 = puVar8;
  if (puVar8 < puVar14) {
    while( true ) {
      iVar12 = (int)uVar13;
      puVar8 = puVar7 + -1;
      do {
        puVar7 = puVar8;
        puVar8 = puVar7 + 1;
        uVar5 = FUN_00229068(uVar5,*puVar8,*puVar10);
      } while ((uVar5 & 1) != 0);
      puVar7 = puVar7 + 2;
      do {
        puVar14 = puVar14 + -1;
        uVar5 = FUN_00229068(uVar5,*puVar14,*puVar10);
      } while ((uVar5 & 1) == 0);
      if (puVar14 < puVar8) break;
      uVar2 = *puVar8;
      uVar13 = (ulong)(iVar12 + 1);
      *puVar8 = *puVar14;
      *puVar14 = uVar2;
      puVar1 = puVar14;
      if (puVar10 != puVar8) {
        puVar1 = puVar10;
      }
      puVar10 = puVar1;
    }
  }
  in_CY = puVar10 <= puVar8;
  in_ZR = puVar8 == puVar10;
  if ((!(bool)in_ZR) && (uVar4 = FUN_00229068(uVar5,*puVar10,*puVar8), (uVar4 & 1) != 0)) {
    uVar2 = *puVar8;
    iVar12 = iVar12 + 1;
    *puVar8 = *puVar10;
    *puVar10 = uVar2;
  }
  if (iVar12 == 0) {
    FUN_001dd3b0(param_1);
    uVar4 = FUN_002270c8();
    uVar5 = FUN_002270c8(puVar8 + 1,param_2,param_3);
    if ((uVar5 & 1) != 0) goto LAB_00226d74;
    if ((uVar4 & 1) != 0) goto LAB_00226b58;
  }
  uVar4 = (long)puVar8 - (long)param_1;
  uVar5 = (long)param_2 - (long)puVar8;
  in_CY = uVar5 <= uVar4;
  in_ZR = uVar4 == uVar5;
  if ((long)uVar5 <= (long)uVar4) {
    FUN_00226b24(puVar8 + 1,param_2,param_3);
    param_2 = puVar8;
    goto LAB_00226b4c;
  }
  FUN_001dd3b0(param_1);
  FUN_00226b24();
  goto LAB_00226b58;
LAB_00226e3c:
  if (puVar10 == param_2) {
LAB_00226d98:
    FUN_001c0b54();
    return;
  }
  uVar4 = FUN_00229068(uVar4,*puVar10,*puVar6);
  if ((uVar4 & 1) != 0) {
    uVar2 = *puVar10;
    lVar3 = lVar11;
    do {
      lVar9 = lVar3;
      *(undefined4 *)((long)param_1 + lVar9 + 0xc) = *(undefined4 *)((long)param_1 + lVar9 + 8);
      if (lVar9 == -8) {
        puVar6 = param_1;
        goto LAB_00226e98;
      }
      uVar4 = FUN_00226eac(param_3,uVar2,*(undefined4 *)((long)param_1 + lVar9 + 4));
      lVar3 = lVar9 + -4;
    } while ((uVar4 & 1) != 0);
    puVar6 = (undefined4 *)((long)param_1 + lVar9 + 8);
LAB_00226e98:
    *puVar6 = uVar2;
  }
  lVar11 = lVar11 + 4;
  puVar6 = puVar10;
  puVar10 = puVar10 + 1;
  goto LAB_00226e3c;
LAB_00226cdc:
  if (param_2 == puVar10) goto LAB_00226d98;
  uVar4 = FUN_00229068(uVar4,*param_1,puVar10[-1]);
  if ((uVar4 & 1) != 0) goto LAB_00226cfc;
  puVar10 = puVar10 + 1;
  goto LAB_00226cdc;
LAB_00226cfc:
  uVar2 = puVar10[-1];
  puVar10[-1] = *puVar6;
  *puVar6 = uVar2;
LAB_00226d0c:
  if (puVar10 == puVar6) goto LAB_00226d98;
  puVar8 = puVar6;
  while( true ) {
    puVar14 = puVar10 + -1;
    do {
      puVar10 = puVar14;
      puVar14 = puVar10 + 1;
      uVar4 = FUN_00229068(uVar4,*param_1,*puVar14);
    } while ((uVar4 & 1) == 0);
    puVar10 = puVar10 + 2;
    do {
      puVar8 = puVar8 + -1;
      uVar4 = FUN_00229068(uVar4,*param_1,*puVar8);
    } while ((uVar4 & 1) != 0);
    in_ZR = puVar14 == puVar8;
    in_CY = 1;
    if (puVar8 <= puVar14) break;
    uVar2 = *puVar14;
    *puVar14 = *puVar8;
    *puVar8 = uVar2;
  }
  goto LAB_00226b58;
LAB_00226d74:
  param_2 = puVar8;
  if ((uVar4 & 1) != 0) goto LAB_00226d98;
  goto LAB_00226b4c;
}


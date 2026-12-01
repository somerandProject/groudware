// rea decompile_all
// name: FUN_001de9a0
// address: 0x1de9a0
// body: available
// range: 0x1de9a0-0x1defbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001de9a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar6;
  int iVar4;
  uint uVar5;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  uint local_ec;
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [16];
  int local_98;
  undefined1 auStack_90 [24];
  byte local_78;
  char acStack_77 [7];
  ulong local_70;
  ulong local_68;
  
  FUN_001c87a4(auStack_a8,param_1);
  FUN_001aa10c(auStack_c0);
  FUN_001aa10c(auStack_d8);
  uVar13 = (ulong)&local_78 | 1;
  local_ec = 0xffffffff;
  uVar5 = 0;
switchD_001deaac_caseD_5:
  uVar10 = uVar5;
  if ((3 < local_98) && (iVar3 = FUN_001c87c0(auStack_a8,4), iVar3 != 0)) {
    lVar11 = 0;
    do {
      if (lVar11 + 0x10 == 0x60) break;
      piVar1 = (int *)((long)&DAT_00141da4 + lVar11);
      lVar11 = lVar11 + 0x10;
    } while (*piVar1 != iVar3);
    goto LAB_001dea84;
  }
  if (local_98 < 0) goto LAB_001def44;
  FUN_00486a74(param_4 + 2,auStack_d8);
  FUN_00486a74(param_4 + 8,auStack_c0);
  iVar4 = 1;
  *param_4 = 0x100;
  param_4[0x14] = 5;
  goto switchD_001deaac_caseD_6;
LAB_001dea84:
  iVar4 = 0;
  uVar5 = 1;
  switch(iVar3) {
  case 1:
    FUN_001aa10c(&local_78);
    iVar3 = FUN_001df02c();
    while (2 < iVar3) {
      iVar4 = FUN_001c87c0(auStack_a8,10);
      if (((999 < iVar4) || (uVar14 = FUN_001df038(iVar4 / 100), (uVar14 & 1) == 0)) ||
         (uVar14 = FUN_001df038((iVar4 / 10) % 10), (uVar14 & 1) == 0)) goto LAB_001def30;
      uVar14 = FUN_001df038(iVar4 % 10);
      iVar3 = iVar3 + -3;
      if ((uVar14 & 1) == 0) goto LAB_001def30;
    }
    if (iVar3 == 1) {
      uVar14 = FUN_001df05c();
      if ((int)uVar14 < 10) {
LAB_001def00:
        uVar6 = FUN_001df038(uVar14);
        goto LAB_001def04;
      }
    }
    else {
      if (iVar3 != 2) {
LAB_001deebc:
        FUN_001c23e8(auStack_c0,&local_78);
        FUN_001df040();
        goto LAB_001ded34;
      }
      iVar3 = FUN_001c87c0(auStack_a8,7);
      if (iVar3 < 100) {
        uVar14 = FUN_001df04c();
        if ((uVar14 & 1) != 0) {
          uVar14 = (ulong)(uint)(iVar4 + (iVar3 / 10) * -10);
          goto LAB_001def00;
        }
      }
    }
LAB_001def30:
    FUN_001c23e8(auStack_c0,&local_78);
    FUN_001df040();
LAB_001def40:
    FUN_001cb628();
LAB_001def44:
    iVar4 = 0;
    goto switchD_001deaac_caseD_6;
  case 2:
    FUN_001aa10c(&local_78);
    iVar3 = FUN_001df02c();
    uVar14 = (ulong)(local_78 >> 1);
    if ((local_78 & 1) != 0) {
      uVar14 = local_70;
    }
    while (1 < iVar3) {
      iVar4 = FUN_001c87c0(auStack_a8,0xb);
      uVar7 = FUN_001df04c();
      if ((uVar7 & 1) == 0) goto LAB_001def30;
      uVar7 = FUN_001df038((iVar4 / 0x2d) * -0x2d);
      iVar3 = iVar3 + -2;
      if ((uVar7 & 1) == 0) goto LAB_001def30;
    }
    if (iVar3 != 1) {
      if (uVar10 == 0) {
        FUN_001c23e8(auStack_c0,&local_78);
        FUN_001c23e8(auStack_d8,&local_78);
        FUN_001cb628();
        uVar5 = 0;
        goto switchD_001deaac_caseD_5;
      }
LAB_001dedf0:
      uVar14 = (ulong)(int)uVar14;
      uVar7 = uVar14;
      do {
        uVar15 = uVar7 + 1;
        if ((local_78 & 1) == 0) {
          if (local_78 >> 1 <= uVar7) goto LAB_001deebc;
          if (acStack_77[uVar7] == '%') {
            uVar12 = uVar13;
            if (((ulong)(local_78 >> 1) - 1 <= uVar7) ||
               (uVar9 = uVar15, acStack_77[uVar7 + 1] != '%')) goto LAB_001deea8;
LAB_001dee90:
            FUN_004867e0(&local_78,uVar9,1);
          }
        }
        else {
          if (local_70 <= uVar7) goto LAB_001deebc;
          if (*(char *)(local_68 + uVar15 + -1) == '%') {
            uVar12 = local_68;
            if ((uVar7 < local_70 - 1) && (*(char *)(local_68 + uVar15) == '%')) {
              uVar9 = uVar14 + 1;
              goto LAB_001dee90;
            }
LAB_001deea8:
            *(undefined1 *)(uVar12 + uVar15 + -1) = 0x1d;
          }
        }
        uVar14 = uVar14 + 1;
        uVar7 = uVar15;
      } while( true );
    }
    FUN_001c87c0(auStack_a8,6);
    uVar6 = FUN_001df038();
    if ((uVar10 & uVar6) != 0) goto LAB_001dedf0;
LAB_001def04:
    FUN_001c23e8(auStack_c0,&local_78);
    FUN_001c23e8(auStack_d8,&local_78);
    FUN_001cb628();
    uVar5 = uVar10;
    if ((uVar6 & 1) != 0) goto switchD_001deaac_caseD_5;
    goto LAB_001def44;
  case 3:
    FUN_001c87c0(auStack_a8,0x10);
    uVar5 = uVar10;
    goto switchD_001deaac_caseD_5;
  case 4:
    uVar5 = FUN_001df02c();
    FUN_001aa10c(&local_78);
    FUN_001d7538(&local_78,(long)(int)uVar5);
    if (local_98 < (int)(uVar5 * 8)) goto LAB_001def40;
    for (uVar14 = 0; (uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU)) != uVar14; uVar14 = uVar14 + 1) {
      uVar2 = FUN_001cb5f4();
      uVar7 = uVar13;
      if ((local_78 & 1) != 0) {
        uVar7 = local_68;
      }
      *(undefined1 *)(uVar7 + uVar14) = uVar2;
    }
    FUN_001df040();
    if (-1 < (int)local_ec) {
      uVar14 = FUN_001c8c28();
      auVar16 = FUN_001df074(uVar14,uVar14 & 0xffffffff);
      break;
    }
    FUN_001df074(local_ec,param_3);
    FUN_001c8a94();
    goto LAB_001ded20;
  case 5:
  case 9:
    goto switchD_001deaac_caseD_5;
  default:
    goto switchD_001deaac_caseD_6;
  case 7:
    local_ec = FUN_001cb5f4();
    if ((local_ec >> 7 & 1) != 0) {
      if ((local_ec & 0xc0) == 0x80) {
        uVar5 = 0x3f00;
        lVar11 = 8;
      }
      else {
        if ((local_ec & 0xe0) != 0xc0) goto LAB_001def44;
        uVar5 = 0x1f0000;
        lVar11 = 0x10;
      }
      uVar6 = FUN_001c87c0(auStack_a8);
      local_ec = uVar6 | local_ec << lVar11 & uVar5;
    }
    uVar5 = uVar10;
    if (-1 < (int)local_ec) goto switchD_001deaac_caseD_5;
    goto LAB_001def44;
  case 8:
    FUN_001aa10c(&local_78);
    FUN_001d7538(&local_78,(long)(iVar3 << 1));
    for (iVar3 = FUN_001df02c(); 0 < iVar3; iVar3 = iVar3 + -1) {
      FUN_001df068();
      FUN_001deff8();
    }
    FUN_001c23e8(auStack_d8,&local_78);
    uVar8 = FUN_001df074();
    auVar16._8_8_ = 0xf;
    auVar16._0_8_ = uVar8;
    break;
  case 0xd:
    iVar3 = FUN_001df05c();
    uVar5 = uVar10;
    if (iVar3 != 1) goto switchD_001deaac_caseD_5;
    FUN_001aa10c(&local_78);
    FUN_001d7538(&local_78,(long)(iVar3 << 1));
    for (iVar3 = FUN_001df02c(); 0 < iVar3; iVar3 = iVar3 + -1) {
      FUN_001df068();
      FUN_001deff8();
    }
    FUN_001c23e8(auStack_d8,&local_78);
    uVar8 = FUN_001df074();
    auVar16._8_8_ = 0x10;
    auVar16._0_8_ = uVar8;
  }
  FUN_001c8aa0(auVar16._0_8_,auVar16._8_8_,param_3);
LAB_001ded20:
  FUN_001c23e8(auStack_c0,auStack_90);
  FUN_00485e08(auStack_90);
LAB_001ded34:
  FUN_001cb628();
  uVar5 = uVar10;
  goto switchD_001deaac_caseD_5;
switchD_001deaac_caseD_6:
  FUN_00485e08(auStack_d8);
  FUN_00485e08(auStack_c0);
  FUN_001ab8ec(auStack_a8);
  return iVar4;
}

